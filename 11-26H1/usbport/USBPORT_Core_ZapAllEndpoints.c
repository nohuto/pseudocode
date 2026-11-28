/*
 * XREFs of USBPORT_Core_ZapAllEndpoints @ 0x180033AE4
 * Callers:
 *     USBPORT_ResumeUsbController @ 0x18003868C (USBPORT_ResumeUsbController.c)
 *     USBPORT_TurnUsbControllerOff @ 0x18003973C (USBPORT_TurnUsbControllerOff.c)
 * Callees:
 *     USBPORT_Core_WalkEndpointList @ 0x18000C718 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     MPf_HaltController @ 0x180028CF8 (MPf_HaltController.c)
 */

__int64 __fastcall USBPORT_Core_ZapAllEndpoints(__int64 a1)
{
  int *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v5 = *(_QWORD *)(v3 + 40);
    v4 *= 32LL;
    *(_DWORD *)(v4 + v5) = 1164992890;
    *(_QWORD *)(v4 + v5 + 8) = 0LL;
    *(_QWORD *)(v4 + v5 + 16) = 0LL;
    *(_QWORD *)(v4 + v5 + 24) = 0LL;
  }
  MPf_HaltController((__int64)v1);
  return USBPORT_Core_WalkEndpointList(a1, (void (__fastcall *)(__int64, _QWORD *))USBPORT_Core_iZapEndpoint);
}
