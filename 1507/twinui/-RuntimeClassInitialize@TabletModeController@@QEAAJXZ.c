/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800C9C9C
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EEAC4 (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1800C9644 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800C97A0 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x1800C9B70 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800EE868 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800F0030 (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800F343C (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall TabletModeController::RuntimeClassInitialize(TabletModeController *this)
{
  int v2; // eax
  DWORD LastErrorPreRelease; // ebx
  const char *v4; // r9
  enum _TABLETMODESTATE *v5; // rdx
  int *v6; // rbx
  bool v7; // si
  int v8; // eax
  __int64 (__fastcall *v9)(TabletModeController *, enum SHELLMODE_PREFERENCE *); // r14
  unsigned int v10; // r9d
  bool v11; // al
  char v12; // cl
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdx
  bool v17; // [rsp+30h] [rbp-40h] BYREF
  DWORD ExitCode; // [rsp+34h] [rbp-3Ch] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v20[2]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v20[0] = GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  v20[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (TabletModeController *)((char *)this + 32),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v20,
         1u);
  LastErrorPreRelease = v2;
  if ( v2 < 0 )
  {
    v14 = (unsigned int)v2;
    v15 = 33LL;
    goto LABEL_25;
  }
  if ( !SHCreateThreadWithHandle(s_RegisterClassObjectThread, 0LL, 0x1000u, 0LL, &hHandle) )
  {
    v16 = 452LL;
LABEL_28:
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v16,
                            (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
                            v4);
LABEL_30:
    if ( (LastErrorPreRelease & 0x80000000) == 0 )
      goto LABEL_5;
    v14 = LastErrorPreRelease;
    v15 = 34LL;
LABEL_25:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v14);
    return LastErrorPreRelease;
  }
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  if ( !GetExitCodeThread(hHandle, &ExitCode) )
  {
    v16 = 455LL;
    goto LABEL_28;
  }
  CloseHandle(hHandle);
  LastErrorPreRelease = ExitCode;
  if ( (ExitCode & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1C9,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)ExitCode);
    goto LABEL_30;
  }
LABEL_5:
  v6 = (int *)((char *)this + 160);
  v7 = 1;
  v17 = 1;
  if ( (int)TabletModeHelpers::QueryTabletMode((char *)this + 160, v5) >= 0 )
  {
    CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, &v17, 0LL);
    v7 = v17;
  }
  v8 = TabletModeController::InitializeModeTriggerCachedValue(this);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v8);
  if ( v7 )
  {
    v9 = *(__int64 (__fastcall **)(TabletModeController *, enum SHELLMODE_PREFERENCE *))(*((_QWORD *)this + 10) + 56LL);
    if ( v9 == TabletModeController::GetShellModePreference )
      TabletModeController::GetShellModePreference(
        (TabletModeController *)((char *)this + 80),
        (enum SHELLMODE_PREFERENCE *)&ExitCode);
    else
      v9((TabletModeController *)((char *)this + 80), (enum SHELLMODE_PREFERENCE *)&ExitCode);
    v11 = !ExitCode
       || ExitCode == 2
       && (int)SHRegGetBOOLWithREGSAM(
                 HKEY_CURRENT_USER,
                 (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                 (const WCHAR *)L"TabletMode",
                 v10,
                 &hHandle) >= 0
       && (_DWORD)hHandle;
    v12 = *((_BYTE *)this + 632);
    if ( v12 && v11 )
    {
      *v6 = 1;
    }
    else
    {
      *v6 = 0;
      if ( v11 && !v12 )
        *((_DWORD *)this + 172) = 5;
    }
    TabletModeController::HandleSwitchModeTelemetry((__int64)this, *v6, 8 - (*((_DWORD *)this + 172) != 5));
    TabletModeController::PublishWnfStateData((unsigned int)*v6);
  }
  return 0LL;
}
