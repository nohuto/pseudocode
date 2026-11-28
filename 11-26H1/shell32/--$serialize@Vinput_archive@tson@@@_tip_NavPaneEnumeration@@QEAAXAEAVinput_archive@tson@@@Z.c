/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_NavPaneEnumeration@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1803AF92C
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1803B9EE0 (-deserialize@-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@EEAAXAEAVinput_archive@ts.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAI@2@V32@V12@V32@V32@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAI@1@10110@Z @ 0x180224D3C (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAI@2@V32@V12@V32@V32@V12@@input_archive@tson@@AEAAX$$QEAV.c)
 */

char __fastcall _tip_NavPaneEnumeration::serialize<tson::input_archive>(__int64 a1, tson::input_archive *a2)
{
  __int64 v3; // [rsp+40h] [rbp-59h] BYREF
  char v4; // [rsp+48h] [rbp-51h]
  __int64 v5; // [rsp+50h] [rbp-49h]
  __int64 v6; // [rsp+58h] [rbp-41h] BYREF
  char v7; // [rsp+60h] [rbp-39h]
  __int64 v8; // [rsp+68h] [rbp-31h]
  __int64 v9; // [rsp+70h] [rbp-29h] BYREF
  char v10; // [rsp+78h] [rbp-21h]
  __int64 v11; // [rsp+80h] [rbp-19h]
  __int64 v12; // [rsp+88h] [rbp-11h] BYREF
  char v13; // [rsp+90h] [rbp-9h]
  __int64 v14; // [rsp+98h] [rbp-1h]
  const char *v15; // [rsp+A0h] [rbp+7h] BYREF
  char v16; // [rsp+A8h] [rbp+Fh]
  __int64 v17; // [rsp+B0h] [rbp+17h]
  const char *v18; // [rsp+B8h] [rbp+1Fh] BYREF
  char v19; // [rsp+C0h] [rbp+27h]
  __int64 v20; // [rsp+C8h] [rbp+2Fh]
  const char *v21; // [rsp+D0h] [rbp+37h] BYREF
  char v22; // [rsp+D8h] [rbp+3Fh]
  __int64 v23; // [rsp+E0h] [rbp+47h]

  v4 = 20;
  v3 = (__int64)"isCommonFolderDialog";
  v7 = 26;
  v5 = a1 + 34;
  v10 = 15;
  v6 = (__int64)"firstFrequentChildPosition";
  v13 = 14;
  v8 = a1 + 24;
  v16 = 23;
  v9 = (__int64)"galleryPosition";
  v11 = a1 + 28;
  v12 = (__int64)"showAllFolders";
  v14 = a1 + 33;
  v15 = "primarySyncRootPosition";
  v17 = a1 + 20;
  v18 = "homePosition";
  v20 = a1 + 16;
  v21 = "enumDone";
  v23 = a1 + 32;
  v19 = 12;
  v22 = 8;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v21,
           (__int64)&v18,
           (__int64)&v15,
           (__int64)&v12,
           (__int64)&v9,
           (__int64)&v6,
           &v3);
}
