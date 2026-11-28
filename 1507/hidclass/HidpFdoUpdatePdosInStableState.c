/*
 * XREFs of HidpFdoUpdatePdosInStableState @ 0x1C0006248
 * Callers:
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C001227C (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0012740 (HidpPdoPowerUpPoCompletion.c)
 *     HidpPowerUpPdos @ 0x1C0012948 (HidpPowerUpPdos.c)
 *     HidpStartDevice @ 0x1C001F564 (HidpStartDevice.c)
 *     HidpStartCollectionPDO @ 0x1C0021610 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0007150 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoUpdatePdosInStableState(__int64 a1, int a2)
{
  char v2; // bl
  KIRQL v4; // [rsp+58h] [rbp+10h] BYREF

  v2 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a1 + 592),
    a2,
    9,
    39,
    (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
    *(_QWORD *)a1,
    v2);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1664));
  *(_DWORD *)(a1 + 1652) ^= (*(_DWORD *)(a1 + 1652) ^ ((v2 == 1) << 8)) & 0x100;
  HidFdoRunTimePolicyEngine(a1, &v4);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1664), v4);
}
