/*
 * XREFs of USBPORT_Core_ResumeAllEndpoints @ 0x18000C5E0
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x18000C200 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORT_ResumeUsbController @ 0x18003868C (USBPORT_ResumeUsbController.c)
 * Callees:
 *     USBPORT_Core_WalkEndpointList @ 0x18000C718 (USBPORT_Core_WalkEndpointList.c)
 */

__int64 __fastcall USBPORT_Core_ResumeAllEndpoints(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v3 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32);
    v4 = *(_QWORD *)(v1 + 40);
    v3 *= 32LL;
    *(_DWORD *)(v3 + v4) = 1164800882;
    *(_QWORD *)(v3 + v4 + 8) = 0LL;
    *(_QWORD *)(v3 + v4 + 16) = 0LL;
    *(_QWORD *)(v3 + v4 + 24) = 0LL;
  }
  return USBPORT_Core_WalkEndpointList(a1, USBPORT_Core_iResumeEndpoint);
}
