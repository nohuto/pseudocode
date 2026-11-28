/*
 * XREFs of PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0
 * Callers:
 *     PciBus_WakeStateM @ 0x14000BB00 (PciBus_WakeStateM.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x14000F438 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     PciBus_StirringDisarmed @ 0x1400112A0 (PciBus_StirringDisarmed.c)
 *     PciBus_S0Disarmed @ 0x1400112D0 (PciBus_S0Disarmed.c)
 *     PciBus_WaitWakeCompletion @ 0x140011300 (PciBus_WaitWakeCompletion.c)
 *     PciBus_S0D0 @ 0x140011640 (PciBus_S0D0.c)
 *     PciBus_PoFxActive @ 0x140011770 (PciBus_PoFxActive.c)
 *     PciBus_S0Dozing @ 0x140011810 (PciBus_S0Dozing.c)
 *     PciBus_SxOn @ 0x140011850 (PciBus_SxOn.c)
 *     PciBus_S0Stirring @ 0x140011890 (PciBus_S0Stirring.c)
 *     PciBus_S0Off @ 0x1400118C0 (PciBus_S0Off.c)
 *     PciBus_ProcessDeferredPmeEvents @ 0x1400121A4 (PciBus_ProcessDeferredPmeEvents.c)
 *     ExpressRootPortInterruptDpc @ 0x1400209E0 (ExpressRootPortInterruptDpc.c)
 *     PciBus_LeavingS0DxDisarming @ 0x140029470 (PciBus_LeavingS0DxDisarming.c)
 *     PciBus_PoFxDripsWatchdogCallback @ 0x1400294A0 (PciBus_PoFxDripsWatchdogCallback.c)
 * Callees:
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_DqsLi @ 0x140011F68 (WPP_RECORDER_SF_DqsLi.c)
 *     WPP_RECORDER_SF_DqsL @ 0x14003A688 (WPP_RECORDER_SF_DqsL.c)
 *     WPP_RECORDER_SF_DqsLD @ 0x14003A834 (WPP_RECORDER_SF_DqsLD.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciRootPmeEventDispatcherRegisterEvent(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r13
  unsigned int v6; // ebp
  char v7; // r14
  __int64 v8; // r15
  int v9; // edx
  __int64 v10; // r14
  int v11; // edx
  NTSTATUS v12; // esi
  __int64 (__fastcall *v13)(__int64, __int64); // rax
  int v14; // edx
  __int64 v15; // rcx
  __int64 **v16; // rdx
  __int64 *v17; // rax
  struct _IO_REMOVE_LOCK *v18; // rbx
  const char *v20; // r10
  int v21; // edx
  const char *v22; // r10
  const char *v23; // rax
  ULONG RemlockSize; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]
  char v26; // [rsp+98h] [rbp+10h]

  v3 = a2;
  v6 = 0;
  if ( *(_DWORD *)(a1 + 12) || *(_DWORD *)(a1 + 16) )
    v6 = 1;
  v7 = 0;
  v26 = 0;
  v8 = 736LL * v6 + *(_QWORD *)(a1 + 168) + 1120LL;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 8));
  if ( *(_BYTE *)(a1 + 40 * v3 + 480) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v9) = 3;
      WPP_RECORDER_SF_DqsL(*(_QWORD *)(a1 + 1248), v9, (unsigned int)" ", 10);
    }
    v12 = -2147483631;
  }
  else
  {
    v10 = v3 << 6;
    v12 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 64), *(PVOID *)((v3 << 6) + v8 + 56), File, 1u, 0x20u);
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v23 = " critical  ";
        if ( v6 != 1 )
          v23 = " ";
        WPP_RECORDER_SF_DqsLD(
          *(_QWORD *)(a1 + 1248),
          v11,
          (unsigned int)" ",
          11,
          RemlockSize,
          *(_DWORD *)(a1 + 324),
          a1,
          (__int64)v23,
          v3,
          v12);
      }
    }
    else
    {
      v13 = *(__int64 (__fastcall **)(__int64, __int64))(v10 + v8 + 64);
      v26 = 1;
      if ( v13 && (v12 = v13(a1, a3), v12 < 0) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          v22 = " critical ";
          if ( v6 != 1 )
            v22 = " ";
          WPP_RECORDER_SF_DqsLD(
            *(_QWORD *)(a1 + 1248),
            v21,
            (unsigned int)" ",
            12,
            RemlockSize,
            *(_DWORD *)(a1 + 324),
            a1,
            (__int64)v22,
            v3,
            v12);
        }
      }
      else
      {
        v14 = *(_DWORD *)(a1 + 40 * v3 + 496);
        if ( v14 != 11 )
          PciBus_PowerReference(a1, v14);
        v15 = v8 + v10 + 40;
        *(_BYTE *)(a1 + 40 * v3 + 480) = 1;
        v16 = *(__int64 ***)(v15 + 8);
        v17 = (__int64 *)(a1 + 464 + 40 * v3);
        if ( *v16 != (__int64 *)v15 )
          __fastfail(3u);
        *v17 = v15;
        v17[1] = (__int64)v16;
        *v16 = v17;
        *(_QWORD *)(v15 + 8) = v17;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          v20 = " critical ";
          if ( v6 != 1 )
            v20 = " ";
          WPP_RECORDER_SF_DqsLi(
            *(_QWORD *)(a1 + 1248),
            *(_QWORD *)(a1 + 1248),
            (unsigned int)" ",
            13,
            RemlockSize,
            *(_DWORD *)(a1 + 324),
            a1,
            (__int64)v20,
            v3,
            MEMORY[0xFFFFF78000000008]);
        }
        KeSetEvent((PRKEVENT)(v8 + v10 + 16), 0, 0);
      }
    }
    v7 = v26;
  }
  v18 = (struct _IO_REMOVE_LOCK *)(a1 + 64);
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 8), NewIrql);
  if ( v12 < 0 && v7 )
    IoReleaseRemoveLockEx(v18, *(PVOID *)((v3 << 6) + v8 + 56), 0x20u);
  return (unsigned int)v12;
}
