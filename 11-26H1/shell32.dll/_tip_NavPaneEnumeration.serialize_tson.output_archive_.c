/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_NavPaneEnumeration@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 */

char __fastcall _tip_NavPaneEnumeration::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v7; // [rsp+20h] [rbp-59h] BYREF
  char v8; // [rsp+28h] [rbp-51h]
  __int64 v9; // [rsp+30h] [rbp-49h]
  const char *v10; // [rsp+38h] [rbp-41h] BYREF
  char v11; // [rsp+40h] [rbp-39h]
  __int64 v12; // [rsp+48h] [rbp-31h]
  const char *v13; // [rsp+50h] [rbp-29h] BYREF
  char v14; // [rsp+58h] [rbp-21h]
  __int64 v15; // [rsp+60h] [rbp-19h]
  const char *v16; // [rsp+68h] [rbp-11h] BYREF
  char v17; // [rsp+70h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  const char *v19; // [rsp+80h] [rbp+7h] BYREF
  char v20; // [rsp+88h] [rbp+Fh]
  __int64 v21; // [rsp+90h] [rbp+17h]
  const char *v22; // [rsp+98h] [rbp+1Fh] BYREF
  char v23; // [rsp+A0h] [rbp+27h]
  __int64 v24; // [rsp+A8h] [rbp+2Fh]
  const char *v25; // [rsp+B0h] [rbp+37h] BYREF
  char v26; // [rsp+B8h] [rbp+3Fh]
  __int64 v27; // [rsp+C0h] [rbp+47h]

  v26 = 20;
  v25 = "isCommonFolderDialog";
  v23 = 26;
  v27 = a1 + 34;
  v20 = 15;
  v22 = "firstFrequentChildPosition";
  v24 = a1 + 24;
  v19 = "galleryPosition";
  v21 = a1 + 28;
  v16 = "showAllFolders";
  v18 = a1 + 33;
  v13 = "primarySyncRootPosition";
  v15 = a1 + 20;
  v10 = "homePosition";
  v12 = a1 + 16;
  v7 = "enumDone";
  v9 = a1 + 32;
  v17 = 14;
  v14 = 23;
  v11 = 12;
  v8 = 8;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v7, a3);
  tson::output_archive::process<tson::nvp<unsigned int &>>(a2, (__int64 *)&v10);
  tson::output_archive::process<tson::nvp<unsigned int &>>(a2, (__int64 *)&v13);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v16, v4);
  tson::output_archive::process<tson::nvp<unsigned int &>>(a2, (__int64 *)&v19);
  tson::output_archive::process<tson::nvp<unsigned int &>>(a2, (__int64 *)&v22);
  return tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v25, v5);
}
