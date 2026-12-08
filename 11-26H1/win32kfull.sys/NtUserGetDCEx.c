/*
 * XREFs of NtUserGetDCEx
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

HDC NtUserGetDCEx(HWND WindowHandle, HRGN hrgnClip, ULONG flags)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // rdi
  HDC DCEx; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  tagPROCESSINFO *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // ecx

  v8 = EnterSharedCrit(0LL, 1LL);
  if ( hrgnClip && !(unsigned int)GreIsValidRegion((__int64)hrgnClip)
    || hrgnClip == *(HRGN *)(W32GetUserSessionState(v7, v6) + 44224)
    || (flags & 0xFFDAF800) != 0 )
  {
    v17 = 87;
    goto LABEL_24;
  }
  if ( !WindowHandle )
  {
    v11 = *(__int64 **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
    IsEnabledDeviceUsageNoInline = Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline();
    v14 = *(tagPROCESSINFO **)(v8 + 456);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation((__int64)v14, 1LL) )
      {
        v15 = 0LL;
        if ( v11 )
        {
          v15 = *v11;
        }
        if ( !ValidateHwnd(v15) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7069);
        }
      }
      goto LABEL_14;
    }
    if ( !tagPROCESSINFO::HasUILimit(v14, 1u) )
    {
      goto LABEL_14;
    }
    v16 = 0LL;
    if ( v11 )
    {
      v16 = *v11;
    }
    if ( ValidateHwnd(v16) )
    {
      goto LABEL_14;
    }
    v17 = 5;
LABEL_24:
    DCEx = 0LL;
    UserSetLastError(v17);
    goto LABEL_25;
  }
  v11 = (__int64 *)ValidateHwnd((__int64)WindowHandle);
  if ( !v11 )
  {
    DCEx = 0LL;
    goto LABEL_25;
  }
LABEL_14:
  DCEx = 0LL;
  if ( !hrgnClip || (LOBYTE(v9) = 4, (int)GreReferenceObjectCheckOwner((__int64)hrgnClip, v9) >= 0) )
  {
    DCEx = _GetDCEx((HWND)v11, hrgnClip, flags);
    if ( hrgnClip )
    {
      LOBYTE(v9) = 4;
      GreDecrementObjectReferenceCount((__int64)hrgnClip, v9);
    }
  }
LABEL_25:
  UserSessionSwitchLeaveCrit(v10, v9);
  return DCEx;
}
