/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x1801187BC
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z @ 0x180118740 (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18004CD30 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801189EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictio.c)
 *     ??R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ @ 0x180118AA0 (--R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180118BA0 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1801195F8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TryGetRestrictionAccessHKEY(unsigned int a1, __int64 a2, HKEY *a3, HKEY *a4)
{
  wil::details_abi *v6; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v8; // rbx
  int v9; // edi
  int v10; // eax
  __int64 v11; // r8
  HKEY v12; // rcx
  int RestrictionAccessHKEYWorker; // ebx
  HKEY v15; // rax
  HKEY v16; // rdx
  HKEY v17; // rax
  int v18[2]; // [rsp+30h] [rbp-59h] BYREF
  int v19[2]; // [rsp+38h] [rbp-51h] BYREF
  char v20; // [rsp+40h] [rbp-49h]
  _QWORD v21[4]; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v22[2]; // [rsp+68h] [rbp-21h] BYREF
  const char *v23; // [rsp+70h] [rbp-19h]
  __int64 v24; // [rsp+78h] [rbp-11h]
  __int16 v25; // [rsp+80h] [rbp-9h]
  __int64 v26; // [rsp+90h] [rbp+7h] BYREF
  HKEY v27; // [rsp+A0h] [rbp+17h] BYREF
  unsigned int v28; // [rsp+A8h] [rbp+1Fh] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v28 = a1;
  v26 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v27 = 0LL;
  hKey = 0LL;
  v21[0] = &v28;
  v21[1] = &v26;
  v21[2] = &v27;
  v21[3] = &hKey;
  *(_QWORD *)v22 = retaddr;
  v23 = "onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v24 = 0LL;
  v25 = 248;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetImpl'::`2'::impl,
    a2);
  LOBYTE(v6) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v6);
  v8 = ThreadLocalDataCache;
  *(_QWORD *)v18 = ThreadLocalDataCache;
  *(_QWORD *)v19 = 0LL;
  v9 = 0;
  if ( ThreadLocalDataCache )
  {
    v9 = *((_DWORD *)ThreadLocalDataCache + 4);
    v19[1] = v9;
    v19[0] = **((_DWORD **)ThreadLocalDataCache + 1);
    *((_DWORD *)ThreadLocalDataCache + 4) = v19[0];
  }
  v10 = _lambda_4284350457cc6051d0165c00ae9303ae_::operator()(v21);
  if ( v10 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v10,
      (__int64)v18,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (__int64)v22);
    v9 = v19[1];
    v8 = *(struct wil::details_abi::ThreadLocalData **)v18;
  }
  if ( v8 )
    *((_DWORD *)v8 + 4) = v9;
  v12 = v27;
  if ( v27 )
    goto LABEL_16;
  *(_QWORD *)v18 = &v27;
  *(_QWORD *)v19 = 0LL;
  v20 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(0LL, v28, v11, v26, v19);
  if ( v20 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      *(_QWORD *)v18,
      *(_QWORD *)v19);
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x118,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v27 )
      RegCloseKey(v27);
    return (unsigned int)RestrictionAccessHKEYWorker;
  }
  v12 = v27;
  if ( v27 )
  {
LABEL_16:
    v15 = v12;
    v12 = 0LL;
    v27 = 0LL;
    *a3 = v15;
    v16 = hKey;
    if ( hKey )
    {
      v17 = hKey;
      v16 = 0LL;
      hKey = 0LL;
      *a4 = v17;
    }
  }
  else
  {
    v16 = hKey;
  }
  if ( v16 )
  {
    RegCloseKey(v16);
    v12 = v27;
  }
  if ( v12 )
    RegCloseKey(v12);
  return 0LL;
}
