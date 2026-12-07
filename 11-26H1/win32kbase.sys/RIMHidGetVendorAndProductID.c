/*
 * XREFs of RIMHidGetVendorAndProductID
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RIMHidGetVendorAndProductID(UNICODE_STRING *a1, _WORD *a2, _WORD *a3)
{
  UNICODE_STRING *v5; // rbx
  NTSTATUS DeviceInterfacePropertyData; // esi
  __int64 v8; // r8
  NTSTATUS v9; // ebx
  __int64 v10; // r8
  WPP_TRACE_CONTROL_BLOCK **v12; // rcx
  char v13; // bl
  char v14; // di
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK **v16; // rcx
  char v17; // di
  char v18; // si
  __int64 v19; // rax
  ULONG Type[4]; // [rsp+50h] [rbp-10h] BYREF
  __int16 Data; // [rsp+90h] [rbp+30h] BYREF
  ULONG RequiredSize; // [rsp+A8h] [rbp+48h] BYREF

  Type[0] = 5;
  Data = 0;
  v5 = a1 + 12;
  RequiredSize = 2;
  DeviceInterfacePropertyData = IoGetDeviceInterfacePropertyData(
                                  a1 + 12,
                                  &DEVPKEY_DeviceInterface_HID_VendorId,
                                  0,
                                  0,
                                  2u,
                                  &Data,
                                  &RequiredSize,
                                  Type);
  if ( DeviceInterfacePropertyData < 0 )
  {
    v12 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v12 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v12 & 1) == 0)
      || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v13 = 0;
    }
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v12, WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(UserSessionState + 20504),
        3u,
        1u,
        0x2Cu,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        a1,
        DeviceInterfacePropertyData);
    }
    return (unsigned int)DeviceInterfacePropertyData;
  }
  else
  {
    *a2 = Data;
    Data = 0;
    v9 = IoGetDeviceInterfacePropertyData(
           v5,
           &DEVPKEY_DeviceInterface_HID_ProductId,
           0,
           0,
           RequiredSize,
           &Data,
           &RequiredSize,
           Type);
    if ( v9 < 0 )
    {
      v16 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v16 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v16 & 1) == 0)
        || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v17 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(v16, WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_qd(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 20504),
          3u,
          1u,
          0x2Du,
          (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
          a1,
          v9);
      }
    }
    else
    {
      *a3 = Data;
    }
    return (unsigned int)v9;
  }
}
