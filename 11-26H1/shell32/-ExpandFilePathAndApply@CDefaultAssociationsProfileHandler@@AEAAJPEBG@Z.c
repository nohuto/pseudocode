/*
 * XREFs of ?ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1805BF218
 * Callers:
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1805BFD60 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1805BFE90 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x180203FE0 (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z @ 0x1802041F4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x18054982C (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C1060 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotati_ea_1805C1060.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefaultAssociationsProfileHandler::ExpandFilePathAndApply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2)
{
  void **v2; // rax
  int OEMDefaultAssocFilePath; // eax
  int v4; // eax
  int v5; // eax
  DWORD v6; // eax
  HRESULT v7; // eax
  int v8; // eax
  wil *v9; // rcx
  __int64 result; // rax
  unsigned int v12; // ebx
  int pstmTemplate; // [rsp+20h] [rbp-258h]
  int pstmTemplatea; // [rsp+20h] [rbp-258h]
  void *v15; // [rsp+30h] [rbp-248h] BYREF
  IStream *ppstm; // [rsp+38h] [rbp-240h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Dst[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl);
    LogAppDefaultInfo(L"AppDefaults-ApplyOEMDefaultAssociations");
    v15 = 0LL;
    v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v15);
    OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath((unsigned __int16 **)v2);
    if ( OEMDefaultAssocFilePath < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x18F,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)OEMDefaultAssocFilePath,
        pstmTemplate);
    v17[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    v4 = SHCreateStreamOnDllResourceW(v15, 24LL, L"XML", v17);
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x193,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v4,
        pstmTemplate);
    LogAppDefaultInfo(L"AppDefaults-ApplyOEMDefaultAssociations - apply dll resource");
    v5 = ApplyDefaultAssociationsXml(v17[0], 8u);
    if ( v5 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x196,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v5,
        pstmTemplate);
    v6 = ExpandEnvironmentStringsW(L"%windir%\\system32\\oemdefaultassociations.xml", Dst, 0x104u) - 1;
    if ( v6 > 0x103 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x19B,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        v6 > 0x103 ? (const char *)0x8007007ALL : 0,
        pstmTemplate);
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    v7 = SHCreateStreamOnFileEx(Dst, 0, 0, 0, 0LL, &ppstm);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x19E,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v7,
        pstmTemplatea);
    LogAppDefaultInfo(L"AppDefaults-ApplyOEMDefaultAssociations - apply xml file");
    v8 = ApplyDefaultAssociationsXml((__int64)ppstm, 8u);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x1A2,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v8,
        pstmTemplatea);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v15);
    result = 0LL;
  }
  catch ( ... )
  {
    result = wil::ResultFromCaughtException(v9);
    v12 = result;
    if ( (int)result < 0 )
    {
      if ( (_DWORD)result == -2147024894 )
        return 2147942402LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A7,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)result);
      return v12;
    }
  }
  return result;
}
