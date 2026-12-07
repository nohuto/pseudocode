/*
 * XREFs of ?SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAutoComplete::SetForceClassicLightMode(CAutoComplete *this, int a2)
{
  int v4; // edi
  __int64 v5; // rdx
  DWORD SysColor; // eax
  HWND v8; // rcx
  LRESULT v9; // rax
  HWND v10; // rcx
  LRESULT v11; // rax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 188) )
  {
    if ( a2 )
    {
      if ( *((_BYTE *)this + 1441) )
      {
        v4 = SetDarkModeForWindows::AllowDarkModeForWindow(
               (CAutoComplete *)((char *)this + 1472),
               *((_QWORD *)this + 160),
               0,
               0);
        if ( v4 < 0 )
        {
          v5 = 773LL;
LABEL_6:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v5,
            (__int64)"shell\\shell32\\autocomp.cpp",
            (const char *)(unsigned int)v4);
          return (unsigned int)v4;
        }
        v4 = SetDarkModeForWindows::AllowDarkModeForWindow(
               (CAutoComplete *)((char *)this + 1472),
               *((_QWORD *)this + 161),
               0,
               0);
        if ( v4 < 0 )
        {
          v5 = 774LL;
          goto LABEL_6;
        }
        v4 = SetDarkModeForWindows::AllowDarkModeForWindow(
               (CAutoComplete *)((char *)this + 1472),
               *((_QWORD *)this + 162),
               0,
               0);
        if ( v4 < 0 )
        {
          v5 = 775LL;
          goto LABEL_6;
        }
        SetWindowTheme(*((HWND *)this + 161), 0LL, 0LL);
        SetWindowTheme(*((HWND *)this + 162), 0LL, 0LL);
        if ( *((_QWORD *)this + 160) )
        {
          SysColor = GetSysColor(5);
          SendMessageW(*((HWND *)this + 160), 0x1001u, 0LL, SysColor);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
        {
          if ( *((_DWORD *)this + 354) )
          {
            v8 = (HWND)*((_QWORD *)this + 160);
            if ( v8 )
            {
              v9 = SendMessageW(v8, 0x104Eu, 0LL, 0LL);
              if ( v9 )
              {
                AllowDarkModeForWindowWithParentFallback(v9, 0LL);
              }
            }
          }
        }
        *((_BYTE *)this + 1441) = 0;
      }
    }
    else if ( !*((_BYTE *)this + 1441) )
    {
      v4 = SetDarkModeForWindows::AllowDarkModeForWindow(
             (CAutoComplete *)((char *)this + 1472),
             *((_QWORD *)this + 160),
             1,
             0);
      if ( v4 < 0 )
      {
        v5 = 798LL;
        goto LABEL_6;
      }
      v4 = SetDarkModeForWindows::AllowDarkModeForWindow(
             (CAutoComplete *)((char *)this + 1472),
             *((_QWORD *)this + 161),
             1,
             0);
      if ( v4 < 0 )
      {
        v5 = 799LL;
        goto LABEL_6;
      }
      v4 = SetDarkModeForWindows::AllowDarkModeForWindow(
             (CAutoComplete *)((char *)this + 1472),
             *((_QWORD *)this + 162),
             1,
             0);
      if ( v4 < 0 )
      {
        v5 = 800LL;
        goto LABEL_6;
      }
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      SetWindowTheme(*((HWND *)this + 162), L"Explorer", 0LL);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
      {
        if ( *((_DWORD *)this + 354) )
        {
          v10 = (HWND)*((_QWORD *)this + 160);
          if ( v10 )
          {
            v11 = SendMessageW(v10, 0x104Eu, 0LL, 0LL);
            if ( v11 )
            {
              LOBYTE(v12) = 1;
              AllowDarkModeForWindowWithParentFallback(v11, v12);
            }
          }
        }
      }
      *((_BYTE *)this + 1441) = 1;
    }
  }
  return 0LL;
}
