/*
 * XREFs of UsbcGetTopologyAddress @ 0x14000E5A8
 * Callers:
 *     HandlePdoLocationInformation @ 0x14002B3D4 (HandlePdoLocationInformation.c)
 *     GetParentNodeInfo @ 0x14002D0B0 (GetParentNodeInfo.c)
 * Callees:
 *     WaitForSignal @ 0x140028714 (WaitForSignal.c)
 */

NTSTATUS __fastcall UsbcGetTopologyAddress(__int64 a1, _OWORD *a2)
{
  PIRP v4; // rax
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v4 = IoBuildDeviceIoControlRequest(
         0x22043Fu,
         *(PDEVICE_OBJECT *)(a1 + 40),
         0LL,
         0,
         0LL,
         0,
         1u,
         &Event,
         &IoStatusBlock);
  if ( !v4 )
    return -1073741670;
  v4->Tail.Overlay.CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)a2;
  result = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v4);
  if ( result == 259 )
  {
    WaitForSignal(&Event);
    return IoStatusBlock.Status;
  }
  return result;
}
