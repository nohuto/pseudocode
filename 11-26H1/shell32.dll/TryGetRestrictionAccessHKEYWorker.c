/*
 * XREFs of ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z
 * Callers:
 *     ??R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryCheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG3PEAPEAU1@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall TryGetRestrictionAccessHKEYWorker(int a1, int a2, __int64 a3, const WCHAR *a4, HKEY *a5)
{
  int v8; // ebx
  __int64 v9; // r9
  HKEY v10; // rax
  HKEY v11; // rcx
  HKEY v13; // [rsp+38h] [rbp-28h] BYREF
  char v14; // [rsp+40h] [rbp-20h]
  HKEY hKey; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a5 = 0LL;
  hKey = 0LL;
  v13 = 0LL;
  v14 = 1;
  v8 = TryCheckAndOpenRestrictionKey(HKEY_LOCAL_MACHINE, a1, a2, (__int64)a4, a4, &v13);
  if ( v14 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      v13);
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      211LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v8);
    v11 = hKey;
    if ( hKey )
    {
LABEL_7:
      RegCloseKey(v11);
    }
    return (unsigned int)v8;
  }
  v10 = hKey;
  if ( !hKey )
  {
    if ( (unsigned int)(a1 + 1) > 1 )
    {
      return 0LL;
    }
    hKey = 0LL;
    v13 = 0LL;
    v14 = 1;
    v8 = TryCheckAndOpenRestrictionKey(HKEY_CURRENT_USER, a1, a2, v9, a4, &v13);
    if ( v14 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        v13);
    }
    if ( v8 >= 0 )
    {
      v10 = hKey;
      if ( !hKey )
      {
        return 0LL;
      }
      goto LABEL_5;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      225LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v8);
    v11 = hKey;
    if ( hKey )
    {
      goto LABEL_7;
    }
    return (unsigned int)v8;
  }
LABEL_5:
  *a5 = v10;
  return 0LL;
}
