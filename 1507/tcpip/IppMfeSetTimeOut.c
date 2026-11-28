/*
 * XREFs of IppMfeSetTimeOut @ 0x1C0057DA8
 * Callers:
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x1C008AF88 (TtStopTimer.c)
 *     IppDereferenceMfe @ 0x1C0168FA0 (IppDereferenceMfe.c)
 *     IppNotifyMfeChange @ 0x1C0169868 (IppNotifyMfeChange.c)
 *     IppRemoveMfeUnderLock @ 0x1C0169B70 (IppRemoveMfeUnderLock.c)
 */

void __fastcall IppMfeSetTimeOut(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  int v5; // r14d
  __int64 v6; // rsi
  int v7; // edi
  volatile signed __int32 *v8; // rax
  volatile signed __int32 ***v9; // rax
  volatile signed __int32 ***NextExpiredTimerWheelEntry; // rbx
  volatile signed __int32 *v11; // rcx
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 **v13; // rax
  __int64 *v14; // rcx
  __int64 *v15; // rax
  __int64 *v16; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v17; // [rsp+48h] [rbp-38h]
  volatile signed __int32 *v18; // [rsp+50h] [rbp-30h] BYREF
  volatile signed __int32 **v19; // [rsp+58h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 712);
  v17 = (volatile signed __int32 *)&v16;
  v5 = 0;
  v16 = (__int64 *)&v16;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16), &LockHandle);
  while ( *(_DWORD *)(v2 + 24) )
    ;
  v6 = *(_QWORD *)(v2 + 32);
  v19 = &v18;
  v7 = 0;
  v18 = (volatile signed __int32 *)&v18;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v6) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v6, a2) )
  {
    while ( 1 )
    {
      NextExpiredTimerWheelEntry = (volatile signed __int32 ***)RtlGetNextExpiredTimerWheelEntry(v6);
      if ( !NextExpiredTimerWheelEntry )
        break;
      TtStopTimer(v6);
      v9 = (volatile signed __int32 ***)v19;
      *NextExpiredTimerWheelEntry = &v18;
      NextExpiredTimerWheelEntry[1] = (volatile signed __int32 **)v9;
      if ( *v9 != &v18 )
        __fastfail(3u);
      *v9 = (volatile signed __int32 **)NextExpiredTimerWheelEntry;
      ++v7;
      v19 = (volatile signed __int32 **)NextExpiredTimerWheelEntry;
    }
  }
  while ( 1 )
  {
    v8 = v18;
    if ( v18 == (volatile signed __int32 *)&v18 )
      break;
    v11 = *(volatile signed __int32 **)v18;
    if ( *((volatile signed __int32 ***)v18 + 1) != &v18 || *((volatile signed __int32 **)v11 + 1) != v18 )
      __fastfail(3u);
    v18 = *(volatile signed __int32 **)v18;
    *((_QWORD *)v11 + 1) = &v18;
    v12 = v8 - 16;
    _InterlockedIncrement(v8 - 12);
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
    IppRemoveMfeUnderLock(v12);
    v13 = (volatile signed __int32 **)v17;
    *(_QWORD *)v12 = &v16;
    *((_QWORD *)v12 + 1) = v13;
    if ( *v13 != (volatile signed __int32 *)&v16 )
      __fastfail(3u);
    *v13 = v12;
    ++v5;
    v17 = v12;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
  {
    IppNotifyMfeChange(*(_QWORD *)(a1 + 120), 1, 0, 0);
    while ( 1 )
    {
      v14 = v16;
      if ( v16 == (__int64 *)&v16 )
        break;
      v15 = (__int64 *)*v16;
      if ( (__int64 **)v16[1] != &v16 || (__int64 *)v15[1] != v16 )
        __fastfail(3u);
      v16 = (__int64 *)*v16;
      v15[1] = (__int64)&v16;
      v14[1] = (__int64)v14;
      *v14 = (__int64)v14;
      IppDereferenceMfe();
    }
  }
  if ( v7 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 120) + 20924LL) += v7;
    IppTimerProtocolTimersProcessed += v7;
  }
}
