/*
 * XREFs of USBPORT_DisarmHcForWake @ 0x1800365E4
 * Callers:
 *     USBPORT_ArmHcForWake @ 0x180035C00 (USBPORT_ArmHcForWake.c)
 *     USBPORT_CheckAndArmHcForWake @ 0x1800360B0 (USBPORT_CheckAndArmHcForWake.c)
 *     USBPORT_PowerUpPhase1 @ 0x180037FA0 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x180039440 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORTRTPM_DisarmForWakeFromS0 @ 0x1800438DC (USBPORTRTPM_DisarmForWakeFromS0.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_DisarmHcForWake(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  _m_prefetchw((const void *)(v1 + 1864));
  if ( _InterlockedOr((volatile signed __int32 *)(v1 + 1864), 1u) == 4 )
  {
    IoCancelIrp(*(PIRP *)(v1 + 1832));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 1864), 4, 5) == 7 )
      IofCompleteRequest(*(PIRP *)(v1 + 1832), 0);
  }
}
