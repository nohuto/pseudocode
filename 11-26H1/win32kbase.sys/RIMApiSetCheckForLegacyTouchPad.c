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
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // di
  char v16; // si
  __int64 v17; // rax
  struct _DEVICE_OBJECT *v18; // rdx
  char v19; // r14
  char v20; // r12
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // di
  char v25; // si
  __int64 v26; // rax
  int v27; // [rsp+40h] [rbp-68h] BYREF
  int v28; // [rsp+44h] [rbp-64h]
  struct _FILE_OBJECT *v29; // [rsp+48h] [rbp-60h]
  __int128 v30; // [rsp+50h] [rbp-58h] BYREF

  v28 = a4;
  v29 = a2;
  v4 = a4;
  v27 = 0;
  v30 = 0LL;
  v7 = gPlatformRole == PlatformRoleMobile || gPlatformRole == PlatformRoleSlate;
  if ( RIMIsRunningOnDesktop((__int64)a1, (__int64)a2, (__int64)a3) )
  {
    EtwTraceLegacyTouchPadDetectionStart(v8);
    if ( (int)RIMGetContainerId(a3, &v30, &v27) < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(UserSessionState + 20504),
          3u,
          1u,
          0x13u,
          &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
      }
      v4 = v28;
    }
    else if ( !v27 )
    {
      if ( v7 )
      {
        if ( !v4 || IsHIDMouseDeviceRelative(v29, a3, (struct DEVICEINFO *)a1) )
        {
          EtwTraceLegacyTouchPadDetected((__int64)v10);
          LOWORD(a1[55].Buffer) |= 1u;
          InputTraceLogging::RIM::RimDeviceExtendedProps((const struct RIMDEV *)a1);
          v14 = WPP_GLOBAL_Control;
          v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v15,
              v16,
              *(void **)(v17 + 20504),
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
        v14 = WPP_GLOBAL_Control;
        v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            *(void **)(v26 + 20504),
            4u,
            1u,
            0x15u,
            &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
        }
LABEL_15:
        EtwTraceLegacyTouchPadDetectionStop((__int64)v14);
        if ( gPlatformRole != PlatformRoleSlate )
        {
          CheckLegacyPadControlledStatus(a1, v18);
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
