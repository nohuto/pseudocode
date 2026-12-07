/*
 * XREFs of RIMLoadDeviceLegacyInfo
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ??0RimTelemetryScopedIoctlObserver@@QEAA@PEBDQEAURIMDEV@@PEAJK@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetCheckForLegacyTouchPad
 *     rimBlockingDeviceIoControlFile
 *     RIMGetDeviceObjectPointer
 *     RIMIsHIDMouse
 *     WPP_RECORDER_AND_TRACE_SF_
 */

LONG_PTR __fastcall RIMLoadDeviceLegacyInfo(UNICODE_STRING *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  LONG_PTR result; // rax
  char v8; // r14
  char v9; // r15
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // di
  char v18; // r15
  __int64 UserSessionState; // rax
  int v20; // [rsp+44h] [rbp-15h] BYREF
  PVOID Object; // [rsp+48h] [rbp-11h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-9h] BYREF
  PVOID v23; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v24[3]; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v25; // [rsp+78h] [rbp+1Fh]
  int *v26; // [rsp+80h] [rbp+27h]
  __int64 v27; // [rsp+88h] [rbp+2Fh] BYREF
  int v28; // [rsp+90h] [rbp+37h]

  Handle = 0LL;
  v23 = 0LL;
  Object = 0LL;
  v4 = 0;
  v20 = RIMGetDeviceObjectPointer(a1 + 12, a2, a3, &Handle, &v23, (PDEVICE_OBJECT *)&Object);
  if ( v20 >= 0 )
  {
    if ( !v23 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1563);
    }
    if ( !Object )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1564);
    }
    ObfReferenceObject(Object);
    if ( RIMIsHIDMouse((_DEVICE_OBJECT *)Object) )
    {
      v27 = 0LL;
      v28 = 0;
      v4 = 1;
      RimTelemetryScopedIoctlObserver::RimTelemetryScopedIoctlObserver(
        (RimTelemetryScopedIoctlObserver *)v24,
        "LoadDeviceLegacyInfo",
        (struct RIMDEV *const)a1,
        &v20,
        0);
      v20 = rimBlockingDeviceIoControlFile(Handle, v11, v12, v13, &v27);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      RimTelemetry::LogBlockingIoControlRequest(
        (const char *)v24[2],
        (struct RIMDEV *const)v24[1],
        (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - v24[0])) / gliQpcFreq.QuadPart,
        *v26,
        v25);
      if ( v20 >= 0 )
      {
        WORD1(a1[55].Buffer) = HIWORD(v27);
        WORD2(a1[55].Buffer) = v28;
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
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v17,
            v18,
            *(void **)(UserSessionState + 20504),
            3u,
            1u,
            0x1Cu,
            (GUID *)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids);
        }
      }
    }
    RIMApiSetCheckForLegacyTouchPad(a1, (struct _FILE_OBJECT *)v23, (_DEVICE_OBJECT *)Object, v4);
    goto LABEL_8;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v8 = 0;
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  result = 0LL;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(v10 + 20504),
      2u,
      1u,
      0x1Bu,
      (GUID *)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids);
LABEL_8:
    result = 0LL;
  }
  if ( Handle )
  {
    ZwClose(Handle);
    ObfDereferenceObject(v23);
    return ObfDereferenceObject(Object);
  }
  return result;
}
