/*
 * XREFs of ?GetNewMenuCacheStamp@@YAJPEAUSHELLNEW_CACHE_STAMP@@@Z @ 0x180068EAC
 * Callers:
 *     ?IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ @ 0x18004BCA4 (-IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134AD8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180231220 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetNewMenuCacheStamp(struct SHELLNEW_CACHE_STAMP *a1)
{
  HKEY *v2; // rax
  LSTATUS v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // eax
  __int64 v7; // rdx
  unsigned int phkResult; // [rsp+20h] [rbp-38h]
  HKEY hkey; // [rsp+30h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)a1 = 0LL;
  hkey = 0LL;
  v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
         0,
         0x20019u,
         v2);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( (v4 & 0x80000000) == 0 )
  {
    pcbData = 8;
    v5 = SHQueryValueExW(hkey, L"~reserved~", 0LL, 0LL, a1, &pcbData);
    if ( v5 )
    {
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x883,
             (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
             (const char *)v5,
             phkResult);
      if ( hkey )
        RegCloseKey(hkey);
      return v4;
    }
    if ( pcbData == 8 )
    {
      if ( hkey )
        RegCloseKey(hkey);
      return 0LL;
    }
    v4 = -2147019873;
    v7 = 2180LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (int)"shell\\shell32\\unicpp\\newmenu.cpp", (const char *)v4);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
    return v4;
  }
  if ( v4 != -2147024894 )
  {
    v7 = 2175LL;
    goto LABEL_18;
  }
  if ( hkey )
    RegCloseKey(hkey);
  return 2147942402LL;
}
