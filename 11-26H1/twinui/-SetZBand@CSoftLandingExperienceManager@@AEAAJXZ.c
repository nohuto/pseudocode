/*
 * XREFs of ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180205A84
 * Callers:
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802005F4 (-EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802032F0 (-OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180203EA0 (-OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800C9A00 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180212374 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::SetZBand(CSoftLandingExperienceManager *this)
{
  char *v1; // rdi
  TabletModeHelpers *v3; // rcx
  HWND WindowLongPtrW; // rbx
  HWND i; // rcx
  const char *v6; // r9
  __int64 v7; // rdx
  HWND v9; // rbx
  HWND j; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v14; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 104;
  if ( !*((_QWORD *)this + 16) )
    return 0LL;
  v14 = 4;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    if ( IsWindow(*((HWND *)this + 52)) )
    {
      WindowLongPtrW = (HWND)*((_QWORD *)this + 52);
      if ( (unsigned int)IsShellManagedWindow(WindowLongPtrW) )
      {
        for ( i = WindowLongPtrW;
              IsWindow(i) && (GetWindowLongPtrW(WindowLongPtrW, -16) & 0x40000000) != 0;
              i = WindowLongPtrW )
        {
          WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowLongPtrW, -8);
        }
        if ( !(unsigned int)GetWindowBand(WindowLongPtrW, &v14) )
        {
          v7 = 1941LL;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v7,
                   (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                   v6);
        }
      }
    }
  }
  else if ( !TabletModeHelpers::IsTabletMode(v3) )
  {
    if ( IsWindow(*((HWND *)this + 52)) )
    {
      v9 = (HWND)*((_QWORD *)this + 52);
      if ( (unsigned int)IsShellManagedWindow(v9) )
      {
        for ( j = v9; IsWindow(j) && (GetWindowLongPtrW(v9, -16) & 0x40000000) != 0; j = v9 )
          v9 = (HWND)GetWindowLongPtrW(v9, -8);
        if ( !(unsigned int)GetWindowBand(v9, &v14) )
        {
          v7 = 1965LL;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v7,
                   (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                   v6);
        }
      }
    }
  }
  v11 = CSingleViewShellExperience::SetWindowBand(v1);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7B2,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
