/*
 * XREFs of ParentIdleNotificationCallback @ 0x1400063F0
 * Callers:
 *     <none>
 * Callees:
 *     ChangeIdleState @ 0x140006948 (ChangeIdleState.c)
 *     FdoSendSetPowerRequest @ 0x140006A68 (FdoSendSetPowerRequest.c)
 *     CancelFdoIdleIrp @ 0x140007F40 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     CompleteAllFunctionIdleIrps @ 0x140008A7C (CompleteAllFunctionIdleIrps.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qL @ 0x14000A224 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x14000DAE8 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014990 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 *     WaitForSignal @ 0x140028714 (WaitForSignal.c)
 */

void __fastcall ParentIdleNotificationCallback(__int64 a1)
{
  char v2; // si
  _QWORD *v3; // rbx
  KIRQL v4; // al
  int v5; // edx
  int v6; // ecx
  KIRQL v7; // r12
  unsigned int i; // r14d
  unsigned int *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v12; // edx
  int v13; // edx
  int v14; // ebx
  int v15; // edx
  __int64 v16; // rax
  _QWORD *v17; // r15
  int v18; // edx
  __int64 v19; // rax
  int v20; // edx
  int v21; // r9d
  struct _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF

  memset(&Event, 0, sizeof(Event));
  v2 = 1;
  v3 = (_QWORD *)(a1 + 1368);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(*v3, 4, 7, 37, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids, *(_QWORD *)(a1 + 32));
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v6 = *(_DWORD *)(a1 + 856);
  v7 = v4;
  if ( v6 != 1 && v6 != 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_D(*v3, v5, 7, 38, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids, v6);
    }
LABEL_23:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v7);
    return;
  }
  if ( *(_DWORD *)(a1 + 688) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_(*v3, v5, 7, 39, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids);
    }
    goto LABEL_23;
  }
  ChangeIdleState(a1, 4LL);
  for ( i = 0; ; ++i )
  {
    v9 = *(unsigned int **)(a1 + 128);
    if ( i >= *v9 )
    {
      ChangeIdleState(a1, 5LL);
      goto LABEL_11;
    }
    v10 = *(_QWORD *)&v9[2 * i + 2];
    v11 = *(_QWORD *)(v10 + 64) + 8LL;
    if ( (*(_DWORD *)(*(_QWORD *)(v10 + 64) + 304LL) & 0x17) == 0 )
    {
      v2 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 1368),
          4,
          7,
          40,
          (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 232LL));
      goto LABEL_11;
    }
    v16 = *(_QWORD *)(*(_QWORD *)(v10 + 64) + 296LL);
    if ( v16 )
      break;
    if ( *(_BYTE *)(a1 + 1362) )
    {
      if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v10 + 64) + 392LL) + 59LL) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v7);
        LockSyncSendSetFeatureControlRequestForFunctionSuspend(a1, v11, 0LL);
        v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
        if ( *(_DWORD *)(a1 + 688) != 4 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v21 = 45;
            goto LABEL_48;
          }
LABEL_43:
          v2 = 0;
          goto LABEL_11;
        }
      }
    }
LABEL_33:
    ;
  }
  v17 = *(_QWORD **)(*(_QWORD *)(v16 + 184) + 32LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(v10 + 64) + 208LL));
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v7);
  if ( !*(_BYTE *)(a1 + 1362) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v18) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 1368),
        v18,
        8,
        41,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        (char)v17,
        *v17);
    }
    ((void (__fastcall *)(_QWORD))*v17)(v17[1]);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  if ( !*(_BYTE *)(v11 + 301) || (v19 = *(_QWORD *)(v11 + 288)) == 0 || !*(_BYTE *)(v19 + 68) )
  {
    KeSetEvent((PRKEVENT)(v11 + 200), 0, 0);
    if ( *(_DWORD *)(a1 + 688) == 4 )
      goto LABEL_33;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = 43;
LABEL_48:
      LOBYTE(v20) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v20, 7, v21, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids);
    }
    goto LABEL_43;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(*(_QWORD *)(a1 + 1368), 4, 7, 42, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids, v11);
  KeSetEvent((PRKEVENT)(v11 + 200), 0, 0);
  v2 = 0;
LABEL_11:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v7);
  if ( v2 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    if ( *(_BYTE *)(a1 + 442) == 1 )
      v14 = DeriveParentIdlePowerStateFromChildrenIdleState(a1);
    else
      v14 = 4 - (*(_BYTE *)(a1 + 440) != 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 1368),
        v13,
        7,
        46,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        v14);
    }
    if ( (unsigned int)FdoSendSetPowerRequest((POWER_STATE)v14, PoCallbackIdleSetDx) == 259 )
    {
      WaitForSignal(&Event);
      ChangeIdleState(a1, 1LL);
      return;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a1 + 1368),
        v15,
        8,
        47,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        *(_QWORD *)(a1 + 32),
        v14);
    }
    ChangeIdleState(a1, 1LL);
LABEL_54:
    CompleteAllFunctionIdleIrps(a1, 3221225760LL);
  }
  else if ( !*(_BYTE *)(a1 + 1362) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v12, 7, 48, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids);
    }
    goto LABEL_54;
  }
  CancelFdoIdleIrp(a1, 0LL);
}
