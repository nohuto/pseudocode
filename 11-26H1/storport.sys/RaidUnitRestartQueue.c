/*
 * XREFs of RaidUnitRestartQueue
 * Callers:
 *     RaidAdapterDeviceReady
 *     RaidAdapterResumeUnit
 *     RaidCompletionDpcRoutine
 *     RaidResumeAndRestartUnitQueue
 *     RaidSetUnitPauseTimer
 *     RaidUnitPauseTimerDpcRoutine
 *     RaidUnitProcessBusyRequest
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitRestartQueueDpcRoutine
 *     RaidUnitTestDeviceQueue
 *     RaUnitReleaseQueueSrb
 *     RaUnitStartDeviceIrp
 *     RaUnitUnlockQueueSrb
 * Callees:
 *     _guard_dispatch_icall
 *     RaidAdapterRestartGateway
 *     RiNormalizeDeviceQueue
 *     StorSubmitIoGatewayItem
 */

void __fastcall RaidUnitRestartQueue(__int64 a1, unsigned __int8 a2)
{
  KIRQL v3; // bp
  int v4; // r12d
  KIRQL v5; // al
  signed __int64 v6; // r14
  KIRQL v7; // r13
  bool v8; // zf
  signed __int64 v9; // rax
  __int64 v10; // rax
  signed __int64 v11; // rdi
  __int64 v12; // r14
  char v13; // r8
  __int64 v14; // rax
  signed __int64 v15; // rdx
  signed __int64 v16; // rax
  __int64 v17; // rcx
  signed __int64 v18; // rax
  signed __int64 v19; // rtt
  __int64 v20; // rdx
  __int64 v21; // rcx
  KIRQL v22; // al
  __int64 v23; // rdx
  int v24; // ecx
  __int128 v25; // [rsp+30h] [rbp-48h] BYREF
  __int64 v26; // [rsp+40h] [rbp-38h]
  int v27; // [rsp+48h] [rbp-30h]

  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  v3 = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    v3 = KfRaiseIrql(2u);
  }
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 792));
  v6 = *(_QWORD *)(a1 + 808);
  v7 = v5;
  if ( (v6 & 1) == 0 )
  {
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 800));
    ExRundownCompleted((PEX_RUNDOWN_REF)(a1 + 800));
    do
    {
      v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 808), v6 | 1, v6);
      v8 = v6 == v9;
      v6 = v9;
    }
    while ( !v8 && (v9 & 1) == 0 );
  }
  v10 = RiNormalizeDeviceQueue(a1 + 720, 0);
  v11 = *(_QWORD *)(a1 + 808);
  v12 = v10;
  v13 = 0;
  while ( (v11 & 3) != 0
       && !*(_DWORD *)(a1 + 748)
       && !*(_DWORD *)(a1 + 736)
       && !*(_DWORD *)(a1 + 752)
       && !*(_BYTE *)(a1 + 757)
       && !*(_BYTE *)(a1 + 759)
       && !*(_BYTE *)(a1 + 756)
       && *(int *)(a1 + 744) <= 0
       && !*(_BYTE *)(a1 + 758) )
  {
    v14 = v11;
    if ( (v11 & 1) != 0 )
    {
      if ( !v13 )
      {
        ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(a1 + 800));
        v13 = 1;
      }
      v14 = v11 ^ 1;
    }
    v15 = v14 ^ 2;
    if ( (v11 & 2) == 0 )
    {
      v15 = v14;
    }
    v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 808), v15, v11);
    v8 = v11 == v16;
    v11 = v16;
    if ( v8 )
    {
      if ( *(_BYTE *)(a1 + 757) || *(_BYTE *)(a1 + 759) || *(_BYTE *)(a1 + 756) || *(int *)(a1 + 744) > 0 )
      {
        v18 = *(_QWORD *)(a1 + 808);
        if ( (v18 & 3) == 0 )
        {
          do
          {
            v19 = v18;
            v18 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 808), v18 | 2, v18);
          }
          while ( v19 != v18 && (v18 & 3) == 0 );
        }
      }
      break;
    }
  }
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 792), v7);
  if ( v12 )
  {
    if ( !StorSubmitIoGatewayItem(*(_QWORD *)(a1 + 728), v12, &v25) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(a1 + 712))(
        *(_QWORD *)(a1 + 704),
        v12 - 120,
        &v25,
        a2);
      goto LABEL_28;
    }
    v20 = *(_QWORD *)(a1 + 728);
    if ( (*(_BYTE *)(*(_QWORD *)(v20 + 48) + 112LL) & 4) != 0 )
    {
      if ( FeatureFixKcsanRacyAccessV2 )
      {
        if ( *(_DWORD *)(v20 + 40) == 1699901262 && *(_DWORD *)(v20 + 24) && !*(_DWORD *)(v20 + 192) )
        {
          goto LABEL_51;
        }
      }
      else if ( *(_DWORD *)(v20 + 40) == 1699901262 && *(_DWORD *)(v20 + 24) && !*(_DWORD *)(v20 + 192) )
      {
LABEL_51:
        v21 = *(_QWORD *)(a1 + 728);
        *(_DWORD *)(v20 + 40) = 0;
        RaidAdapterRestartGateway(v21);
      }
    }
  }
LABEL_28:
  if ( !v4 )
  {
    KeLowerIrql(v3);
  }
  if ( !*(_BYTE *)(a1 + 759) )
  {
    v17 = *(_QWORD *)(a1 + 32);
    if ( v17 )
    {
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v17 + 24));
      v23 = *(_QWORD *)(a1 + 32);
      v24 = *(_DWORD *)(v23 + 80);
      if ( (v24 & 8) != 0 )
      {
        *(_DWORD *)(v23 + 80) = v24 & 0xFFFFFFF7;
        *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) |= 0x10u;
        KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v22);
        *(_QWORD *)(*(_QWORD *)(a1 + 32) + 72LL) = 0LL;
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(*(_QWORD *)(a1 + 32) + 64LL),
          (PIO_WORKITEM_ROUTINE)RaAcquirePowerRefWorkRoutine,
          CriticalWorkQueue,
          (PVOID)(*(_QWORD *)(a1 + 32) + 64LL));
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v23 + 24), v22);
      }
    }
  }
}
