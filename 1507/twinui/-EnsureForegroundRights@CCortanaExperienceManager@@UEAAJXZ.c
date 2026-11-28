/*
 * XREFs of ?EnsureForegroundRights@CCortanaExperienceManager@@UEAAJXZ @ 0x18001A260
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureRegisteredForForegroundControl@CCortanaExperienceManager@@AEAAJXZ @ 0x18001A15C (-EnsureRegisteredForForegroundControl@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::EnsureForegroundRights(ExperienceManagerUtils **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v4; // rdx
  HWND v5; // rax
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CCortanaExperienceManager::EnsureRegisteredForForegroundControl((CCortanaExperienceManager *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v7 = 859LL;
LABEL_7:
    v8 = (unsigned int)v2;
    goto LABEL_9;
  }
  v2 = (*(__int64 (__fastcall **)(ExperienceManagerUtils *))(*(_QWORD *)this[85] + 24LL))(this[85]);
  v3 = v2;
  if ( v2 < 0 )
  {
    v7 = 860LL;
    goto LABEL_7;
  }
  v5 = ExperienceManagerUtils::WindowFromViewWrapper(this[52], v4);
  if ( SetForegroundWindow(v5) )
    return 0LL;
  v3 = -2147024891;
  v7 = 861LL;
  v8 = 2147942405LL;
LABEL_9:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)v8,
    v9);
  return v3;
}
