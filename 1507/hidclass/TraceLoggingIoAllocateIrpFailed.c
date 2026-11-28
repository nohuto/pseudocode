/*
 * XREFs of TraceLoggingIoAllocateIrpFailed @ 0x1C000E6A8
 * Callers:
 *     ReadPolledDevice @ 0x1C0011108 (ReadPolledDevice.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00143E0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpInitializePingPongIrps @ 0x1C001F06C (HidpInitializePingPongIrps.c)
 *     HidpQueryDeviceCapabilities @ 0x1C001F480 (HidpQueryDeviceCapabilities.c)
 *     HidpAddDevice @ 0x1C001F760 (HidpAddDevice.c)
 *     HidpGetDeviceDescriptor @ 0x1C0020070 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     _TlgWrite @ 0x1C0004558 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00045F8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIoAllocateIrpFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // [rsp+30h] [rbp-48h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+38h] [rbp-40h] BYREF
  int *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1C0019010 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
    {
      v9 = 0;
      v7 = &v5;
      v5 = (int)v2;
      v8 = 4;
      TlgWrite(v2, &unk_1C0015665, v3, v4, 3u, &pData);
    }
  }
}
