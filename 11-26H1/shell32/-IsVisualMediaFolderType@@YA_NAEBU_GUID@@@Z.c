/*
 * XREFs of ?IsVisualMediaFolderType@@YA_NAEBU_GUID@@@Z @ 0x18033EBF4
 * Callers:
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802520D4 (-AttachSemanticSearchCondition@CDefView@@AEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_policy@w.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18034CAAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA_NW.c)
 */

char __fastcall IsVisualMediaFolderType(GUID *rguid2)
{
  GUID **v2; // r8
  __int64 v3; // r8

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
  v2 = off_180721E78;
  while ( !IsEqualGUID(*v2, rguid2) )
  {
    v2 = (GUID **)(v3 + 8);
    if ( v2 == (GUID **)&off_180721EA0 )
      return 0;
  }
  return 1;
}
