/*
 * XREFs of ?SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z @ 0x180467AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803171E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18031724C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CAutoComplete::SetForceClassicLightMode(HWND *this, int a2)
{
  int v4; // edi
  __int64 v5; // rdx
  DWORD SysColor; // eax
  HWND v8; // rcx
  LRESULT v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  HWND v12; // rcx
  LRESULT v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(this + 188) )
  {
    if ( a2 )
    {
      if ( *((_BYTE *)this + 1441) )
      {
        v4 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(this + 184), this[160], 0, 0);
        if ( v4 < 0 )
        {
          v5 = 773LL;
LABEL_6:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v5,
            (int)"shell\\shell32\\autocomp.cpp",
            (const char *)(unsigned int)v4);
          return (unsigned int)v4;
        }
        v4 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(this + 184), this[161], 0, 0);
        if ( v4 < 0 )
        {
          v5 = 774LL;
          goto LABEL_6;
        }
        v4 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(this + 184), this[162], 0, 0);
        if ( v4 < 0 )
        {
          v5 = 775LL;
          goto LABEL_6;
        }
        SetWindowTheme(this[161], 0LL, 0LL);
        SetWindowTheme(this[162], 0LL, 0LL);
        if ( this[160] )
        {
          SysColor = GetSysColor(5);
          SendMessageW(this[160], 0x1001u, 0LL, SysColor);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
        {
          if ( *((_DWORD *)this + 354) )
          {
            v8 = this[160];
            if ( v8 )
            {
              v9 = SendMessageW(v8, 0x104Eu, 0LL, 0LL);
              if ( v9 )
                AllowDarkModeForWindowWithParentFallback(v9, 0LL, v10, v11);
            }
          }
        }
        *((_BYTE *)this + 1441) = 0;
      }
    }
    else if ( !*((_BYTE *)this + 1441) )
    {
      v4 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(this + 184), this[160], 1, 0);
      if ( v4 < 0 )
      {
        v5 = 798LL;
        goto LABEL_6;
      }
      v4 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(this + 184), this[161], 1, 0);
      if ( v4 < 0 )
      {
        v5 = 799LL;
        goto LABEL_6;
      }
      v4 = SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(this + 184), this[162], 1, 0);
      if ( v4 < 0 )
      {
        v5 = 800LL;
        goto LABEL_6;
      }
      SetWindowTheme(this[161], L"Explorer", 0LL);
      SetWindowTheme(this[162], L"Explorer", 0LL);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
      {
        if ( *((_DWORD *)this + 354) )
        {
          v12 = this[160];
          if ( v12 )
          {
            v13 = SendMessageW(v12, 0x104Eu, 0LL, 0LL);
            if ( v13 )
            {
              LOBYTE(v14) = 1;
              AllowDarkModeForWindowWithParentFallback(v13, v14, v15, v16);
            }
          }
        }
      }
      *((_BYTE *)this + 1441) = 1;
    }
  }
  return 0LL;
}
