/*
 * XREFs of EnableIdleTimer @ 0x140007CA0
 * Callers:
 *     CheckParentIdleWorker @ 0x140005AB0 (CheckParentIdleWorker.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140006DD0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     ParentSetD0 @ 0x140007938 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x140007F40 (CancelFdoIdleIrp.c)
 *     UnblockPendedPdoD0Irp @ 0x140009514 (UnblockPendedPdoD0Irp.c)
 *     IdleTimerEnableWorker @ 0x140014970 (IdleTimerEnableWorker.c)
 *     CheckParentIdle @ 0x14002531C (CheckParentIdle.c)
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 * Callees:
 *     AcquireMutex @ 0x140007E1C (AcquireMutex.c)
 *     StartIdleTimer @ 0x14000822C (StartIdleTimer.c)
 *     WPP_RECORDER_SF_qLL @ 0x1400082D0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x140008C24 (WPP_RECORDER_SF_qccccqd.c)
 */

void __fastcall EnableIdleTimer(__int64 a1, char a2)
{
  _QWORD *v4; // rdi
  struct _KMUTANT *v5; // r14
  int v6; // edx
  int v7; // r8d
  _QWORD *v8; // rcx
  int v9; // eax

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v4 = (_QWORD *)(a1 + 1368);
    v5 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904));
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = v4;
    }
    else
    {
      WPP_RECORDER_SF_qccccqd(*v4, v6, v7, 56);
      v8 = (_QWORD *)(a1 + 1368);
    }
    if ( !a2 || (v4 = v8, _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1) )
    {
      v9 = *(_DWORD *)(a1 + 856);
      if ( v9 == 2 || v9 == 3 )
      {
        *(_DWORD *)(a1 + 856) = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v6) = 4;
          WPP_RECORDER_SF_qLL(
            *v4,
            v6,
            7,
            57,
            (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
            *(_QWORD *)(a1 + 32),
            v9,
            1);
        }
        StartIdleTimer(a1, 0LL);
      }
    }
    KeReleaseMutex(v5, 0);
  }
}
