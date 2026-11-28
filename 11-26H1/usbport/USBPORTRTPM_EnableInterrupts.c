/*
 * XREFs of USBPORTRTPM_EnableInterrupts @ 0x180043934
 * Callers:
 *     USBPORTRTPM_ReInitializingController @ 0x180044DD0 (USBPORTRTPM_ReInitializingController.c)
 *     USBPORTRTPM_ReInitializingControllerOnWake @ 0x180044E10 (USBPORTRTPM_ReInitializingControllerOnWake.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_ResumeDM_Timer @ 0x180032570 (USBPORT_ResumeDM_Timer.c)
 *     USBPORT_MpInterrupts @ 0x180042938 (USBPORT_MpInterrupts.c)
 */

__int64 __fastcall USBPORTRTPM_EnableInterrupts(__int64 a1)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // al
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) &= ~2u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v3);
  USBPORT_ResumeDM_Timer(a1);
  if ( (*(_DWORD *)(v1 + 1328) & 1) != 0 )
  {
    v8[1] = *(_QWORD *)(v1 + 1888);
    v8[0] = 1LL;
    IoReportInterruptActive(v8);
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32);
    v6 = *(_QWORD *)(v4 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 1229288562;
    *(_QWORD *)(v5 + v6 + 8) = 0LL;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  USBPORT_MpInterrupts(a1, 1);
  return 2009LL;
}
