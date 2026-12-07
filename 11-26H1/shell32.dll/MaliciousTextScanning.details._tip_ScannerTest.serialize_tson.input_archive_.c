/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 *     ?value@?$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reason@_tip_ScannerTest@details@MaliciousTextScanning@@XZ
 */

char __fastcall MaliciousTextScanning::details::_tip_ScannerTest::serialize<tson::input_archive>(
        __int64 a1,
        __int64 a2)
{
  char result; // al
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-48h] BYREF
  const char *v7; // [rsp+28h] [rbp-40h] BYREF
  char v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+38h] [rbp-30h]
  const char *v10; // [rsp+40h] [rbp-28h] BYREF
  char v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]

  v7 = "m_lastGetClipboardDataError";
  v8 = 27;
  v9 = a1 + 68;
  v10 = "m_callingContext";
  v11 = 16;
  v12 = a1 + 16;
  result = tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<long &>>(a2, (__int64)&v10, (__int64)&v7);
  if ( *(_BYTE *)(a1 + 64) )
  {
    std::optional<enum MaliciousTextScanning::details::_tip_ScannerTest::reason>::value(a1 + 60);
    *(_BYTE *)(a2 + 24) = 13;
    *(_QWORD *)(a2 + 16) = "failureReason";
    v6 = 0;
    result = tson::input_archive::search((tson::input_archive *)a2);
    if ( result )
    {
      LOBYTE(v5) = 18;
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2, v5, 2147944029LL);
      return tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v6, 4uLL);
    }
  }
  return result;
}
