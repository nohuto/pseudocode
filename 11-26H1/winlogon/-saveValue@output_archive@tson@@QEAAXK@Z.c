/*
 * XREFs of ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x14007F8B0
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAW4UserLogonTelemetryEvent@UserLogonTip@@@2@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAW4UserLogonTelemetryEvent@UserLogonTip@@@1@00@Z @ 0x14006EF94 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAW4UserLogonTelemetryEvent@UserLogonTip@@@2@V12@V12@@.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x14007F8F4 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x14007F414 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x140080464 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

void __fastcall tson::output_archive::saveValue(void ***this, __int64 a2, __int64 a3)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  LOBYTE(a3) = 18;
  LOBYTE(a2) = (_DWORD)a2 == 0;
  if ( (unsigned __int8)tson::output_archive::write_type(this, a2, a3) )
    tson::write_buffer::push_back(this[18], &v4, 4uLL);
}
