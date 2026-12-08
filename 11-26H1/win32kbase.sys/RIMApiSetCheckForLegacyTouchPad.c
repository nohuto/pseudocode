/*
 * XREFs of RIMApiSetCheckForLegacyTouchPad
 * Callers:
 *     RIMLoadDeviceLegacyInfo
 * Callees:
 *     ?CheckLegacyPadControlledStatus@@YAXPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@@Z
 *     ?IsHIDMouseDeviceRelative@@YAHPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@PEAUDEVICEINFO@@@Z
 *     ?IsMouseDeviceOnWhiteList@@YAHPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@H@Z
 *     ?RimDeviceExtendedProps@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     __security_check_cookie
 *     EtwTraceLegacyTouchPadDetected
 *     EtwTraceLegacyTouchPadDetectionStart
 *     EtwTraceLegacyTouchPadDetectionStop
 *     EtwTraceTouchPadWhiteListDeviceDetected
 *     RIMGetContainerId
 *     RIMIsRunningOnDesktop
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMApiSetCheckForLegacyTouchPad(
        UNICODE_STRING *a1,
        struct _FILE_OBJECT *a2,
        _DEVICE_OBJECT *a3,
        int a4)
{
  int v4; // r12d
  BOOL v7; // ebp
  __int64 v8; // rcx
  struct _DEVICE_OBJECT *v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  __int64 v11; // rdx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // di
  char v14; // si
  __int64 v15; // rax
  struct _DEVICE_OBJECT *v16; // rdx
  char v17; // r14
  char v18; // r12
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  char v21; // di
  char v22; // si
  __int64 v23; // rax
  int v24; // [rsp+40h] [rbp-68h] BYREF
  int v25; // [rsp+44h] [rbp-64h]
  struct _FILE_OBJECT *v26; // [rsp+48h] [rbp-60h]
  __int128 v27; // [rsp+50h] [rbp-58h] BYREF

  v25 = a4;
  v26 = a2;
  v4 = a4;
  v24 = 0;
  v27 = 0LL;
  v7 = gPlatformRole == PlatformRoleMobile || gPlatformRole == PlatformRoleSlate;
  if ( RIMIsRunningOnDesktop((__int64)a1, (__int64)a2, (__int64)a3) )
  {
    EtwTraceLegacyTouchPadDetectionStart(v8);
    if ( (int)RIMGetContainerId(a3, &v27, &v24) < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(UserSessionState + 20504),
          3u,
          1u,
          0x13u,
          &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
      }
      v4 = v25;
    }
    else if ( !v24 )
    {
      if ( v7 )
      {
        if ( !v4 || IsHIDMouseDeviceRelative(v26, a3, (struct DEVICEINFO *)a1) )
        {
          EtwTraceLegacyTouchPadDetected((__int64)v10);
          LOWORD(a1[55].Buffer) |= 1u;
          InputTraceLogging::RIM::RimDeviceExtendedProps((const struct RIMDEV *)a1);
          v12 = WPP_GLOBAL_Control;
          v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v13,
              v14,
              *(void **)(v15 + 20504),
              4u,
              1u,
              0x14u,
              &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
          }
          goto LABEL_15;
        }
LABEL_17:
        if ( !IsMouseDeviceOnWhiteList((struct DEVICEINFO *)a1, v9, v4) )
        {
          goto LABEL_18;
        }
        EtwTraceTouchPadWhiteListDeviceDetected((__int64)v10);
        LOWORD(a1[55].Buffer) |= 1u;
        InputTraceLogging::RIM::RimDeviceExtendedProps((const struct RIMDEV *)a1);
        v12 = WPP_GLOBAL_Control;
        v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v21,
            v22,
            *(void **)(v23 + 20504),
            4u,
            1u,
            0x15u,
            &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
        }
LABEL_15:
        EtwTraceLegacyTouchPadDetectionStop((__int64)v12);
        if ( gPlatformRole != PlatformRoleSlate )
        {
          CheckLegacyPadControlledStatus(a1, v16);
        }
        return;
      }
LABEL_18:
      EtwTraceLegacyTouchPadDetectionStop((__int64)v10);
      return;
    }
    if ( v7 )
    {
      goto LABEL_17;
    }
    goto LABEL_18;
  }
}
