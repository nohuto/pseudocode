/*
 * XREFs of LdrpCallTlsInitializers
 * Callers:
 *     LdrpInitializeNode
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpProcessDetachNode
 *     LdrShutdownProcess
 *     LdrShutdownThread
 * Callees:
 *     LdrpCallInitRoutine
 *     LdrpLogInternal
 *     NtSetInformationThread
 *     RtlpAcquireSRWLockSharedContended
 *     RtlRaiseStatus
 *     RtlReportException
 *     ZwAlertThreadByThreadIdEx
 */

char __fastcall LdrpCallTlsInitializers(unsigned int a1, __int64 a2)
{
  _QWORD *v4; // r9
  _QWORD *SchedulerSharedDataSlot; // r8
  unsigned int i; // edx
  unsigned __int64 v7; // rax
  _UNKNOWN **j; // rbx
  signed __int64 v9; // rax
  unsigned __int64 v10; // rcx
  _BYTE *v11; // rsi
  struct _TEB *v12; // rax
  _QWORD *v13; // rdx
  unsigned int n; // ecx
  __int64 *v15; // rbx
  __int64 v16; // rsi
  signed __int64 v17; // rdx
  bool v18; // zf
  signed __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 k; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  signed __int64 v25; // rdx
  signed __int64 v26; // rax
  _RTL_SRWLOCK *v27; // r15
  _QWORD *v28; // rcx
  __int64 m; // r8
  __int64 v30; // rax
  signed __int64 v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // rsi
  void *v34; // rcx
  signed __int64 v35; // rax
  __int128 ThreadInformation[5]; // [rsp+58h] [rbp-50h] BYREF

  v4 = 0LL;
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        v4 = &SchedulerSharedDataSlot[i];
        break;
      }
    }
  }
  if ( v4 )
  {
    *v4 = &LdrpTlsLock;
  }
  v7 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpTlsLock, 17LL, 0LL);
  if ( v7 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&LdrpTlsLock, v4, v7);
  }
  for ( j = (_UNKNOWN **)LdrpTlsList; j != &LdrpTlsList; j = (_UNKNOWN **)*j )
  {
    if ( j[7] == (_UNKNOWN *)a2 )
    {
      goto LABEL_16;
    }
  }
  j = 0LL;
LABEL_16:
  v9 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpTlsLock, 0LL, 17LL);
  v10 = v9;
  if ( v9 != 17 )
  {
    if ( (v9 & 1) == 0 )
    {
      RtlRaiseStatus(STATUS_RESOURCE_NOT_OWNED);
    }
    while ( (v10 & 2) == 0 )
    {
      v17 = 0LL;
      if ( v10 >> 4 != 1 )
      {
        v17 = v10 - 16;
      }
      v19 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpTlsLock, v17, v10);
      v18 = v10 == v19;
      v10 = v19;
      if ( v18 )
      {
        goto LABEL_17;
      }
    }
    if ( (v10 & 8) != 0 )
    {
      v20 = (_QWORD *)(v10 & 0xFFFFFFFFFFFFFFF0uLL);
      for ( k = *(_QWORD *)((v10 & 0xFFFFFFFFFFFFFFF0uLL) + 8); !k; k = v20[1] )
      {
        v20 = (_QWORD *)*v20;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(k + 32), 0xFFFFFFFF) > 1 )
      {
        goto LABEL_17;
      }
      v22 = -9LL;
      v23 = -5LL;
    }
    else
    {
      v22 = -1LL;
      v23 = 3LL;
    }
    while ( 1 )
    {
      if ( (v10 & 4) != 0 || (v24 = v23, (v10 & 2) == 0) )
      {
        v24 = v22;
      }
      v25 = v24 + v10;
      v26 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpTlsLock, v24 + v10, v10);
      if ( v10 == v26 )
      {
        break;
      }
      v10 = v26;
    }
    if ( (v10 & 6) == 2 )
    {
      v27 = &LdrpTlsLock;
      while ( 1 )
      {
        while ( (v25 & 1) != 0 )
        {
          v35 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpTlsLock, v25 - 4, v25);
          v18 = v25 == v35;
          v25 = v35;
          if ( v18 )
          {
            goto LABEL_17;
          }
        }
        v28 = (_QWORD *)(v25 & 0xFFFFFFFFFFFFFFF0uLL);
        for ( m = *(_QWORD *)((v25 & 0xFFFFFFFFFFFFFFF0uLL) + 8); !m; m = v28[1] )
        {
          v32 = v28;
          v28 = (_QWORD *)*v28;
          v28[2] = v32;
        }
        if ( v28 != (_QWORD *)(v25 & 0xFFFFFFFFFFFFFFF0uLL) )
        {
          *(_QWORD *)((v25 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = m;
        }
        if ( (*(_DWORD *)(m + 36) & 1) != 0 )
        {
          v30 = *(_QWORD *)(m + 16);
          if ( v30 )
          {
            break;
          }
        }
        v27 = 0LL;
        v31 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpTlsLock, 0LL, v25);
        v18 = v25 == v31;
        v25 = v31;
        if ( v18 )
        {
          goto LABEL_63;
        }
      }
      *(_QWORD *)((v25 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v30;
      *(_QWORD *)(m + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)&LdrpTlsLock, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_63:
        v33 = *(_QWORD *)(m + 16);
        v34 = *(void **)(m + 24);
        _interlockedbittestandset((volatile signed __int32 *)(m + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(m + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(v34, v27);
        }
        m = v33;
      }
      while ( v33 );
    }
  }
LABEL_17:
  v11 = 0LL;
  v12 = NtCurrentTeb();
  v13 = v12->SchedulerSharedDataSlot;
  if ( v13 )
  {
    for ( n = 0; n < 8; ++n )
    {
      v12 = (struct _TEB *)(v13[n] & 0x7FFFFFFFFFFFFFFCLL);
      if ( v12 == (struct _TEB *)((unsigned __int64)&LdrpTlsLock & 0x7FFFFFFFFFFFFFFCLL) )
      {
        v11 = &v13[n];
        break;
      }
    }
  }
  if ( v11 )
  {
    *v11 |= 2u;
    if ( (char)v11[7] < 0 )
    {
      ThreadInformation[0] = 0LL;
      *(_QWORD *)&ThreadInformation[0] = (v11 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
      LOBYTE(v12) = NtSetInformationThread(
                      (HANDLE)0xFFFFFFFFFFFFFFFELL,
                      ThreadUpdateLockOwnership,
                      ThreadInformation,
                      0x10u);
    }
    *(_QWORD *)v11 = 0LL;
  }
  if ( j )
  {
    v15 = (__int64 *)j[5];
    if ( v15 )
    {
      while ( 1 )
      {
        v16 = *v15;
        if ( !*v15 )
        {
          break;
        }
        ++v15;
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrtls.c",
          1187LL,
          "LdrpCallTlsInitializers",
          2,
          "Calling TLS callback %p for DLL \"%wZ\" at %p\n",
          v16,
          a2 + 72,
          *(_QWORD *)(a2 + 48));
        LOBYTE(v12) = LdrpCallInitRoutine(
                        (__int64 (__fastcall *)(__int64, _QWORD, __int64))ImageTlsCallbackCaller,
                        *(_QWORD *)(a2 + 48),
                        a1,
                        v16);
      }
    }
  }
  return (char)v12;
}
