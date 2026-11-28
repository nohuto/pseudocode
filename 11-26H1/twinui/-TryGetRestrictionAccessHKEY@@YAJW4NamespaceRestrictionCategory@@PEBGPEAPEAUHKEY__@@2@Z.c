/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x1802963B0
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z @ 0x18028F8F4 (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800136CC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800953B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x1800C4ECC (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180104CDC (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     ??0_lambda_ae337454327906a9bddbc0fde37e994c_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@AEAPEAIAEAPEAE@Z @ 0x18013E748 (--0_lambda_ae337454327906a9bddbc0fde37e994c_@@QEAA@PEAV-$SimpleVectorView@PEAUIContactActionCont.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18022F0D4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ @ 0x18028AA38 (--R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18029489C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictio.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TryGetRestrictionAccessHKEY(__int64 a1, __int64 a2, HKEY *a3, struct DiagnosticsInfo *a4)
{
  _QWORD *v6; // rbx
  __int64 v7; // r8
  int v8; // eax
  HKEY v9; // rax
  int RestrictionAccessHKEYWorker; // ebx
  struct DiagnosticsInfo v11; // rax
  unsigned int v13; // [rsp+38h] [rbp-29h] BYREF
  __int64 v14; // [rsp+40h] [rbp-21h] BYREF
  int v15[2]; // [rsp+48h] [rbp-19h] BYREF
  int v16[2]; // [rsp+50h] [rbp-11h] BYREF
  char v17; // [rsp+58h] [rbp-9h]
  unsigned int v18[2]; // [rsp+60h] [rbp-1h] BYREF
  const char *v19; // [rsp+68h] [rbp+7h]
  __int64 v20; // [rsp+70h] [rbp+Fh]
  __int16 v21; // [rsp+78h] [rbp+17h]
  _QWORD v22[5]; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  HKEY v24; // [rsp+D0h] [rbp+6Fh] BYREF
  struct DiagnosticsInfo v25; // [rsp+D8h] [rbp+77h] BYREF

  v14 = 0LL;
  v13 = 1;
  *a3 = 0LL;
  *a4 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v6 = _lambda_ae337454327906a9bddbc0fde37e994c_::_lambda_ae337454327906a9bddbc0fde37e994c_(
         v22,
         (__int64)&v13,
         (__int64)&v14,
         (__int64)&v24,
         (__int64)&v25);
  *(_QWORD *)v18 = retaddr;
  v19 = "onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v20 = 0LL;
  v21 = 248;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetImpl'::`2'::impl,
    1u,
    v7);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15);
  v8 = _lambda_4284350457cc6051d0165c00ae9303ae_::operator()((__int64)v6);
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (__int64)v15,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (__int64)v18);
  if ( *(_QWORD *)v15 )
    *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16[1];
  v9 = v24;
  if ( v24 )
    goto LABEL_9;
  *(_QWORD *)v15 = &v24;
  *(_QWORD *)v16 = 0LL;
  v17 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(0, v13, 0LL, v14, (HKEY)v16);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)v15);
  if ( RestrictionAccessHKEYWorker >= 0 )
  {
    v9 = v24;
    if ( !v24 )
    {
LABEL_11:
      RestrictionAccessHKEYWorker = 0;
      goto LABEL_12;
    }
LABEL_9:
    v24 = 0LL;
    *a3 = v9;
    v11 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      *a4 = v11;
    }
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x118,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)RestrictionAccessHKEYWorker);
LABEL_12:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v25);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v24);
  return (unsigned int)RestrictionAccessHKEYWorker;
}
