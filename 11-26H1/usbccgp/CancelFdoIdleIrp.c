/*
 * XREFs of CancelFdoIdleIrp @ 0x140007F40
 * Callers:
 *     DispatchFdoSetPower @ 0x140004590 (DispatchFdoSetPower.c)
 *     CheckParentIdleWorker @ 0x140005AB0 (CheckParentIdleWorker.c)
 *     ParentIdleNotificationCallback @ 0x1400063F0 (ParentIdleNotificationCallback.c)
 *     ParentSetD0 @ 0x140007938 (ParentSetD0.c)
 *     DispatchFdoQueryPower @ 0x1400095BC (DispatchFdoQueryPower.c)
 *     PrepareParentFDOForRemove @ 0x140009DD4 (PrepareParentFDOForRemove.c)
 *     DispatchPdoPnp @ 0x140011384 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     ChangeIdleState @ 0x140006948 (ChangeIdleState.c)
 *     DisableIdleTimer @ 0x140007B50 (DisableIdleTimer.c)
 *     EnableIdleTimer @ 0x140007CA0 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 *     WaitForSignal @ 0x140028714 (WaitForSignal.c)
 */

void __fastcall CancelFdoIdleIrp(__int64 a1, char a2)
{
  KIRQL v4; // si
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx

  DisableIdleTimer(a1);
  while ( 1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
    if ( *(_DWORD *)(a1 + 12) == 7 )
      break;
    v5 = *(_DWORD *)(a1 + 688);
    if ( !v5 )
      goto LABEL_4;
    v6 = v5 - 1;
    if ( !v6 )
      goto LABEL_13;
    v7 = v6 - 1;
    if ( !v7 || (v8 = v7 - 1) == 0 )
    {
LABEL_4:
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v4);
      goto LABEL_5;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
LABEL_13:
      ChangeIdleState(a1, 2, 0);
      break;
    }
    if ( v9 != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_D(
          *(_QWORD *)(a1 + 1368),
          v9,
          8,
          49,
          (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
          *(_DWORD *)(a1 + 688));
      }
      break;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v4);
    if ( !*(_BYTE *)(a1 + 1376) )
      WaitForSignal((PVOID)(a1 + 872));
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v4);
  if ( *(_QWORD *)(a1 + 656) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1368),
        v10,
        7,
        50,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        *(_QWORD *)(a1 + 656));
    }
    if ( !IoCancelIrp(*(PIRP *)(a1 + 656)) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 1368),
        v11,
        7,
        51,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        *(_QWORD *)(a1 + 656),
        0);
    }
  }
  if ( a2 && !*(_BYTE *)(a1 + 1376) )
    WaitForSignal((PVOID)(a1 + 960));
LABEL_5:
  EnableIdleTimer(a1, 1);
}
