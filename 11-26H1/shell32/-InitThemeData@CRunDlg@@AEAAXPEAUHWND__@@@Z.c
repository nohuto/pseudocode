/*
 * XREFs of ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031315C
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180312B88 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180314590 (-OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801E8F1C (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18031724C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall CRunDlg::InitThemeData(CRunDlg *this, HWND a2)
{
  int v4; // eax
  const WCHAR *v5; // rdx
  HTHEME v6; // rax
  COLORREF v7; // ecx
  HBRUSH SolidBrush; // rax
  HTHEME v9; // rax
  COLORREF color; // [rsp+30h] [rbp-18h] BYREF

  if ( IsThemeActive() )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      if ( __CFSHR__(*((_DWORD *)this + 16), 5) && (unsigned __int8)ShouldAppsUseDarkMode() )
        v4 = 32;
      else
        v4 = 0;
      *((_DWORD *)this + 16) &= ~0x20u;
      *((_DWORD *)this + 16) |= v4;
      v5 = L"DarkMode_DarkTheme::TaskDialog";
      if ( !__CFSHR__(*((_DWORD *)this + 16), 6) )
        v5 = L"TaskDialog";
      v6 = OpenThemeData(a2, v5);
      *((_QWORD *)this + 9) = v6;
      if ( v6 )
      {
        color = 0;
        if ( GetThemeColor(v6, 1, 0, 3802, &color) >= 0 )
        {
          v7 = color;
          *((_DWORD *)this + 22) = color;
          *((_QWORD *)this + 10) = CreateSolidBrush(v7);
        }
        if ( GetThemeColor(*((HTHEME *)this + 9), 15, 0, 3802, &color) >= 0 )
        {
          SolidBrush = CreateSolidBrush(color);
          wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
            (void **)this + 12,
            SolidBrush);
        }
      }
    }
    else
    {
      v9 = OpenThemeData(a2, L"TASKDIALOG");
      *((_QWORD *)this + 9) = v9;
      if ( v9 )
      {
        color = 0;
        if ( GetThemeColor(v9, 1, 0, 3802, &color) >= 0 )
          *((_QWORD *)this + 10) = CreateSolidBrush(color);
      }
    }
  }
}
