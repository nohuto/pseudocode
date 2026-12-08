/*
 * XREFs of PciRootPmeEventDispatcherRegisterEvent
 * Callers:
 *     ExpressRootPortHandlePmeEventOnPowerUp
 *     ExpressRootPortInterruptDpc
 *     PciBus_LeavingS0DxDisarming
 *     PciBus_PoFxActive
 *     PciBus_PoFxDripsWatchdogCallback
 *     PciBus_ProcessDeferredPmeEvents
 *     PciBus_S0D0
 *     PciBus_S0Disarmed
 *     PciBus_S0Dozing
 *     PciBus_S0Off
 *     PciBus_S0Stirring
 *     PciBus_StirringDisarmed
 *     PciBus_SxOn
 *     PciBus_WaitWakeCompletion
 *     PciBus_WakeStateM
 * Callees:
 *     _guard_dispatch_icall
 *     PciBus_PowerReference
 *     WPP_RECORDER_SF_DqsL
 *     WPP_RECORDER_SF_DqsLD
 *     WPP_RECORDER_SF_DqsLi
 */

__int64 __fastcall PciRootPmeEventDispatcherRegisterEvent(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r13
  char v6; // r14
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 v9; // rdx
  NTSTATUS v10; // esi
  __int64 (__fastcall *v11)(__int64, __int64); // rax
  int v12; // edx
  __int64 v13; // rcx
  __int64 **v14; // rdx
  __int64 *v15; // rax
  _IO_REMOVE_LOCK *v16; // rbx
  USHORT v18; // r9
  ULONG RemlockSize; // [rsp+20h] [rbp-68h]
  ULONG RemlockSizea; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]
  char v22; // [rsp+98h] [rbp+10h]

  v3 = a2;
  v6 = 0;
  v22 = 0;
  v7 = 736LL * (*(_QWORD *)(a1 + 12) != 0LL) + *(_QWORD *)(a1 + 168) + 1120LL;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 8));
  if ( !*(_BYTE *)(a1 + 40 * v3 + 480) )
  {
    v8 = v3 << 6;
    v10 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 64), *(PVOID *)((v3 << 6) + v7 + 56), File, 1u, 0x20u);
    if ( v10 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_9;
      }
      v18 = 11;
    }
    else
    {
      v11 = *(__int64 (__fastcall **)(__int64, __int64))(v8 + v7 + 64);
      v22 = 1;
      if ( !v11 || (v10 = v11(a1, a3), v10 >= 0) )
      {
        v12 = *(_DWORD *)(a1 + 40 * v3 + 496);
        if ( v12 != 11 )
        {
          PciBus_PowerReference(a1, v12);
        }
        v13 = v7 + v8 + 40;
        *(_BYTE *)(a1 + 40 * v3 + 480) = 1;
        v14 = *(__int64 ***)(v13 + 8);
        v15 = (__int64 *)(a1 + 464 + 40 * v3);
        if ( *v14 != (__int64 *)v13 )
        {
          __fastfail(3u);
        }
        *v15 = v13;
        v15[1] = (__int64)v14;
        *v14 = v15;
        *(_QWORD *)(v13 + 8) = v15;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DqsLi(
            *(PVOID *)(a1 + 1248),
            *(_QWORD *)(a1 + 1248),
            (__int64)" ",
            0xDu,
            RemlockSizea,
            *(_DWORD *)(a1 + 324));
        }
        KeSetEvent((PRKEVENT)(v7 + v8 + 16), 0, 0);
        goto LABEL_9;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
LABEL_9:
        v6 = v22;
        goto LABEL_10;
      }
      v18 = 12;
    }
    WPP_RECORDER_SF_DqsLD(*(PVOID *)(a1 + 1248), v9, (__int64)" ", v18, RemlockSizea, *(_DWORD *)(a1 + 324));
    goto LABEL_9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DqsL(*(PVOID *)(a1 + 1248), 3u, (__int64)" ", 0xAu, RemlockSize);
  }
  v10 = STATUS_DEVICE_BUSY;
LABEL_10:
  v16 = (_IO_REMOVE_LOCK *)(a1 + 64);
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 8), NewIrql);
  if ( v10 < 0 && v6 )
  {
    IoReleaseRemoveLockEx(v16, *(PVOID *)((v3 << 6) + v7 + 56), 0x20u);
  }
  return (unsigned int)v10;
}
