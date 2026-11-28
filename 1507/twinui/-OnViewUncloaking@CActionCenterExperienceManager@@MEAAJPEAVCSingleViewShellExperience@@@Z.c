/*
 * XREFs of ?OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067670
 * Callers:
 *     ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18006E3B8 (-ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18005FEB8 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180060F60 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180060F60.c)
 *     ?SetZBand@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x180067AE8 (-SetZBand@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x18006E028 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801489A4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CActionCenterExperienceManager::OnViewUncloaking(HSTRING *this, ExperienceManagerUtils **a2)
{
  HWND v4; // rdi
  int v5; // eax
  HSTRING v6; // r8
  const WCHAR *StringRawBuffer; // rax
  const char *v8; // r9
  int v9; // eax
  __int64 v10; // r9
  int v11; // eax
  BOOL v13; // edi
  LANGID ThreadUILanguage; // ax
  bool v15; // al
  __int64 v16; // r8
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v19; // [rsp+40h] [rbp+8h] BYREF

  v4 = ExperienceManagerUtils::WindowFromViewWrapper(
         a2[4],
         (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)a2);
  v5 = CActionCenterExperienceManager::SetZBand(this - 10, *((unsigned int *)this + 48));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4D7,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       (Microsoft::WRL::Wrappers::Details *)this[34],
                       0LL,
                       v6) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(this[34], 0LL);
    if ( !SetWindowTextW(v4, StringRawBuffer) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x4DB,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        v8);
  }
  if ( *((_DWORD *)this + 48) )
  {
    v9 = CSingleViewShellExperience::ShowBorder(this + 1, 0LL, 0LL);
    if ( v9 >= 0 )
      goto LABEL_8;
    v17 = 1262LL;
LABEL_21:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_8;
  }
  v19 = 0;
  v13 = SHRegGetDWORDW(
          HKEY_CURRENT_USER,
          (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
          (const WCHAR *)L"EnableTransparency",
          &v19) < 0
     || v19;
  ThreadUILanguage = GetThreadUILanguage();
  v15 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
  v16 = !v13;
  if ( v13 )
    v16 = 3LL;
  v9 = CSingleViewShellExperience::ShowBorder(this + 1, v15 ? 4 : 1, v16);
  if ( v9 < 0 )
  {
    v17 = 1258LL;
    goto LABEL_21;
  }
LABEL_8:
  if ( *((_DWORD *)this + 48) != 2 )
  {
    v11 = CExperienceManagerAnimationHelper::Begin((__int64)(this + 25), a2[4], 2097194, v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4F3,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
  }
  return 0LL;
}
