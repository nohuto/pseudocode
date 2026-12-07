/*
 * XREFs of IppMfeSetTimeOut
 * Callers:
 *     IppCompartmentSetTimeout
 * Callees:
 *     IppDereferenceMfe
 *     IppNotifyMfeChange
 *     IppRemoveMfeUnderLock
 *     TtFireTimerEx
 *     TtInitializeTimer
 */

void __fastcall IppMfeSetTimeOut(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  int v5; // r14d
  int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 ***v9; // rdi
  __int64 ****v10; // rax
  __int64 **v11; // rcx
  __int64 **v12; // rax
  int v13; // [rsp+20h] [rbp-39h]
  __int64 **v14; // [rsp+40h] [rbp-19h] BYREF
  __int64 ****v15; // [rsp+48h] [rbp-11h]
  __int128 v16; // [rsp+50h] [rbp-9h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a1 + 808);
  v15 = (__int64 ****)&v14;
  v5 = 0;
  v14 = (__int64 **)&v14;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v16 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16), &LockHandle);
  while ( *(_DWORD *)(v2 + 24) )
  {
    ;
  }
  v6 = TtFireTimerEx(*(_QWORD *)(v2 + 32), a2, &v16);
  while ( 1 )
  {
    v7 = v16;
    if ( (__int128 *)v16 == &v16 )
    {
      break;
    }
    if ( *(__int128 **)(v16 + 8) != &v16 )
    {
      goto LABEL_13;
    }
    v8 = *(_QWORD *)v16;
    if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != (_QWORD)v16 )
    {
      goto LABEL_13;
    }
    *(_QWORD *)&v16 = *(_QWORD *)v16;
    *(_QWORD *)(v8 + 8) = &v16;
    v9 = (__int64 ***)(v7 - 64);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 - 48)) <= 1 )
    {
      __fastfail(0xEu);
    }
    TtInitializeTimer(v7);
    IppRemoveMfeUnderLock(v7 - 64);
    v10 = v15;
    if ( *v15 != &v14 )
    {
LABEL_13:
      __fastfail(3u);
    }
    *(_QWORD *)(v7 - 56) = v15;
    *v9 = (__int64 **)&v14;
    ++v5;
    *v10 = v9;
    v15 = (__int64 ****)(v7 - 64);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
  {
    IppNotifyMfeChange(a1, 1, 0LL, 0LL, v13, v5, &v14);
    while ( 1 )
    {
      v11 = v14;
      if ( v14 == (__int64 **)&v14 )
      {
        break;
      }
      if ( v14[1] != (__int64 *)&v14 )
      {
        goto LABEL_13;
      }
      v12 = (__int64 **)*v14;
      if ( (__int64 **)(*v14)[1] != v14 )
      {
        goto LABEL_13;
      }
      v14 = (__int64 **)*v14;
      v12[1] = (__int64 *)&v14;
      v11[1] = (__int64 *)v11;
      *v11 = (__int64 *)v11;
      IppDereferenceMfe((__int64)v11);
    }
  }
  if ( v6 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 22884LL) += v6;
    IppTimerProtocolTimersProcessed += v6;
  }
}
