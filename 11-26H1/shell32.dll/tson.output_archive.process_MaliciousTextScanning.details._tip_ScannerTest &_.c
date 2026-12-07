/*
 * XREFs of ??$process@AEAU_tip_ScannerTest@details@MaliciousTextScanning@@@output_archive@tson@@AEAAXAEAU_tip_ScannerTest@details@MaliciousTextScanning@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?value@?$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reason@_tip_ScannerTest@details@MaliciousTextScanning@@XZ
 */

void __fastcall tson::output_archive::process<MaliciousTextScanning::details::_tip_ScannerTest &>(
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
  v7 = 27;
  v6 = "m_lastGetClipboardDataError";
  v10 = 16;
  v8 = a2 + 68;
  v9 = "m_callingContext";
  v11 = a2 + 16;
  tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<long &>>(this, (__int64 *)&v9, (__int64 *)&v6);
  if ( *(_BYTE *)(a2 + 64) )
  {
    v4 = *(_DWORD *)std::optional<enum MaliciousTextScanning::details::_tip_ScannerTest::reason>::value(a2 + 60);
    *((_BYTE *)this + 8) = 13;
    *(_QWORD *)this = "failureReason";
    tson::output_archive::write_value<unsigned long>((tson::write_buffer **)this, v4 == 0, v5, v4);
  }
  tson::output_archive::finishNode(this);
}
