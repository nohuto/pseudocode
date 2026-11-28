/*
 * XREFs of ?OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18006A190
 * Callers:
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18006D4D0 (-OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV-$ComPtr@UIViewWrapper@ViewManagerInte.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z @ 0x180069554 (-ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z.c)
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJXZ @ 0x18006DF8C (-SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CStartExperienceManager::OnViewCreated(
        CStartExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v4; // rdx
  unsigned int v5; // edi
  HWND v6; // rax
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+44h] [rbp+Ch]

  v3 = CSingleViewShellExperience::SetPreferentialRMSettings((CStartExperienceManager *)((char *)this + 200));
  v5 = v3;
  if ( v3 >= 0 )
  {
    v6 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 29), v4);
    if ( v6 && !SetPropW(v6, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
    {
      v9 = -2147467259;
      v11 = 469LL;
      v12 = 2147500037LL;
    }
    else
    {
      v7 = *((_DWORD *)this + 116);
      Buffer = 0;
      v15 = v7;
      RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, &Buffer, 8u, 0LL);
      v8 = CStartExperienceManager::ReactivateHelper(
             (CStartExperienceManager *)((char *)this - 88),
             (const WCHAR *)L"OnShellModeChanged",
             *((_BYTE *)this + 536));
      v9 = v8;
      if ( v8 >= 0 )
        return v9;
      v12 = (unsigned int)v8;
      v11 = 474LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)v12);
    return v9;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1CA,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v5;
}
