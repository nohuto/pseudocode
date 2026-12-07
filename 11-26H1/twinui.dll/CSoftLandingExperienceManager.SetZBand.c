/*
 * XREFs of ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ
 * Callers:
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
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
  {
    return 0LL;
  }
  v14 = 4;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    if ( IsWindow(*((HWND *)this + 52)) )
    {
      WindowLongPtrW = (HWND)*((_QWORD *)this + 52);
      if ( (unsigned int)IsShellManagedWindow((__int64)WindowLongPtrW) )
      {
        for ( i = WindowLongPtrW;
              IsWindow(i) && (GetWindowLongPtrW(WindowLongPtrW, -16) & 0x40000000) != 0;
              i = WindowLongPtrW )
        {
          WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowLongPtrW, -8);
        }
        if ( !(unsigned int)GetWindowBand((__int64)WindowLongPtrW, (__int64)&v14) )
        {
          v7 = 1941LL;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v7,
                   (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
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
      if ( (unsigned int)IsShellManagedWindow((__int64)v9) )
      {
        for ( j = v9; IsWindow(j) && (GetWindowLongPtrW(v9, -16) & 0x40000000) != 0; j = v9 )
        {
          v9 = (HWND)GetWindowLongPtrW(v9, -8);
        }
        if ( !(unsigned int)GetWindowBand((__int64)v9, (__int64)&v14) )
        {
          v7 = 1965LL;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v7,
                   (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                   v6);
        }
      }
    }
  }
  v11 = CSingleViewShellExperience::SetWindowBand((__int64)v1);
  v12 = v11;
  if ( v11 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1970LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
