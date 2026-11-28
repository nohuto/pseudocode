/*
 * XREFs of TraceLoggingIoAllocateIrpFailed @ 0x18001DC9C
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x18001C34C (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     ReadPolledDevice @ 0x18001E638 (ReadPolledDevice.c)
 *     HidpGetDeviceDescriptor @ 0x18003CC88 (HidpGetDeviceDescriptor.c)
 *     HidpInitializePingPongIrps @ 0x18003F0A8 (HidpInitializePingPongIrps.c)
 *     HidpFdoQueryDeviceCapabilities @ 0x180041564 (HidpFdoQueryDeviceCapabilities.c)
 *     HidpAddDevice @ 0x1800423F0 (HidpAddDevice.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingIoAllocateIrpFailed()
{
  int v0; // r9d
  int v1; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+38h] [rbp-40h] BYREF
  int *v3; // [rsp+58h] [rbp-20h]
  __int64 v4; // [rsp+60h] [rbp-18h]

  if ( (unsigned int)dword_1800320E8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
    {
      v1 = v0;
      v3 = &v1;
      v4 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002CBD7, 0LL, 0LL, 3u, &v2);
    }
  }
}
