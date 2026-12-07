/*
 * XREFs of ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z
 * Callees:
 *     ??$DefView_AdditionalSearchParametersSet@W4Variant_FI45262758@@AEAII@FileExplorerTelemetry@@SAX$$QEAW4Variant_FI45262758@@AEAI$$QEAI@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA?AW4Variant_FI45262758@@W4VariantReportingKind@3@_N@Z
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?IsVisualMediaFolderType@@YA_NAEBU_GUID@@@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tagMERGE_STRATEGY@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefView::AttachSemanticSearchCondition(CDefView *this, __int64 **a2)
{
  unsigned __int8 Variant; // al
  wil::details *v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned __int8 v11[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 **v12; // [rsp+38h] [rbp-48h]
  struct IFolderTypeDescription *v13; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-38h] BYREF
  struct _GUID v15; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v16; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v12 = a2;
  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
  v5 = (wil::details *)((unsigned int)Variant - 1);
  if ( Variant != 1 )
  {
    if ( Variant == 2 )
    {
      v14 = 0;
      v13 = 0LL;
      if ( (int)CDefView::_GetFolderTypeDescription(this, &v13) >= 0 )
      {
        (*(void (__fastcall **)(struct IFolderTypeDescription *, unsigned int *))(*(_QWORD *)v13 + 56LL))(v13, &v14);
      }
      v6 = ((v14 - 2) & 0xFFFFFFFD) != 0 ? 5 : 3;
    }
    else
    {
      if ( Variant != 3 )
      {
        v5 = (wil::details *)((unsigned int)Variant - 4);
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
      v15 = *(struct _GUID *)((char *)this + 504);
      v7 = *((_QWORD *)this + 116);
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v7 + 24LL))(v7, 94LL, 0LL, &v15);
      }
      v16 = FOLDERTYPEID_Generic;
      v13 = 0LL;
      if ( (int)CDefView::_GetFolderTypeDescription(this, &v13) >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct IFolderTypeDescription *, struct _GUID *))(*(_QWORD *)v13 + 24LL))(
               v13,
               &v16);
        wil::details::in1diag3::Log_IfFailedWithExpected(
          retaddr,
          15193LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)v8,
          1u,
          0x80004005);
      }
      if ( IsVisualMediaFolderType(&v15) || (v6 = 5, IsVisualMediaFolderType(&v16)) )
      {
        v6 = 3;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    goto LABEL_21;
  }
LABEL_20:
  v6 = 7;
LABEL_21:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::GetCachedVariantState(v5, (signed __int64 *)&v13);
  v9 = HIDWORD(v13);
  LODWORD(v13) = HIDWORD(v13);
  v14 = v6;
  v11[0] = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
  FileExplorerTelemetry::DefView_AdditionalSearchParametersSet<enum Variant_FI45262758,unsigned int &,unsigned int>(
    v11,
    (int *)&v13,
    &v14);
  v10 = StructuredQuery1::SetSemanticSearchParameters(*a2, v6, v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      15220LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v10);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a2);
}
