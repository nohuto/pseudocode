/*
 * XREFs of ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x18027D534
 * Callers:
 *     ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ @ 0x18027D910 (-v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18001B608 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005F058 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180066980 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F9CA0 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool OOBEExperienceManager::s_ShouldDisableHotkeys(void)
{
  HRESULT v0; // eax
  const char *v1; // r9
  __int64 v2; // rax
  size_t v3; // rdi
  const char *v4; // r9
  const WCHAR *v5; // rbx
  HRESULT v6; // eax
  bool v7; // bl
  const char *v8; // r9
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v12; // [rsp+40h] [rbp+8h]
  PWSTR ppszPath; // [rsp+48h] [rbp+10h] BYREF
  PWSTR pszPathOut; // [rsp+50h] [rbp+18h] BYREF

  ppszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&ppszPath,
    0LL);
  try
  {
    v0 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x5000u, 0LL, &ppszPath);
    if ( v0 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x128,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v0,
        v10);
    v2 = -1LL;
    do
      ++v2;
    while ( ppszPath[v2] );
    v3 = v2 + 37;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pszPathOut,
      (char *)ppszPath,
      v2 + 37,
      v1);
    v5 = pszPathOut;
    if ( !pszPathOut )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x12C,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v4);
    v6 = PathCchCombine(pszPathOut, v3, ppszPath, L"setup\\scripts\\DisableCMDRequest.TAG");
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x12D,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v6,
        v10);
    v7 = PathFileExistsW(v5);
    v12 = v7;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPathOut);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&ppszPath);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x130,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v8);
    return v12;
  }
  return v7;
}
