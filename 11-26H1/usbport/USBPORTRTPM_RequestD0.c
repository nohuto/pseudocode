/*
 * XREFs of USBPORTRTPM_RequestD0 @ 0x180043C38
 * Callers:
 *     USBPORTRTPM_RequestingD0OnWake @ 0x180044E30 (USBPORTRTPM_RequestingD0OnWake.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTRTPM_RequestD0(_DEVICE_OBJECT *Context)
{
  volatile signed __int32 *DeviceExtension; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  NTSTATUS v5; // eax
  unsigned int v6; // ecx

  USBPORT_AssertSig((ULONG_PTR)Context->DeviceExtension, *(_DWORD *)Context->DeviceExtension, 0x4F444648u);
  DeviceExtension = (volatile signed __int32 *)Context->DeviceExtension;
  if ( *((_QWORD *)DeviceExtension + 5) )
  {
    v3 = (unsigned int)_InterlockedDecrement(DeviceExtension + 6) & DeviceExtension[8];
    v4 = *((_QWORD *)DeviceExtension + 5);
    v3 *= 32LL;
    *(_DWORD *)(v3 + v4) = 724595826;
    *(_QWORD *)(v3 + v4 + 8) = 0LL;
    *(_QWORD *)(v3 + v4 + 16) = 0LL;
    *(_QWORD *)(v3 + v4 + 24) = 0LL;
  }
  v5 = PoRequestPowerIrp(
         Context,
         2u,
         (POWER_STATE)1,
         (PREQUEST_POWER_COMPLETE)USBPORTRTPM_PoRequestCompletionD0,
         Context,
         0LL);
  v6 = 2009;
  if ( v5 < 0 )
    return 2005;
  return v6;
}
