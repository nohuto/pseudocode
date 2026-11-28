/*
 * XREFs of QueryUSBStackAndDeviceCapabilities @ 0x14000AD78
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     USBD_QueryUsbCapability @ 0x14000AEF4 (USBD_QueryUsbCapability.c)
 */

void __fastcall QueryUSBStackAndDeviceCapabilities(__int64 a1)
{
  USBD_HANDLE v2; // rcx
  unsigned int v3; // eax
  NTSTATUS UsbCapability; // eax
  int v5; // edx
  NTSTATUS v6; // eax
  __int16 OutputBuffer; // [rsp+40h] [rbp+8h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(USBD_HANDLE *)(a1 + 1344);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 54);
    if ( v3 < 0x602 )
    {
      if ( v3 >= 0x600 )
        goto LABEL_8;
    }
    else
    {
      *(_BYTE *)(a1 + 1360) = 1;
      UsbCapability = USBD_QueryUsbCapability(v2, &GUID_USB_CAPABILITY_FUNCTION_SUSPEND, 0, 0LL, 0LL);
      if ( UsbCapability < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v5) = 4;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1368),
            v5,
            1,
            78,
            (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
            UsbCapability);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 1362) = 1;
      }
      if ( USBD_QueryUsbCapability(*(USBD_HANDLE *)(a1 + 1344), &GUID_USB_CAPABILITY_MICROSOFT_MAUSBHOST, 0, 0LL, 0LL) >= 0 )
        *(_BYTE *)(a1 + 1364) = 1;
      v6 = USBD_QueryUsbCapability(
             *(USBD_HANDLE *)(a1 + 1344),
             &GUID_USB_CAPABILITY_DEVICE_CONNECTION_SUPER_SPEED_COMPATIBLE,
             0,
             0LL,
             0LL);
      v2 = *(USBD_HANDLE *)(a1 + 1344);
      if ( v6 < 0 )
      {
LABEL_8:
        if ( USBD_QueryUsbCapability(v2, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_HIGH_SPEED_COMPATIBLE, 0, 0LL, 0LL) >= 0 )
          return;
        goto LABEL_9;
      }
      OutputBuffer = 0;
      ResultLength = 0;
      if ( USBD_QueryUsbCapability(v2, &GUID_USB_CAPABILITY_STATIC_STREAMS, 2u, (PUCHAR)&OutputBuffer, &ResultLength) < 0
        || !OutputBuffer )
      {
LABEL_9:
        *(_BYTE *)(a1 + 1363) = 1;
      }
    }
  }
}
