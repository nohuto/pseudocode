/*
 * XREFs of ??$process@AEAU_tip_ScannerTest@details@MaliciousTextScanning@@@output_archive@tson@@AEAAXAEAU_tip_ScannerTest@details@MaliciousTextScanning@@@Z @ 0x18030DFB8
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1803186F0 (-serialize@-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EE.c)
 * Callees:
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z @ 0x1800DC18C (--$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800DC2E8 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x1802A6EA4 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@V-$nvp.c)
 *     ?value@?$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reason@_tip_ScannerTest@details@MaliciousTextScanning@@XZ @ 0x180318820 (-value@-$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reaso.c)
 */

void __fastcall tson::output_archive::process<MaliciousTextScanning::details::_tip_ScannerTest &>(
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
  v8 = 27;
  v7 = "m_lastGetClipboardDataError";
  v11 = 16;
  v9 = a2 + 68;
  v10 = "m_callingContext";
  v12 = a2 + 16;
  tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<long &>>(this, (__int64 *)&v10, (__int64 *)&v7);
  if ( *(_BYTE *)(a2 + 64) )
  {
    v4 = *(_DWORD *)std::optional<enum MaliciousTextScanning::details::_tip_ScannerTest::reason>::value(a2 + 60);
    *((_BYTE *)this + 8) = 13;
    LOBYTE(v5) = v4 == 0;
    *(_QWORD *)this = "failureReason";
    tson::output_archive::write_value<unsigned long>((__int64)this, v5, v6, v4);
  }
  tson::output_archive::finishNode(this);
}
