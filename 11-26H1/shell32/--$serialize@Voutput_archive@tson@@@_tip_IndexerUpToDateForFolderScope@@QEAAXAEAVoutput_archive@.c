/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_IndexerUpToDateForFolderScope@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18047C554
 * Callers:
 *     ?serialize@?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180480EB0 (-serialize@-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@EEAAXAEAVoutput_.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800DBA14 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V-$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N.c)
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z @ 0x1800DC18C (--$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800DC244 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 */

__int64 __fastcall _tip_IndexerUpToDateForFolderScope::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  int v5; // r9d
  __int64 v6; // rcx
  int v7; // r9d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  const char *v14; // [rsp+30h] [rbp-59h] BYREF
  char v15; // [rsp+38h] [rbp-51h]
  __int64 v16; // [rsp+40h] [rbp-49h]
  const char *v17; // [rsp+48h] [rbp-41h] BYREF
  char v18; // [rsp+50h] [rbp-39h]
  __int64 v19; // [rsp+58h] [rbp-31h]
  const char *v20; // [rsp+60h] [rbp-29h] BYREF
  char v21; // [rsp+68h] [rbp-21h]
  __int64 v22; // [rsp+70h] [rbp-19h]
  const char *v23; // [rsp+78h] [rbp-11h] BYREF
  char v24; // [rsp+80h] [rbp-9h]
  __int64 v25; // [rsp+88h] [rbp-1h]
  const char *v26; // [rsp+90h] [rbp+7h] BYREF
  char v27; // [rsp+98h] [rbp+Fh]
  __int64 v28; // [rsp+A0h] [rbp+17h]
  const char *v29; // [rsp+A8h] [rbp+1Fh] BYREF
  char v30; // [rsp+B0h] [rbp+27h]
  __int64 v31; // [rsp+B8h] [rbp+2Fh]
  const char *v32; // [rsp+C0h] [rbp+37h] BYREF
  char v33; // [rsp+C8h] [rbp+3Fh]
  __int64 v34; // [rsp+D0h] [rbp+47h]

  *(_BYTE *)(a2 + 8) = 13;
  v23 = "galleryReindexFailedHResult";
  v3 = a2;
  v24 = 27;
  v25 = a1 + 36;
  v27 = 31;
  v26 = "isScopeInQueueFailedAtLeastOnce";
  v28 = a1 + 46;
  v29 = "hasGalleryIndexerAttempted";
  v31 = a1 + 45;
  v32 = "libraryScopeSourcesAreUpToDate";
  v34 = a1 + 44;
  v20 = "highPriorityQueue";
  v22 = a1 + 32;
  v17 = "notificationQueue";
  v19 = a1 + 28;
  v14 = "incrementalCount";
  v16 = a1 + 24;
  *(_QWORD *)a2 = "catalogStatus";
  v5 = *(_DWORD *)(a1 + 16);
  v6 = a2;
  v30 = 26;
  LOBYTE(a2) = v5 == 0;
  v33 = 30;
  v21 = 17;
  v18 = 17;
  v15 = 16;
  tson::output_archive::write_value<unsigned long>(v6, a2, a3, v5);
  *(_BYTE *)(v3 + 8) = 19;
  *(_QWORD *)v3 = "catalogPausedReason";
  v7 = *(_DWORD *)(a1 + 20);
  LOBYTE(v8) = v7 == 0;
  tson::output_archive::write_value<unsigned long>(v3, v8, v9, v7);
  tson::output_archive::process<tson::nvp<long &>>(v3, (__int64 *)&v14, v10);
  tson::output_archive::process<tson::nvp<long &>>(v3, (__int64 *)&v17, v11);
  tson::output_archive::process<tson::nvp<long &>>(v3, (__int64 *)&v20, v12);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           v3,
           (__int64)&v32,
           (__int64)&v29,
           (__int64)&v26,
           (__int64)&v23);
}
