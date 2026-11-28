/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ApplyFilterTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1802A1E60
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18034D240 (-deserialize@-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@.c)
 * Callees:
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800FC0F4 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800FC274 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1802A1F40 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 */

__int64 __fastcall _tip_ApplyFilterTip::serialize<tson::input_archive>(__int64 a1, __int64 *a2)
{
  __int64 v4; // r8
  char *v5; // rax
  char v6; // cl
  bool v7; // al

  *((_BYTE *)a2 + 24) = 29;
  a2[2] = (__int64)"succeedFilterWithAllfiletypes";
  if ( !tson::input_archive::search((tson::input_archive *)a2) )
  {
    v7 = 0;
    goto LABEL_6;
  }
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2);
  v4 = *a2;
  v5 = *(char **)(*a2 + 8);
  if ( (unsigned __int64)v5 < *(_QWORD *)(*a2 + 16) )
  {
    v6 = *v5;
    *(_QWORD *)(v4 + 8) = v5 + 1;
    v7 = v6 != 0;
LABEL_6:
    *(_BYTE *)(a1 + 16) = v7;
    return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>((tson::input_archive *)a2);
  }
  *(_BYTE *)(v4 + 24) = 1;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>((tson::input_archive *)a2);
}
