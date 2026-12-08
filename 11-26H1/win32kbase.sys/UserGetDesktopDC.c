/*
 * XREFs of UserGetDesktopDC
 * Callers:
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     NtGdiCreateMetafileDC
 *     NtGdiOpenDCW
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ?HasUILimit@tagPROCESSINFO@@QEBA_NK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDCEx
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     GreCreateDisplayDC
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     ValidateHwndEx
 */

__int64 __fastcall UserGetDesktopDC(unsigned int a1, int a2, int a3)
{
  struct tagTHREADINFO *v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  HDEV v9; // r15
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  _KTHREAD *CurrentThread; // rdi
  __int64 v13; // rcx
  _KPROCESS *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 DisplayDC; // rax
  bool HasUILimit; // al
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rbx
  char v24; // [rsp+78h] [rbp+20h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v24);
  v6 = PtiCurrent();
  v9 = *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 58104) + 40LL);
  if ( (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a3 && a1 != 2 && !tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v6 + 57), 1u) )
    {
      v10 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)v6 + 61) + 8LL) + 24LL);
      v11 = v10 ? *v10 : 0LL;
      if ( !ValidateHwndEx(v11, 1LL, 0LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2228);
      }
    }
  }
  else
  {
    HasUILimit = tagPROCESSINFO::HasUILimit(*((tagPROCESSINFO **)v6 + 57), 1);
    if ( a3 && a1 != 2 && HasUILimit )
    {
      v20 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)v6 + 61) + 8LL) + 24LL);
      v21 = v20 ? *v20 : 0LL;
      if ( !ValidateHwndEx(v21, 1LL, 0LL) )
      {
        goto LABEL_22;
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( a1
    || PsIsSystemThread(CurrentThread)
    || (v14 = *(_KPROCESS **)(W32GetUserGdiSessionState(v13) + 40), PsGetThreadProcess(CurrentThread) == v14) )
  {
    DisplayDC = GreCreateDisplayDC(v9, a1, a2 != 0);
    goto LABEL_24;
  }
  v16 = *((_QWORD *)PtiCurrent() + 61);
  if ( !v16 )
  {
LABEL_22:
    v22 = 0LL;
    goto LABEL_25;
  }
  DisplayDC = GetDCEx(*(struct tagWND **)(*(_QWORD *)(v16 + 8) + 24LL), 0LL, 0x80800003);
LABEL_24:
  v22 = DisplayDC;
LABEL_25:
  if ( !v24 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
  }
  return v22;
}
