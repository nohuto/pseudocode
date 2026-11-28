/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18030E5B0
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180317550 (-deserialize@-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@.c)
 * Callees:
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800FC0F4 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1800FC228 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800FC274 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x18030E19C (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_ea_18030E19C.c)
 *     ?value@?$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reason@_tip_ScannerTest@details@MaliciousTextScanning@@XZ @ 0x180318820 (-value@-$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reaso.c)
 */

char __fastcall MaliciousTextScanning::details::_tip_ScannerTest::serialize<tson::input_archive>(
        __int64 a1,
        __int64 a2)
{
  char result; // al
  int v5; // [rsp+20h] [rbp-48h] BYREF
  const char *v6; // [rsp+28h] [rbp-40h] BYREF
  char v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  const char *v9; // [rsp+40h] [rbp-28h] BYREF
  char v10; // [rsp+48h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v6 = "m_lastGetClipboardDataError";
  v7 = 27;
  v8 = a1 + 68;
  v9 = "m_callingContext";
  v10 = 16;
  v11 = a1 + 16;
  result = tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<long &>>(a2, (__int64)&v9, (__int64)&v6);
  if ( *(_BYTE *)(a1 + 64) )
  {
    std::optional<enum MaliciousTextScanning::details::_tip_ScannerTest::reason>::value(a1 + 60);
    *(_BYTE *)(a2 + 24) = 13;
    *(_QWORD *)(a2 + 16) = "failureReason";
    v5 = 0;
    result = tson::input_archive::search((tson::input_archive *)a2);
    if ( result )
    {
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2);
      return tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v5, 4uLL);
    }
  }
  return result;
}
