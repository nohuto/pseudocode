/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest::serialize<tson::input_archive>(
        __int64 a1,
        __int64 a2)
{
  __int16 v4; // di
  char result; // al
  __int64 v6; // rdx
  const char *v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int16 v10; // [rsp+50h] [rbp+8h] BYREF

  v7 = "launchHr";
  v8 = 8;
  v9 = a1 + 16;
  tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v7);
  *(_BYTE *)(a2 + 24) = 11;
  v4 = 0;
  *(_QWORD *)(a2 + 16) = "managerType";
  v10 = 0;
  result = tson::input_archive::search((tson::input_archive *)a2);
  if ( result )
  {
    LOBYTE(v6) = 14;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2, v6, 2147944029LL);
    result = tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v10, 2uLL);
    v4 = v10;
  }
  *(_WORD *)(a1 + 20) = v4;
  return result;
}
