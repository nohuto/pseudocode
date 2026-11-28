/*
 * XREFs of ??$serialize_metrics@Voutput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAEAEAVoutput_archive@tson@@@Z @ 0x18030E66C
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1803186F0 (-serialize@-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EE.c)
 * Callees:
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z @ 0x1800DC18C (--$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800DC6DC (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z @ 0x180225E48 (--$process@V-$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAE@1@@Z.c)
 */

char __fastcall MaliciousTextScanning::details::_tip_ScannerTest::serialize_metrics<tson::output_archive>(
        __int64 a1,
        __int64 a2)
{
  _BYTE *v3; // rbx
  _BYTE *v4; // rdi
  int v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v10; // [rsp+20h] [rbp-58h] BYREF
  char v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h]
  const char *v13; // [rsp+38h] [rbp-40h] BYREF
  char v14; // [rsp+40h] [rbp-38h]
  __int64 v15; // [rsp+48h] [rbp-30h]

  v3 = (_BYTE *)(a1 + 56);
  v4 = (_BYTE *)(a1 + 48);
  v13 = "m_browserIndex";
  v14 = 14;
  v10 = "m_isANSIString";
  v11 = 14;
  v12 = a1 + 48;
  v15 = a1 + 56;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v10);
  *(_BYTE *)(a2 + 8) = 12;
  *(_QWORD *)a2 = "m_scanResult";
  v6 = *(_DWORD *)(a1 + 52);
  LOBYTE(v7) = v6 == 0;
  tson::output_archive::write_value<unsigned long>(a2, v7, v8, v6);
  tson::output_archive::process<tson::nvp<unsigned char &>>(a2, (__int64 *)&v13);
  return (*(_DWORD *)(a1 + 52) >= 0x8000) | (2 * (*v4 | (2 * (*(_BYTE *)(a1 + 49) | (2 * *v3)))));
}
