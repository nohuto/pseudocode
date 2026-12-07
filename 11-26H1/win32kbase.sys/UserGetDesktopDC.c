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
  __int64 v9; // r8
  HDEV v10; // r15
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  _KTHREAD *CurrentThread; // rdi
  __int64 v14; // rcx
  _KPROCESS *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 DisplayDC; // rax
  bool HasUILimit; // al
  _QWORD *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rbx
  char v25; // [rsp+78h] [rbp+20h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v25);
  v6 = PtiCurrent();
  v10 = *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 58104) + 40LL);
  if ( (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a3 && a1 != 2 && !tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v6 + 57), 1u) )
    {
      v11 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)v6 + 61) + 8LL) + 24LL);
      v12 = v11 ? *v11 : 0LL;
      if ( !ValidateHwndEx(v12, 1LL, 0LL) )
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
      v21 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)v6 + 61) + 8LL) + 24LL);
      v22 = v21 ? *v21 : 0LL;
      if ( !ValidateHwndEx(v22, 1LL, 0LL) )
      {
        goto LABEL_22;
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( a1
    || PsIsSystemThread(CurrentThread)
    || (v15 = *(_KPROCESS **)(W32GetUserGdiSessionState(v14) + 40), PsGetThreadProcess(CurrentThread) == v15) )
  {
    DisplayDC = GreCreateDisplayDC(v10, a1, a2 != 0);
    goto LABEL_24;
  }
  v17 = *((_QWORD *)PtiCurrent() + 61);
  if ( !v17 )
  {
LABEL_22:
    v23 = 0LL;
    goto LABEL_25;
  }
  DisplayDC = GetDCEx(*(struct tagWND **)(*(_QWORD *)(v17 + 8) + 24LL), 0LL, 0x80800003);
LABEL_24:
  v23 = DisplayDC;
LABEL_25:
  if ( !v25 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  }
  return v23;
}
