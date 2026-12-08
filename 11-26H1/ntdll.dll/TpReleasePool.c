/*
 * XREFs of TpReleasePool
 * Callers:
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpReferenceGlobalPool
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlReleaseSRWLockExclusive
 *     TppETWPoolClose
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 *     TppQueueRemoveHead
 *     TppRaiseInvalidParameter
 *     ZwShutdownWorkerFactory
 */

void TpReleasePool(PTP_POOL Pool)
{
  char v2; // di
  signed __int64 Exchange; // rax
  __int64 v4; // rax
  int i; // esi
  signed __int64 v6; // rdx
  __int64 j; // r14
  _RTL_SRWLOCK *v8; // rax
  _BYTE *v9; // rcx
  _RTL_SRWLOCK *v10; // rdx
  const void **v11; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  signed __int64 v13; // [rsp+58h] [rbp+10h]

  if ( !Pool
    || Pool == (PTP_POOL)TppPoolpGlobalPool
    || Pool == TppPoolpSerializedPool
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      TppRaiseInvalidParameter();
    }
  }
  else
  {
    v2 = 0;
    RtlAcquireSRWLockExclusive(&Pool->ShutdownLock);
    if ( Pool->Released )
    {
      TppRaiseInvalidParameter();
    }
    else
    {
      v2 = 1;
      if ( !Pool->ShutdownInitiated )
      {
        Pool->ShutdownInitiated = 1;
        ZwShutdownWorkerFactory(Pool->WorkerFactory, &Pool->Refcount.Refcount);
      }
      while ( 1 )
      {
        _m_prefetchw((const void *)&Pool->QueueState);
        Exchange = Pool->QueueState.Exchange;
        LODWORD(v13) = Exchange;
        do
        {
          if ( !HIDWORD(Exchange) )
          {
            break;
          }
          v6 = Exchange;
          HIDWORD(v13) = HIDWORD(Exchange) - 1;
          Exchange = _InterlockedCompareExchange64(&Pool->QueueState.Exchange, v13, Exchange);
          LODWORD(v13) = Exchange;
        }
        while ( Exchange != v6 );
        if ( !HIDWORD(Exchange) )
        {
          break;
        }
        v4 = 0LL;
        for ( i = 0; i < 3; ++i )
        {
          if ( v4 )
          {
            goto LABEL_15;
          }
          for ( j = 0LL; (unsigned int)j < TppNumberNodes && !v4; j = (unsigned int)(j + 1) )
          {
            v8 = TppQueueRemoveHead((_RTL_SRWLOCK *)&Pool->TaskQueue[i][j], i);
            v4 = (unsigned __int64)&v8[-2] & -(__int64)(v8 != 0LL);
          }
        }
        if ( !v4 )
        {
          continue;
        }
LABEL_15:
        if ( *(_QWORD *)v4 && *(_QWORD *)(*(_QWORD *)v4 + 8LL) )
        {
          (*(void (__fastcall **)(__int64, PTP_POOL))(*(_QWORD *)v4 + 8LL))(v4, Pool);
        }
      }
      Pool->ReleaseCaller.ReturnAddress = retaddr;
      Pool->Released = 1;
    }
    RtlReleaseSRWLockExclusive(&Pool->ShutdownLock);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v9 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v9 )
    {
      TppETWPoolClose((__int64)Pool);
    }
    if ( v2 )
    {
      if ( Pool == (PTP_POOL)TppPoolpGlobalPool )
      {
        v10 = &TppPoolpGlobalPoolLock;
        v11 = (const void **)&TppPoolpGlobalPool;
      }
      else
      {
        if ( Pool != TppPoolpSerializedPool )
        {
          if ( _InterlockedExchangeAdd(&Pool->Refcount.Refcount, 0xFFFFFFFF) == 1 )
          {
            TppPoolpFree((char *)Pool);
          }
          return;
        }
        v10 = &TppPoolpSerializedPoolLock;
        v11 = (const void **)&TppPoolpSerializedPool;
      }
      TppPoolpDereferenceGlobalPool(v11, v10);
    }
  }
}
