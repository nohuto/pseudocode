/*
 * XREFs of USBPORT_LockUSB2bw @ 0x18002F334
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x180020480 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x18002F180 (USBPORT_FreeBandwidthUSB20.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall USBPORT_LockUSB2bw(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // rax

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v3 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32);
    v4 = *(_QWORD *)(v2 + 40);
    v3 *= 32LL;
    *(_DWORD *)(v3 + v4) = 846547788;
    *(_QWORD *)(v3 + v4 + 8) = a2;
    *(_QWORD *)(v3 + v4 + 16) = 0LL;
    *(_QWORD *)(v3 + v4 + 24) = 0LL;
  }
  return KeWaitForSingleObject((PVOID)(v2 + 1608), Executive, 0, 0, 0LL);
}
