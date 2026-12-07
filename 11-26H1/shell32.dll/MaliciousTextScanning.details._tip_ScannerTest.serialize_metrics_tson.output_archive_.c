/*
 * XREFs of ??$serialize_metrics@Voutput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAEAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z
 */

char __fastcall MaliciousTextScanning::details::_tip_ScannerTest::serialize_metrics<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _BYTE *v4; // rbx
  _BYTE *v5; // rdi
  __int64 v7; // r8
  const char *v9; // [rsp+20h] [rbp-58h] BYREF
  char v10; // [rsp+28h] [rbp-50h]
  __int64 v11; // [rsp+30h] [rbp-48h]
  const char *v12; // [rsp+38h] [rbp-40h] BYREF
  char v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-30h]

  v4 = (_BYTE *)(a1 + 56);
  v5 = (_BYTE *)(a1 + 48);
  v12 = "m_browserIndex";
  v13 = 14;
  v9 = "m_isANSIString";
  v10 = 14;
  v11 = a1 + 48;
  v14 = a1 + 56;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v9, a3);
  *(_BYTE *)(a2 + 8) = 12;
  *(_QWORD *)a2 = "m_scanResult";
  tson::output_archive::write_value<unsigned long>(
    (tson::write_buffer **)a2,
    *(_DWORD *)(a1 + 52) == 0,
    v7,
    *(_DWORD *)(a1 + 52));
  tson::output_archive::process<tson::nvp<unsigned char &>>(a2, (__int64 *)&v12);
  return (*(_DWORD *)(a1 + 52) >= 0x8000) | (2 * (*v5 | (2 * (*(_BYTE *)(a1 + 49) | (2 * *v4)))));
}
