/*
 * XREFs of ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60551673@@@details@wil@@QEAA_NXZ
 *     ?IsAadAccountAttached@HomeFolderSettings@@SA_NXZ
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreatePropertySheetPageW
 *     DestroyPropertySheetPage
 *     memset_0
 */

__int64 __fastcall CFolderOptionsPsx::AddPages(
        CFolderOptionsPsx *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  LPVOID *ppv; // rsi
  int String; // ebx
  char IsEnabled; // al
  unsigned int i; // esi
  __int64 v10; // r14
  unsigned int (*v11)(void); // rax
  HPROPSHEETPAGE v12; // rax
  struct _PSP *v13; // r14
  HRESULT v15; // [rsp+30h] [rbp-79h]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+40h] [rbp-69h] BYREF
  IID rclsid; // [rsp+B0h] [rbp+7h] BYREF

  ppv = (LPVOID *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    v15 = 0;
    goto LABEL_6;
  }
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"GlobalFolderSettings",
             2u,
             (unsigned __int16 *)&constPropSheetPagePointer,
             0x27u);
  if ( String >= 0 )
  {
    rclsid = 0LL;
    if ( !(unsigned int)GUIDFromStringW((__int64)&constPropSheetPagePointer, (__int64)&rclsid) )
    {
      return (unsigned int)-2147467259;
    }
    v15 = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_ef8ad2d3_ae36_11d1_b2d2_006097df8c11, ppv);
    String = v15;
    if ( v15 >= 0 )
    {
LABEL_6:
      if ( !*((_QWORD *)this + 5) )
      {
        IUnknown_QueryService(
          *((IUnknown **)this + 3),
          &IID_IShellBrowser,
          &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
          (void **)this + 5);
      }
      memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CFolderOptionsPsx::PropCallback;
      constPropSheetPagePointer.dwSize = 104;
      constPropSheetPagePointer.dwFlags = 128;
      constPropSheetPagePointer.lParam = (LPARAM)this;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_51721485>::GetImpl'::`2'::impl) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl) )
        {
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60551673>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60551673>::GetImpl'::`2'::impl);
          qword_180721030 = 1073741857LL;
          qword_180721038 = 0LL;
          off_180721028 = (__int64 (__fastcall *)(HWND, unsigned int, unsigned __int64, __int64))FolderOptionsDlgProc;
          if ( !IsEnabled )
          {
            g_dpData = (struct DLGPROCDATA near *)30016;
            goto LABEL_15;
          }
          goto LABEL_14;
        }
      }
      else if ( !HomeFolderSettings::IsAadAccountAttached() )
      {
        goto LABEL_15;
      }
      qword_180721038 = 0LL;
      off_180721028 = (__int64 (__fastcall *)(HWND, unsigned int, unsigned __int64, __int64))FolderOptionsDlgProc;
      qword_180721030 = 1073741857LL;
LABEL_14:
      g_dpData = (struct DLGPROCDATA near *)29968;
LABEL_15:
      for ( i = 0; i < 3; ++i )
      {
        v10 = 32LL * (int)i;
        if ( !SHRestricted(*(RESTRICTIONS *)((char *)&g_dpData + v10 + 16)) )
        {
          v11 = *(unsigned int (**)(void))((char *)&g_dpData + v10 + 24);
          if ( !v11 || v11() )
          {
            constPropSheetPagePointer.pszTemplate = (LPCWSTR)*(&g_dpData + 4 * (int)i);
            constPropSheetPagePointer.pfnDlgProc = *(DLGPROC *)((char *)&g_dpData + v10 + 8);
            v12 = CreatePropertySheetPageW(&constPropSheetPagePointer);
            v13 = v12;
            if ( v12 )
            {
              _InterlockedIncrement((volatile signed __int32 *)this + 8);
              if ( !a2(v12, a3) )
              {
                DestroyPropertySheetPage(v13);
                CFolderOptionsPsx::Release(this);
              }
            }
          }
        }
      }
      return (unsigned int)v15;
    }
  }
  return (unsigned int)String;
}
