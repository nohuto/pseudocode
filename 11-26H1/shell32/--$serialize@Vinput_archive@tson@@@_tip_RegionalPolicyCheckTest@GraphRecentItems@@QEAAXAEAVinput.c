/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1804D96DC
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1804DABA0 (-deserialize@-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EE.c)
 * Callees:
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800FC0F4 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1800FC228 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800FC274 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x1802669AC (--$process@V-$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802E3C80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4R.c)
 */

char __fastcall GraphRecentItems::_tip_RegionalPolicyCheckTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v4; // edi
  const char *v6; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  const char *v9; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+48h] [rbp-10h]
  int v12; // [rsp+60h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl);
  v7 = 26;
  v6 = "isDisabledByRegionalPolicy";
  v4 = 0;
  v10 = 20;
  v8 = a1 + 21;
  *(_BYTE *)(a2 + 24) = 11;
  v9 = "policyCheckSucceeded";
  v11 = a1 + 20;
  *(_QWORD *)(a2 + 16) = "policyState";
  v12 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v12, 4uLL);
    v4 = v12;
  }
  *(_DWORD *)(a1 + 16) = v4;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(
           (tson::input_archive *)a2,
           (__int64)&v9,
           (__int64 *)&v6);
}
