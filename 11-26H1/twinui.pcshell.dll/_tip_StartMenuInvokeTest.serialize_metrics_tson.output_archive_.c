/*
 * XREFs of ??$serialize_metrics@Voutput_archive@tson@@@_tip_StartMenuInvokeTest@@QEAAEAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$serialize@Voutput_archive@tson@@@_tip_StartMenuInvokeTest@@QEAAXAEAVoutput_archive@tson@@@Z
 */

char __fastcall _tip_StartMenuInvokeTest::serialize_metrics<tson::output_archive>(_BYTE *a1, __int64 a2)
{
  _tip_StartMenuInvokeTest::serialize<tson::output_archive>((__int64)a1, a2);
  return a1[116] | (2 * (a1[117] | (2 * (a1[118] | (2 * a1[119])))));
}
