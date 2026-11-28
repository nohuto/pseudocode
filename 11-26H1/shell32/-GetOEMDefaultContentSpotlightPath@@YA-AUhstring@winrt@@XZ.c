/*
 * XREFs of ?GetOEMDefaultContentSpotlightPath@@YA?AUhstring@winrt@@XZ @ 0x1804FB044
 * Callers:
 *     ?IsDesktopSpotlightOEMImage@@YA_NPEBG@Z @ 0x1804FC260 (-IsDesktopSpotlightOEMImage@@YA_NPEBG@Z.c)
 *     ?IsOEMCustomDesktopSpotlightTheme@@YA_NXZ @ 0x1804FC3CC (-IsOEMCustomDesktopSpotlightTheme@@YA_NXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG@Z @ 0x180205B0C (--$ExpandEnvironmentStringsW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@P_ea_180205B0C.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x1804FA4DC (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall GetOEMDefaultContentSpotlightPath(_QWORD *a1)
{
  winrt::impl **v2; // rax
  unsigned int v3; // r8d
  void *v5[3]; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v6[264]; // [rsp+50h] [rbp-228h] BYREF

  v5[1] = a1;
  *a1 = 0LL;
  memset_0(v6, 0, 0x208uLL);
  if ( (int)SHRegGetStringEx(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes",
              L"WindowsSpotlightDefaultContent",
              2u,
              v6,
              0x104u) >= 0 )
  {
    v2 = (winrt::impl **)wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
                           v5,
                           (__int64)v6);
    winrt::hstring::operator=((void **)a1, *v2, v3);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v5);
  }
  return a1;
}
