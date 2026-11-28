/*
 * XREFs of USBPORTRTPM_AcknowledgePower @ 0x180043800
 * Callers:
 *     USBPORTRTPM_AcknowledgingPowerOnPowerFailure @ 0x180044C60 (USBPORTRTPM_AcknowledgingPowerOnPowerFailure.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTRTPM_AcknowledgePower(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v5 = *(_QWORD *)(v3 + 40);
    v4 *= 32LL;
    *(_DWORD *)(v4 + v5) = 1883337842;
    *(_QWORD *)(v4 + v5 + 8) = 0LL;
    *(_QWORD *)(v4 + v5 + 16) = 0LL;
    *(_QWORD *)(v4 + v5 + 24) = 0LL;
  }
  return PoFxReportDevicePoweredOn(*(_QWORD *)(v1 + 6088));
}
