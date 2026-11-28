/*
 * XREFs of ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802520D4
 * Callers:
 *     ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z @ 0x1803459AC (-TryAttachSemanticSearchCondition@CDefView@@QEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_polic.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x180157550 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1801EFF44 (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 *     ??$DefView_AdditionalSearchParametersSet@W4Variant_FI45262758@@AEAII@FileExplorerTelemetry@@SAX$$QEAW4Variant_FI45262758@@AEAI$$QEAI@Z @ 0x1802522E0 (--$DefView_AdditionalSearchParametersSet@W4Variant_FI45262758@@AEAII@FileExplorerTelemetry@@SAX$.c)
 *     ?SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tagMERGE_STRATEGY@@@Z @ 0x180252370 (-SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tag.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180252688 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA-.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA?AW4Variant_FI45262758@@W4VariantReportingKind@3@_N@Z @ 0x1802527C8 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA-A.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsVisualMediaFolderType@@YA_NAEBU_GUID@@@Z @ 0x18033EBF4 (-IsVisualMediaFolderType@@YA_NAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefView::AttachSemanticSearchCondition(CDefView *this, __int64 *a2)
{
  unsigned __int8 Variant; // al
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  _BYTE v11[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-48h]
  struct IFolderTypeDescription *v13; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-38h] BYREF
  GUID rguid2; // [rsp+50h] [rbp-30h] BYREF
  GUID v16; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v12 = a2;
  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
  v5 = (unsigned int)Variant - 1;
  if ( Variant != 1 )
  {
    if ( Variant == 2 )
    {
      v14 = 0;
      v13 = 0LL;
      if ( (int)CDefView::_GetFolderTypeDescription(this, &v13) >= 0 )
        (*(void (__fastcall **)(struct IFolderTypeDescription *, unsigned int *))(*(_QWORD *)v13 + 56LL))(v13, &v14);
      v6 = ((v14 - 2) & 0xFFFFFFFD) != 0 ? 5 : 3;
    }
    else
    {
      if ( Variant != 3 )
      {
        v5 = (unsigned int)Variant - 4;
        if ( Variant == 4 )
        {
          v6 = 5;
          goto LABEL_21;
        }
        if ( Variant == 5 )
        {
          v6 = 2;
          goto LABEL_21;
        }
        goto LABEL_20;
      }
      rguid2 = *(GUID *)((char *)this + 504);
      v7 = *((_QWORD *)this + 116);
      if ( v7 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, GUID *))(*(_QWORD *)v7 + 24LL))(v7, 94LL, 0LL, &rguid2);
      v16 = FOLDERTYPEID_Generic;
      v13 = 0LL;
      if ( (int)CDefView::_GetFolderTypeDescription(this, &v13) >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct IFolderTypeDescription *, GUID *))(*(_QWORD *)v13 + 24LL))(v13, &v16);
        wil::details::in1diag3::Log_IfFailedWithExpected(
          retaddr,
          (void *)0x3B59,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)v8,
          1u,
          0x80004005);
      }
      if ( IsVisualMediaFolderType(&rguid2) || (v6 = 5, IsVisualMediaFolderType(&v16)) )
        v6 = 3;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    goto LABEL_21;
  }
LABEL_20:
  v6 = 7;
LABEL_21:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::GetCachedVariantState(v5, &v13);
  v9 = HIDWORD(v13);
  LODWORD(v13) = HIDWORD(v13);
  v14 = v6;
  v11[0] = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
  FileExplorerTelemetry::DefView_AdditionalSearchParametersSet<enum Variant_FI45262758,unsigned int &,unsigned int>(
    v11,
    &v13,
    &v14);
  v10 = StructuredQuery1::SetSemanticSearchParameters(*a2, v6, v9);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B74,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v10);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a2);
}
