/*
 * XREFs of PciIsHotplugInD3Supported @ 0x1400A9960
 * Callers:
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x14001E46C (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciSendIoctl @ 0x1400A3320 (PciSendIoctl.c)
 */

bool __fastcall PciIsHotplugInD3Supported(_QWORD *a1)
{
  __int64 v1; // rax
  _DEVICE_OBJECT *v3; // rcx
  int v4; // edi
  int v6; // [rsp+40h] [rbp-38h] BYREF
  GUID v7; // [rsp+44h] [rbp-34h]
  __int64 v8; // [rsp+54h] [rbp-24h]

  v1 = a1[17];
  if ( !v1 || *(_QWORD *)(v1 + 176) )
    return 0;
  v3 = (_DEVICE_OBJECT *)a1[37];
  v8 = 0LL;
  v7 = GUID_DSD_ROOTPORT_SUPPORTS_HOTPLUG_IN_D3;
  v6 = 1214866753;
  v4 = PciSendIoctl(v3, 0x32C038u, &v6, 0x1Cu, 0LL, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_qd(a1[156], 4u, 5u, 0x17u, (__int64)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids, a1, v4);
  }
  return v4 >= 0;
}
