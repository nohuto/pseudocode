/*
 * XREFs of ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z
 * Callers:
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LogAppDefaultInfo@@YAJPEBGZZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        char a3)
{
  DWORD v4; // eax
  HRESULT v5; // eax
  int v6; // eax
  void **v7; // rax
  int OEMDefaultAssocFilePath; // eax
  int v9; // eax
  int v10; // eax
  DWORD v11; // eax
  HRESULT v12; // eax
  int v13; // eax
  int pstmTemplate; // [rsp+20h] [rbp-258h]
  int pstmTemplatea; // [rsp+20h] [rbp-258h]
  int pstmTemplateb; // [rsp+20h] [rbp-258h]
  __int64 v18; // [rsp+30h] [rbp-248h] BYREF
  IStream *ppstm; // [rsp+38h] [rbp-240h] BYREF
  __int64 v20[2]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Dst[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( a3 )
  {
    v4 = ExpandEnvironmentStringsW(a2, Dst, 0x104u) - 1;
    if ( v4 > 0x103 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        432LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        v4 > 0x103 ? (const char *)0x8007007ALL : 0,
        pstmTemplate);
    }
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    v5 = SHCreateStreamOnFileEx(Dst, 0, 0, 0, 0LL, &ppstm);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        435LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v5,
        pstmTemplatea);
    }
    v6 = ApplyDefaultAssociationsXmlForPolicy((__int64)ppstm, 0);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        436LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v6,
        pstmTemplatea);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
  }
  else
  {
    LogAppDefaultInfo(L"AppDefaults-ApplyOEMDefaultAssociations");
    v18 = 0LL;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v18);
    OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath((unsigned __int16 **)v7);
    if ( OEMDefaultAssocFilePath < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        447LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)OEMDefaultAssocFilePath,
        pstmTemplate);
    }
    v20[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    v9 = SHCreateStreamOnDllResourceW(v18, 24LL, (__int64)L"XML", (__int64)v20);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        450LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v9,
        pstmTemplate);
    }
    v10 = ApplyDefaultAssociationsXml(v20[0], 0);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        451LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v10,
        pstmTemplate);
    }
    v11 = ExpandEnvironmentStringsW(a2, Dst, 0x104u) - 1;
    if ( v11 > 0x103 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        455LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        v11 > 0x103 ? (const char *)0x8007007ALL : 0,
        pstmTemplate);
    }
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    v12 = SHCreateStreamOnFileEx(Dst, 0, 0, 0, 0LL, &ppstm);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        458LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v12,
        pstmTemplateb);
    }
    v13 = ApplyDefaultAssociationsXml((__int64)ppstm, 0);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        459LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v13,
        pstmTemplateb);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v18);
  }
  return 0LL;
}
