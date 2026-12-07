/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ApplyFilterTip@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall _tip_ApplyFilterTip::serialize<tson::input_archive>(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  char *v6; // rax
  char v7; // cl
  bool v8; // al
  const char *v10; // [rsp+20h] [rbp-50h] BYREF
  char v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  const char *v13; // [rsp+38h] [rbp-38h] BYREF
  char v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  const char *v16; // [rsp+50h] [rbp-20h] BYREF
  char v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  v11 = 10;
  v10 = "filterName";
  v14 = 23;
  v12 = a1 + 24;
  v17 = 27;
  v13 = "succeedFilterWithRepeat";
  v15 = a1 + 18;
  v16 = "failedFilterWithNoCondition";
  v18 = a1 + 17;
  *((_BYTE *)a2 + 24) = 29;
  a2[2] = (__int64)"succeedFilterWithAllfiletypes";
  if ( !tson::input_archive::search((tson::input_archive *)a2) )
  {
    v8 = 0;
    goto LABEL_6;
  }
  LOBYTE(v4) = 10;
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2, v4, 2147944029LL);
  v5 = *a2;
  v6 = *(char **)(*a2 + 8);
  if ( (unsigned __int64)v6 < *(_QWORD *)(*a2 + 16) )
  {
    v7 = *v6;
    *(_QWORD *)(v5 + 8) = v6 + 1;
    v8 = v7 != 0;
LABEL_6:
    *(_BYTE *)(a1 + 16) = v8;
    return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
             (tson::input_archive *)a2,
             (__int64)&v16,
             (__int64 *)&v13,
             (__int64 *)&v10);
  }
  *(_BYTE *)(v5 + 24) = 1;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
           (tson::input_archive *)a2,
           (__int64)&v16,
           (__int64 *)&v13,
           (__int64 *)&v10);
}
