/*
 * XREFs of ?SetZBand@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x180067AE8
 * Callers:
 *     ?OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067670 (-OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067820 (-OnViewCloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnIdleStateFlagsChanged@CActionCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180068610 (-OnIdleStateFlagsChanged@CActionCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?IsSoftLandingState@CActionCenterExperienceManager@@CA_NW4ActionCenterViewState@1@@Z @ 0x180062E74 (-IsSoftLandingState@CActionCenterExperienceManager@@CA_NW4ActionCenterViewState@1@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800EE83C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CActionCenterExperienceManager::SetZBand(__int64 a1, int a2)
{
  unsigned int v3; // esi
  TabletModeHelpers *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  HWND WindowLongPtrW; // rbx
  HWND i; // rcx
  const char *v10; // r9
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 112) )
    return 0LL;
  v3 = 4;
  v13 = 4;
  if ( CActionCenterExperienceManager::IsSoftLandingState(a2) )
  {
    if ( !TabletModeHelpers::IsTabletMode(v4) && IsWindow(*(HWND *)(a1 + 448)) )
    {
      WindowLongPtrW = *(HWND *)(a1 + 448);
      for ( i = WindowLongPtrW;
            IsWindow(i) && (GetWindowLongPtrW(WindowLongPtrW, -16) & 0x40000000) != 0;
            i = WindowLongPtrW )
      {
        WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowLongPtrW, -8);
      }
      if ( !(unsigned int)GetWindowBand(WindowLongPtrW, &v13) )
        return wil::details::in1diag3::Return_GetLastErrorPreRelease(
                 retaddr,
                 (void *)0x4AD,
                 (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
                 v10);
    }
    v3 = v13;
  }
  else if ( (_DWORD)v4 == 1 )
  {
    if ( *(_BYTE *)(a1 + 380) )
      v3 = 18;
    v13 = v3;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 112) + 40LL))(*(_QWORD *)(a1 + 112), v3);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x4B9,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    (const char *)(unsigned int)v5,
    v11);
  return v6;
}
