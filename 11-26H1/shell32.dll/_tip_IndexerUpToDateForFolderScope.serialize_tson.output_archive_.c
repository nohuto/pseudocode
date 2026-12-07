/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_IndexerUpToDateForFolderScope@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z
 */

char __fastcall _tip_IndexerUpToDateForFolderScope::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // r9d
  __int64 v6; // r8
  const char *v8; // [rsp+30h] [rbp-59h] BYREF
  char v9; // [rsp+38h] [rbp-51h]
  __int64 v10; // [rsp+40h] [rbp-49h]
  const char *v11; // [rsp+48h] [rbp-41h] BYREF
  char v12; // [rsp+50h] [rbp-39h]
  __int64 v13; // [rsp+58h] [rbp-31h]
  const char *v14; // [rsp+60h] [rbp-29h] BYREF
  char v15; // [rsp+68h] [rbp-21h]
  __int64 v16; // [rsp+70h] [rbp-19h]
  const char *v17; // [rsp+78h] [rbp-11h] BYREF
  char v18; // [rsp+80h] [rbp-9h]
  __int64 v19; // [rsp+88h] [rbp-1h]
  const char *v20; // [rsp+90h] [rbp+7h] BYREF
  char v21; // [rsp+98h] [rbp+Fh]
  __int64 v22; // [rsp+A0h] [rbp+17h]
  const char *v23; // [rsp+A8h] [rbp+1Fh] BYREF
  char v24; // [rsp+B0h] [rbp+27h]
  __int64 v25; // [rsp+B8h] [rbp+2Fh]
  const char *v26; // [rsp+C0h] [rbp+37h] BYREF
  char v27; // [rsp+C8h] [rbp+3Fh]
  __int64 v28; // [rsp+D0h] [rbp+47h]

  *(_BYTE *)(a2 + 8) = 13;
  v17 = "galleryReindexFailedHResult";
  v18 = 27;
  v19 = a1 + 36;
  v21 = 31;
  v20 = "isScopeInQueueFailedAtLeastOnce";
  v22 = a1 + 46;
  v23 = "hasGalleryIndexerAttempted";
  v25 = a1 + 45;
  v26 = "libraryScopeSourcesAreUpToDate";
  v28 = a1 + 44;
  v14 = "highPriorityQueue";
  v16 = a1 + 32;
  v11 = "notificationQueue";
  v13 = a1 + 28;
  v8 = "incrementalCount";
  v10 = a1 + 24;
  *(_QWORD *)a2 = "catalogStatus";
  v5 = *(_DWORD *)(a1 + 16);
  v24 = 26;
  v27 = 30;
  v15 = 17;
  v12 = 17;
  v9 = 16;
  tson::output_archive::write_value<unsigned long>((tson::write_buffer **)a2, v5 == 0, a3, v5);
  *(_BYTE *)(a2 + 8) = 19;
  *(_QWORD *)a2 = "catalogPausedReason";
  tson::output_archive::write_value<unsigned long>(
    (tson::write_buffer **)a2,
    *(_DWORD *)(a1 + 20) == 0,
    v6,
    *(_DWORD *)(a1 + 20));
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v8);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v11);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v14);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a2,
           (__int64)&v26,
           (__int64)&v23,
           (__int64)&v20,
           (__int64 *)&v17);
}
