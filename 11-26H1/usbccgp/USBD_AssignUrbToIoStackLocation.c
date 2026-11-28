/*
 * XREFs of USBD_AssignUrbToIoStackLocation @ 0x14000B318
 * Callers:
 *     InitializeFunctionSuspendControlRequest @ 0x140009D0C (InitializeFunctionSuspendControlRequest.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029DC4 (IsFunctionRemoteWakeCapable.c)
 * Callees:
 *     <none>
 */

void __stdcall USBD_AssignUrbToIoStackLocation(USBD_HANDLE USBDHandle, PIO_STACK_LOCATION IoStackLocation, PURB Urb)
{
  unsigned int v3; // eax

  v3 = *((_DWORD *)USBDHandle + 54);
  if ( v3 != -1 && v3 >= 0x602 )
    IoStackLocation->FileObject = (_FILE_OBJECT *)Urb;
  IoStackLocation->Parameters.WMI.ProviderId = (unsigned __int64)Urb;
}
