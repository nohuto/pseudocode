/*
 * XREFs of ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z
 *     __security_check_cookie
 */

void __fastcall CRunDlg::InitThemeData(CRunDlg *this, HWND a2)
{
  __int64 v4; // rcx
  int v5; // eax
  const WCHAR *v6; // rdx
  HTHEME v7; // rax
  COLORREF v8; // ecx
  HBRUSH SolidBrush; // rax
  HTHEME v10; // rax
  COLORREF color; // [rsp+30h] [rbp-18h] BYREF

  if ( IsThemeActive() )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      if ( __CFSHR__(*((_DWORD *)this + 16), 5) && (unsigned __int8)ShouldAppsUseDarkMode(v4) )
      {
        v5 = 32;
      }
      else
      {
        v5 = 0;
      }
      *((_DWORD *)this + 16) &= ~0x20u;
      *((_DWORD *)this + 16) |= v5;
      v6 = L"DarkMode_DarkTheme::TaskDialog";
      if ( !__CFSHR__(*((_DWORD *)this + 16), 6) )
      {
        v6 = L"TaskDialog";
      }
      v7 = OpenThemeData(a2, v6);
      *((_QWORD *)this + 9) = v7;
      if ( v7 )
      {
        color = 0;
        if ( GetThemeColor(v7, 1, 0, 3802, &color) >= 0 )
        {
          v8 = color;
          *((_DWORD *)this + 22) = color;
          *((_QWORD *)this + 10) = CreateSolidBrush(v8);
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
      v10 = OpenThemeData(a2, L"TASKDIALOG");
      *((_QWORD *)this + 9) = v10;
      if ( v10 )
      {
        color = 0;
        if ( GetThemeColor(v10, 1, 0, 3802, &color) >= 0 )
        {
          *((_QWORD *)this + 10) = CreateSolidBrush(color);
        }
      }
    }
  }
}
