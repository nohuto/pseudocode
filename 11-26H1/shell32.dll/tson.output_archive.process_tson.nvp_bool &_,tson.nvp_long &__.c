/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 */

char __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(__int64 a1, __int64 a2, __int64 *a3)
{
  tson::output_archive::process<tson::nvp<bool &>>(a1, a2, (__int64)a3);
  return tson::output_archive::process<tson::nvp<long &>>(a1, a3);
}
