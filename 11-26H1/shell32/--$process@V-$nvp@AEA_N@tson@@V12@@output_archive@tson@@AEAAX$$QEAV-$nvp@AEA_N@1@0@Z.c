/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x18030E1E0
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180318570 (-serialize@-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000@Z @ 0x18033152C (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@000@Z.c)
 *     ?serialize@?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180426EB0 (-serialize@-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@.c)
 *     ??$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@AEAAXAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z @ 0x1804D963C (--$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@AEAAXAEAU_ti.c)
 *     ?serialize@?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804DAFD0 (-serialize@-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@EEAAXAEAVout.c)
 *     ??$process@AEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@output_archive@tson@@AEAAXAEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@Z @ 0x1804F096C (--$process@AEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@output_archive@tson@@AE.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800DC6DC (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

__int64 __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  tson::output_archive::process<tson::nvp<bool &>>(a1, a2);
  return tson::output_archive::process<tson::nvp<bool &>>(a1, a3);
}
