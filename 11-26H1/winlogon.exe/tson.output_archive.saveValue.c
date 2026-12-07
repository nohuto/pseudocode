/*
 * XREFs of ?saveValue@output_archive@tson@@QEAAXK@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAW4UserLogonTelemetryEvent@UserLogonTip@@@2@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAW4UserLogonTelemetryEvent@UserLogonTip@@@1@00@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::output_archive::saveValue(void ***this, int a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, a2 == 0, 18) )
  {
    tson::write_buffer::push_back(this[18], &v3, 4uLL);
  }
}
