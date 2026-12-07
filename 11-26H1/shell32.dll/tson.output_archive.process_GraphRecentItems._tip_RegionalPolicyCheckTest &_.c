/*
 * XREFs of ??$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@AEAAXAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::output_archive::process<GraphRecentItems::_tip_RegionalPolicyCheckTest &>(
        tson::output_archive *this,
        __int64 a2)
{
  int v4; // r9d
  __int64 v5; // r8
  const char *v6; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  const char *v9; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+48h] [rbp-10h]

  tson::output_archive::startNode(this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl);
  *((_BYTE *)this + 8) = 11;
  v6 = "isDisabledByRegionalPolicy";
  v7 = 26;
  v8 = a2 + 21;
  v9 = "policyCheckSucceeded";
  v11 = a2 + 20;
  *(_QWORD *)this = "policyState";
  v4 = *(_DWORD *)(a2 + 16);
  v10 = 20;
  tson::output_archive::write_value<unsigned long>((tson::write_buffer **)this, v4 == 0, v5, v4);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>((__int64)this, (__int64)&v9, (__int64)&v6);
  tson::output_archive::finishNode(this);
}
