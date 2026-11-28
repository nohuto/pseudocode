/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1803316BC
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18034D3A0 (-deserialize@-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@EEAAXAEAVinput_arch.c)
 * Callees:
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800FC0F4 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1800FC228 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800FC274 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@00@Z @ 0x180224DF8 (--$process@V-$nvp@AEAI@tson@@V12@V-$nvp@AEA_N@2@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AE.c)
 */

__int64 __fastcall _tip_ContextMenuSelectionTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v3; // edi
  const char *v6; // [rsp+30h] [rbp-49h] BYREF
  char v7; // [rsp+38h] [rbp-41h]
  __int64 v8; // [rsp+40h] [rbp-39h]
  const char *v9; // [rsp+48h] [rbp-31h] BYREF
  char v10; // [rsp+50h] [rbp-29h]
  __int64 v11; // [rsp+58h] [rbp-21h]
  const char *v12; // [rsp+60h] [rbp-19h] BYREF
  char v13; // [rsp+68h] [rbp-11h]
  __int64 v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp-1h] BYREF
  char v16; // [rsp+80h] [rbp+7h]
  __int64 v17; // [rsp+88h] [rbp+Fh]
  __int64 v18; // [rsp+90h] [rbp+17h] BYREF
  char v19; // [rsp+98h] [rbp+1Fh]
  __int64 v20; // [rsp+A0h] [rbp+27h]
  int v21; // [rsp+E0h] [rbp+67h] BYREF

  v7 = 25;
  v6 = "expandedMenuDefaultItemId";
  v10 = 21;
  v8 = a1 + 36;
  v3 = 0;
  v13 = 13;
  v9 = "miniMenuDefaultItemId";
  v16 = 15;
  v11 = a1 + 32;
  v12 = "showCancelled";
  v14 = a1 + 28;
  v15 = (__int64)"locationContext";
  v17 = a1 + 24;
  v18 = (__int64)"selectedMenuItemId";
  v20 = a1 + 20;
  v19 = 18;
  *(_QWORD *)(a2 + 16) = "contextMenuType";
  *(_BYTE *)(a2 + 24) = 15;
  v21 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v21, 4uLL);
    v3 = v21;
  }
  *(_DWORD *)(a1 + 16) = v3;
  return tson::input_archive::process<tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>>(
           (tson::input_archive *)a2,
           (__int64)&v18,
           (__int64)&v15,
           (__int64)&v12,
           (__int64)&v9,
           (__int64)&v6);
}
