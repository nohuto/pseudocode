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
  unsigned int v6; // ebp
  char v7; // r14
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rdx
  NTSTATUS v11; // esi
  __int64 (__fastcall *v12)(__int64, __int64); // rax
  int v13; // edx
  __int64 v14; // rcx
  __int64 **v15; // rdx
  __int64 *v16; // rax
  _IO_REMOVE_LOCK *v17; // rbx
  USHORT v19; // r9
  ULONG RemlockSize; // [rsp+20h] [rbp-68h]
  ULONG RemlockSizea; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]
  char v23; // [rsp+98h] [rbp+10h]

  v3 = a2;
  v6 = 0;
  if ( *(_DWORD *)(a1 + 12) || *(_DWORD *)(a1 + 16) )
  {
    v6 = 1;
  }
  v7 = 0;
  v23 = 0;
  v8 = 736LL * v6 + *(_QWORD *)(a1 + 168) + 1120LL;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 8));
  if ( !*(_BYTE *)(a1 + 40 * v3 + 480) )
  {
    v9 = v3 << 6;
    v11 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 64), *(PVOID *)((v3 << 6) + v8 + 56), File, 1u, 0x20u);
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_11;
      }
      v19 = 11;
    }
    else
    {
      v12 = *(__int64 (__fastcall **)(__int64, __int64))(v9 + v8 + 64);
      v23 = 1;
      if ( !v12 || (v11 = v12(a1, a3), v11 >= 0) )
      {
        v13 = *(_DWORD *)(a1 + 40 * v3 + 496);
        if ( v13 != 11 )
        {
          PciBus_PowerReference(a1, v13);
        }
        v14 = v8 + v9 + 40;
        *(_BYTE *)(a1 + 40 * v3 + 480) = 1;
        v15 = *(__int64 ***)(v14 + 8);
        v16 = (__int64 *)(a1 + 464 + 40 * v3);
        if ( *v15 != (__int64 *)v14 )
        {
          __fastfail(3u);
        }
        *v16 = v14;
        v16[1] = (__int64)v15;
        *v15 = v16;
        *(_QWORD *)(v14 + 8) = v16;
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
        KeSetEvent((PRKEVENT)(v8 + v9 + 16), 0, 0);
        goto LABEL_11;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
LABEL_11:
        v7 = v23;
        goto LABEL_12;
      }
      v19 = 12;
    }
    WPP_RECORDER_SF_DqsLD(*(PVOID *)(a1 + 1248), v10, (__int64)" ", v19, RemlockSizea, *(_DWORD *)(a1 + 324));
    goto LABEL_11;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DqsL(*(PVOID *)(a1 + 1248), 3u, (__int64)" ", 0xAu, RemlockSize);
  }
  v11 = STATUS_DEVICE_BUSY;
LABEL_12:
  v17 = (_IO_REMOVE_LOCK *)(a1 + 64);
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 8), NewIrql);
  if ( v11 < 0 && v7 )
  {
    IoReleaseRemoveLockEx(v17, *(PVOID *)((v3 << 6) + v8 + 56), 0x20u);
  }
  return (unsigned int)v11;
}
