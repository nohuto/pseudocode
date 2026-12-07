/*
 * XREFs of ?IsHIDMouseDeviceRelative@@YAHPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@PEAUDEVICEINFO@@@Z
 * Callers:
 *     RIMApiSetCheckForLegacyTouchPad
 * Callees:
 *     ?SendSyncOutputIrpRequest@@YAJKPEADKPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@PEAUDEVICEINFO@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

_BOOL8 __fastcall IsHIDMouseDeviceRelative(struct _FILE_OBJECT *a1, PDEVICE_OBJECT DeviceObject, struct DEVICEINFO *a3)
{
  BOOL v6; // ebx
  _HIDP_PREPARSED_DATA *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  _HIDP_PREPARSED_DATA *PreparsedData; // rdi
  char v12; // di
  char v13; // si
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // si
  char v18; // r14
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  NTSTATUS Caps; // r15d
  char v23; // si
  char v24; // r14
  __int64 UserSessionState; // rax
  USHORT ValueCapsLength; // [rsp+50h] [rbp-B0h] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+60h] [rbp-A0h]
  _HIDP_CAPS Capabilities; // [rsp+70h] [rbp-90h] BYREF
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+B0h] [rbp-50h] BYREF

  memset(&Capabilities, 0, sizeof(Capabilities));
  OutputBuffer = 0LL;
  v28 = 0;
  v6 = 0;
  memset(&ValueCaps, 0, sizeof(ValueCaps));
  ValueCapsLength = 1;
  if ( (int)SendSyncOutputIrpRequest(0xB01A8u, &OutputBuffer, 0xCu, a1, DeviceObject, a3) < 0 )
  {
    return 0LL;
  }
  v8 = (_HIDP_PREPARSED_DATA *)Win32AllocPoolZInitImpl(64LL, (unsigned int)OutputBuffer, 1147695957LL);
  PreparsedData = v8;
  if ( v8 )
  {
    if ( (int)SendSyncOutputIrpRequest(0xB0193u, v8, OutputBuffer, a1, DeviceObject, a3) >= 0 )
    {
      Caps = HidP_GetCaps(PreparsedData, &Capabilities);
      if ( Caps == 1114112 )
      {
        if ( Capabilities.UsagePage == 1
          && (unsigned __int16)(Capabilities.Usage - 1) <= 1u
          && HidP_GetSpecificValueCaps(HidP_Input, 1u, 0, 0x30u, &ValueCaps, &ValueCapsLength, PreparsedData) >= 0 )
        {
          v6 = ValueCaps.IsAbsolute == 0;
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v20 = WPP_GLOBAL_Control->Flags[0], (v20 & 1) == 0)
          || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v23 = 0;
        }
        v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(v20, WPP_GLOBAL_Control, v21);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v23,
            v24,
            *(void **)(UserSessionState + 20504),
            3u,
            1u,
            0xFu,
            &WPP_b554531fceee36eb2b750301196162e5_Traceguids,
            Caps);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v17 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 20504),
          3u,
          1u,
          0xEu,
          &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
      }
    }
    GreDeleteFastMutex((char *)PreparsedData);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 20504),
        3u,
        1u,
        0xDu,
        &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
    }
  }
  return v6;
}
