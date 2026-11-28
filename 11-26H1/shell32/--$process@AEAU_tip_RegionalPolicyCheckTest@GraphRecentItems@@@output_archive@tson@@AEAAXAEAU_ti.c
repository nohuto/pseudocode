/*
 * XREFs of ??$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@AEAAXAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z @ 0x1804D963C
 * Callers:
 *     ?serialize@?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804DAF40 (-serialize@-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EEAA.c)
 * Callees:
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z @ 0x1800DC18C (--$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800DC2E8 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802E3C80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4R.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x18030E1E0 (--$process@V-$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0@Z.c)
 */

void __fastcall tson::output_archive::process<GraphRecentItems::_tip_RegionalPolicyCheckTest &>(
        tson::output_archive *this,
        __int64 a2)
{
  int v4; // r9d
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // [rsp+20h] [rbp-38h] BYREF
  char v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  const char *v10; // [rsp+38h] [rbp-20h] BYREF
  char v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+48h] [rbp-10h]

  tson::output_archive::startNode(this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl);
  *((_BYTE *)this + 8) = 11;
  v7 = "isDisabledByRegionalPolicy";
  v8 = 26;
  v9 = a2 + 21;
  v10 = "policyCheckSucceeded";
  v12 = a2 + 20;
  *(_QWORD *)this = "policyState";
  v4 = *(_DWORD *)(a2 + 16);
  v11 = 20;
  LOBYTE(v5) = v4 == 0;
  tson::output_archive::write_value<unsigned long>((__int64)this, v5, v6, v4);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>((__int64)this, (__int64)&v10, (__int64)&v7);
  tson::output_archive::finishNode(this);
}
