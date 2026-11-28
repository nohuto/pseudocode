/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_IndexerUpToDateForFolderScope@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18047C410
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180480E00 (-deserialize@-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@EEAAXAEAVinput.c)
 * Callees:
 *     ??$process@V?$nvp@AEAW4_CatalogStatus@@@tson@@V?$nvp@AEAW4_CatalogPausedReason@@@2@V?$nvp@AEAJ@2@V42@V42@V?$nvp@AEA_N@2@V52@V52@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4_CatalogStatus@@@1@$$QEAV?$nvp@AEAW4_CatalogPausedReason@@@1@$$QEAV?$nvp@AEAJ@1@22$$QEAV?$nvp@AEA_N@1@332@Z @ 0x18047C338 (--$process@V-$nvp@AEAW4_CatalogStatus@@@tson@@V-$nvp@AEAW4_CatalogPausedReason@@@2@V-$nvp@AEAJ@2.c)
 */

__int64 __fastcall _tip_IndexerUpToDateForFolderScope::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  const char *v3; // [rsp+50h] [rbp-B0h] BYREF
  char v4; // [rsp+58h] [rbp-A8h]
  __int64 v5; // [rsp+60h] [rbp-A0h]
  const char *v6; // [rsp+68h] [rbp-98h] BYREF
  char v7; // [rsp+70h] [rbp-90h]
  __int64 v8; // [rsp+78h] [rbp-88h]
  const char *v9; // [rsp+80h] [rbp-80h] BYREF
  char v10; // [rsp+88h] [rbp-78h]
  __int64 v11; // [rsp+90h] [rbp-70h]
  const char *v12; // [rsp+98h] [rbp-68h] BYREF
  char v13; // [rsp+A0h] [rbp-60h]
  __int64 v14; // [rsp+A8h] [rbp-58h]
  const char *v15; // [rsp+B0h] [rbp-50h] BYREF
  char v16; // [rsp+B8h] [rbp-48h]
  __int64 v17; // [rsp+C0h] [rbp-40h]
  const char *v18; // [rsp+C8h] [rbp-38h] BYREF
  char v19; // [rsp+D0h] [rbp-30h]
  __int64 v20; // [rsp+D8h] [rbp-28h]
  const char *v21; // [rsp+E0h] [rbp-20h] BYREF
  char v22; // [rsp+E8h] [rbp-18h]
  __int64 v23; // [rsp+F0h] [rbp-10h]
  const char *v24; // [rsp+F8h] [rbp-8h] BYREF
  char v25; // [rsp+100h] [rbp+0h]
  __int64 v26; // [rsp+108h] [rbp+8h]
  const char *v27; // [rsp+110h] [rbp+10h] BYREF
  char v28; // [rsp+118h] [rbp+18h]
  __int64 v29; // [rsp+120h] [rbp+20h]

  v4 = 27;
  v3 = "galleryReindexFailedHResult";
  v7 = 31;
  v5 = a1 + 36;
  v10 = 26;
  v6 = "isScopeInQueueFailedAtLeastOnce";
  v13 = 30;
  v8 = a1 + 46;
  v16 = 17;
  v9 = "hasGalleryIndexerAttempted";
  v11 = a1 + 45;
  v12 = "libraryScopeSourcesAreUpToDate";
  v14 = a1 + 44;
  v15 = "highPriorityQueue";
  v17 = a1 + 32;
  v18 = "notificationQueue";
  v20 = a1 + 28;
  v21 = "incrementalCount";
  v23 = a1 + 24;
  v24 = "catalogPausedReason";
  v26 = a1 + 20;
  v27 = "catalogStatus";
  v29 = a1 + 16;
  v19 = 17;
  v22 = 16;
  v25 = 19;
  v28 = 13;
  return tson::input_archive::process<tson::nvp<enum _CatalogStatus &>,tson::nvp<enum _CatalogPausedReason &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a2,
           (__int64)&v27,
           (__int64)&v24,
           (__int64)&v21,
           (__int64)&v18,
           (__int64)&v15,
           (__int64)&v12,
           (__int64)&v9,
           (__int64 *)&v6,
           (__int64)&v3);
}
