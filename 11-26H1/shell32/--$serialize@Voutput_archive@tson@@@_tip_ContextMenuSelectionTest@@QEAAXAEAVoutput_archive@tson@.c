/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180331900
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18034E3A0 (-serialize@-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@EEAAXAEAVoutput_archi.c)
 * Callees:
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z @ 0x1800DC18C (--$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800DC6DC (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x1800DD360 (--$process@V-$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 */

char __fastcall _tip_ContextMenuSelectionTest::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // r9d
  __int64 v5; // rcx
  const char *v7; // [rsp+20h] [rbp-29h] BYREF
  char v8; // [rsp+28h] [rbp-21h]
  __int64 v9; // [rsp+30h] [rbp-19h]
  const char *v10; // [rsp+38h] [rbp-11h] BYREF
  char v11; // [rsp+40h] [rbp-9h]
  __int64 v12; // [rsp+48h] [rbp-1h]
  const char *v13; // [rsp+50h] [rbp+7h] BYREF
  char v14; // [rsp+58h] [rbp+Fh]
  __int64 v15; // [rsp+60h] [rbp+17h]
  const char *v16; // [rsp+68h] [rbp+1Fh] BYREF
  char v17; // [rsp+70h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+2Fh]
  const char *v19; // [rsp+80h] [rbp+37h] BYREF
  char v20; // [rsp+88h] [rbp+3Fh]
  __int64 v21; // [rsp+90h] [rbp+47h]

  *(_BYTE *)(a2 + 8) = 15;
  v19 = "expandedMenuDefaultItemId";
  v3 = a2;
  v20 = 25;
  v21 = a1 + 36;
  v16 = "miniMenuDefaultItemId";
  v18 = a1 + 32;
  v13 = "showCancelled";
  v15 = a1 + 28;
  v10 = "locationContext";
  v12 = a1 + 24;
  v7 = "selectedMenuItemId";
  v9 = a1 + 20;
  *(_QWORD *)a2 = "contextMenuType";
  v4 = *(_DWORD *)(a1 + 16);
  v5 = a2;
  v17 = 21;
  LOBYTE(a2) = v4 == 0;
  v14 = 13;
  v11 = 15;
  v8 = 18;
  tson::output_archive::write_value<unsigned long>(v5, a2, a3, v4);
  tson::output_archive::process<tson::nvp<unsigned int &>>(v3, (__int64 *)&v7);
  tson::output_archive::process<tson::nvp<unsigned int &>>(v3, (__int64 *)&v10);
  tson::output_archive::process<tson::nvp<bool &>>(v3, (__int64)&v13);
  tson::output_archive::process<tson::nvp<unsigned int &>>(v3, (__int64 *)&v16);
  return tson::output_archive::process<tson::nvp<unsigned int &>>(v3, (__int64 *)&v19);
}
