/*
 * XREFs of ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61133658@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSDropTarget::_EffectFromFolder(CFSDropTarget *this)
{
  HRESULT v2; // eax
  __int64 v3; // r8
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  if ( *((_DWORD *)this + 22) == -1 )
  {
    *((_DWORD *)this + 22) = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61133658>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61133658>::GetImpl'::`2'::impl) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v2 = SHGetItemFromObject(*((IUnknown **)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v2 >= 0 )
      {
        *(_OWORD *)&pvar.vt = 0LL;
        if ( (int)GetKnownFolderId((struct IShellItem *)ppv, (struct _GUID *)&pvar, v3) >= 0
          && _(&pvar, &FOLDERID_Links) )
        {
          *((_DWORD *)this + 22) = 4;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1239LL,
          (__int64)"shell\\shell32\\fsdrptgt.cpp",
          (const char *)(unsigned int)v2);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    else if ( (int)DisplayNameOfFolder(*((IUnknown **)this + 5), 0x8000u, pszPath) >= 0
           && !PathIsUNCW(pszPath)
           && !(unsigned int)IsRemovableDevicePath((__int64)pszPath) )
    {
      ppv = 0LL;
      if ( (int)GetCachedIniForFolder(*((_QWORD *)this + 5), 0LL, 0LL, (__int64)&ppv) >= 0 )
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
