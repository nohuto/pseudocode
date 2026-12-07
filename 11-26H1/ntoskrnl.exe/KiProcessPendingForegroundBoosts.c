/*
 * XREFs of KiProcessPendingForegroundBoosts
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeSetTimer2
 *     KeYieldProcessorEx
 *     KiApplyForegroundBoostThread
 *     KiReadyDeferredReadyList
 *     KxReleaseSpinLock
 */

void __fastcall KiProcessPendingForegroundBoosts(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rax
  __int64 *v6; // rdx
  __int64 **v7; // rcx
  bool v8; // di
  volatile signed __int32 *v9; // rdi
  unsigned int v10; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v11; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v12[7]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0LL;
  v11 = 0LL;
  KeAcquireSpinLockAtDpcLevel(&qword_140F27ED8);
  v5 = qword_140F27EC8;
  if ( (__int64 *)qword_140F27EC8 != &qword_140F27EC8 )
  {
    do
    {
      v6 = *(__int64 **)v5;
      if ( SharedUserData.TickCount.LowPart != *(_DWORD *)(v5 - 8) )
      {
        if ( v6[1] != v5 || (v7 = *(__int64 ***)(v5 + 8), *v7 != (__int64 *)v5) )
        {
          __fastfail(3u);
        }
        *v7 = v6;
        v6[1] = (__int64)v7;
        *(_QWORD *)v5 = v4;
        v4 = (volatile signed __int32 *)v5;
        *(_QWORD *)(v5 + 8) = 0LL;
        _InterlockedAdd16((volatile signed __int16 *)(v5 - 12), 1u);
      }
      v5 = (__int64)v6;
    }
    while ( v6 != &qword_140F27EC8 );
  }
  v8 = qword_140F27EC8 != (_QWORD)&qword_140F27EC8;
  KxReleaseSpinLock(&qword_140F27ED8);
  if ( v8 )
  {
    v12[0] = 0LL;
    v12[1] = -1LL;
    KeSetTimer2((__int64)&KiForegroundState, -150000LL, 0LL, (__int64)v12);
  }
  if ( v4 )
  {
    do
    {
      v9 = *(volatile signed __int32 **)v4;
      *(_QWORD *)v4 = 1LL;
      v10 = 0;
      while ( _interlockedbittestandset64(v4 - 204, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v10);
        }
        while ( *((_QWORD *)v4 - 102) );
      }
      KiApplyForegroundBoostThread((struct _KTHREAD *)(v4 - 220), (__int64 *)&v11);
      *((_QWORD *)v4 - 102) = 0LL;
      _InterlockedAdd16((volatile signed __int16 *)v4 - 6, 0xFFFFu);
      v4 = v9;
    }
    while ( v9 );
  }
  KiReadyDeferredReadyList(KeGetCurrentPrcb(), &v11);
}
