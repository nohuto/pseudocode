/*
 * XREFs of RootHub_Pdo_QueryInterfaceAdd @ 0x140017864
 * Callers:
 *     RootHub_StaticPdoSetup @ 0x140018160 (RootHub_StaticPdoSetup.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline @ 0x140016384 (Feature_EUSB2__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall RootHub_Pdo_QueryInterfaceAdd(__int64 a1)
{
  int v2; // eax
  int v3; // edx
  unsigned int v4; // ebx
  int v5; // r9d
  bool v6; // zf
  __int16 v7; // ax
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  GUID *v10; // [rsp+40h] [rbp-C0h]
  __int64 v11; // [rsp+48h] [rbp-B8h]
  __int128 v12; // [rsp+50h] [rbp-B0h]
  int v13; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+64h] [rbp-9Ch]
  int v15; // [rsp+6Ch] [rbp-94h]
  void (__fastcall *v16)(struct _IO_CSQ *, PIRP); // [rsp+70h] [rbp-90h]
  void (__fastcall *v17)(struct _IO_CSQ *, PIRP); // [rsp+78h] [rbp-88h]
  __int64 (__fastcall *v18)(__int64, __int64 *); // [rsp+80h] [rbp-80h]
  _WORD v19[136]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v20[36]; // [rsp+1A0h] [rbp+A0h] BYREF

  v14 = 0LL;
  v15 = 0;
  memset(&v20[1], 0, 0x8CuLL);
  v20[0] = 66388112;
  *((_QWORD *)&v9 + 1) = v20;
  *((_QWORD *)&v12 + 1) = 1LL;
  v11 = 0LL;
  v10 = &GUID_HUB_PARENT_INTERFACE;
  *(_QWORD *)&v9 = 48LL;
  *(_QWORD *)&v12 = RootHub_EvtHubParentQueryInterfaceRequest;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         &v9);
  v4 = v2;
  if ( v2 >= 0 )
  {
    memset(&v19[2], 0, 0x104uLL);
    v19[0] = 264;
    v6 = (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() == 0;
    v7 = 3000;
    if ( v6 )
      v7 = 2000;
    v19[1] = v7;
    *(_QWORD *)&v9 = 48LL;
    *((_QWORD *)&v9 + 1) = v19;
    *((_QWORD *)&v12 + 1) = 1LL;
    v11 = 0LL;
    v10 = &GUID_HUB_CONTROLLERSTACK_INTERFACE;
    *(_QWORD *)&v12 = RootHub_EvtHubControllerStackQueryInterfaceRequest;
    v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1824))(
           WdfDriverGlobals,
           a1,
           &v9);
    v4 = v2;
    if ( v2 >= 0 )
    {
      *((_QWORD *)&v12 + 1) = 1LL;
      v9 = 0x30u;
      v11 = 0LL;
      v10 = &USB_BUS_INTERFACE_USBDI_GUID;
      *(_QWORD *)&v12 = RootHub_Evt20USBDIQueryInterfaceRequest;
      v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1824))(
             WdfDriverGlobals,
             a1,
             &v9);
      v4 = v2;
      if ( v2 >= 0 )
      {
        *((_QWORD *)&v12 + 1) = 1LL;
        v9 = 0x30u;
        v11 = 0LL;
        v10 = &GUID_USBD_INTERFACE;
        *(_QWORD *)&v12 = RootHub_EvtUSBDInterfaceRequest;
        v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1824))(
               WdfDriverGlobals,
               a1,
               &v9);
        v4 = v2;
        if ( v2 >= 0 )
        {
          v16 = guard_check_icall_nop;
          v14 = 0LL;
          v17 = guard_check_icall_nop;
          v15 = 0;
          v18 = RootHub_Pdo_GetLocationString;
          *((_QWORD *)&v9 + 1) = &v13;
          v10 = &GUID_PNP_LOCATION_INTERFACE;
          v13 = 65576;
          *(_QWORD *)&v9 = 48LL;
          v11 = 0LL;
          v12 = 0uLL;
          v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1824))(
                 WdfDriverGlobals,
                 a1,
                 &v9);
          v4 = v2;
          if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v5 = 81;
            goto LABEL_18;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v5 = 80;
          goto LABEL_18;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = 79;
        goto LABEL_18;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 78;
      goto LABEL_18;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 77;
LABEL_18:
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      4,
      v5,
      (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
      v2);
  }
  return v4;
}
