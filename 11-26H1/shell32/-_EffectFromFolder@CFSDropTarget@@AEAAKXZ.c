/*
 * XREFs of ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1800A464C
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1800A3F9C (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180227D90 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800A4E9C (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800FFD5C (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61133658@@@details@wil@@QEAA_NXZ @ 0x18024476C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61133658@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSDropTarget::_EffectFromFolder(CFSDropTarget *this)
{
  int v2; // r9d
  HRESULT v3; // eax
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  if ( *((_DWORD *)this + 22) == -1 )
  {
    *((_DWORD *)this + 22) = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61133658>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61133658>::GetImpl'::`2'::impl) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v3 = SHGetItemFromObject(*((IUnknown **)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v3 >= 0 )
      {
        *(_OWORD *)&pvar.vt = 0LL;
        if ( GetKnownFolderId((struct IShellItem *)ppv, (struct _GUID *)&pvar) >= 0
          && (unsigned __int8)_(&pvar, &FOLDERID_Links) )
        {
          *((_DWORD *)this + 22) = 4;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4D7,
          (int)"shell\\shell32\\fsdrptgt.cpp",
          (const char *)(unsigned int)v3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    else if ( DisplayNameOfFolder(*((struct IShellFolder **)this + 5), 0x8000u, pszPath, v2) >= 0
           && !PathIsUNCW(pszPath)
           && !IsRemovableDevicePath(pszPath) )
    {
      ppv = 0LL;
      if ( (int)GetCachedIniForFolder(*((_QWORD *)this + 5), 0LL, 0LL, &ppv) >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        if ( (*(int (__fastcall **)(void *, const wchar_t *, const wchar_t *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)ppv + 40LL))(
               ppv,
               L".ShellClassInfo",
               L"DefaultDropEffect",
               0LL,
               19,
               &pvar) >= 0 )
        {
          *((_DWORD *)this + 22) = pvar.lVal;
          PropVariantClear(&pvar);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return *((unsigned int *)this + 22);
}
