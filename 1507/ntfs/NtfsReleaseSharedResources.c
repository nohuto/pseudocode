/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C00D82C0
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C00039E8 (NtfsReleaseAllResources.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0005850 (NtfsUpdateFileDupInfo.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00A43B0 (NtfsOpenSubdirectory.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D9F08 (NtfsFlushAndPurgeScb.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01AC8D4 (TxfCreateAndAcquireFcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01BE5A4 (TxfAddTxfFileIdInternal.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C00054D0 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C0193B34 (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // ax
  __int64 *v5; // rbx
  int v6; // edi
  __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  struct _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx

  v3 = *(_WORD *)(a1 + 26);
  v5 = *(__int64 **)(a1 + 32);
  if ( v3 == 1 )
  {
    if ( *(_WORD *)v5 == 1805 )
    {
      NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32), a3);
    }
    else
    {
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v5[12] + 64))
        && ExIsResourceAcquiredSharedLite((PERESOURCE)(v5[12] + 64)) == 1 )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)v5);
      }
      v11 = *(_QWORD *)(a1 + 32);
      if ( *(_WORD *)v11 == 1794 )
        v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
      else
        v12 = *(struct _ERESOURCE **)(v11 + 8);
      ExReleaseResourceLite(v12);
    }
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 26) = 0;
  }
  else
  {
    v6 = v3;
    do
    {
      v7 = *v5;
      if ( *v5 )
      {
        if ( *(_WORD *)v7 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *v5, a3);
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 96) + 64LL))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v5 + 96) + 64LL)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, *v5);
          }
          v9 = *v5;
          if ( *(_WORD *)*v5 == 1794 )
            v10 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
          else
            v10 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v10);
        }
        *v5 = 0LL;
      }
      ++v5;
      --v6;
    }
    while ( v6 );
    v8 = *(void **)(a1 + 32);
    if ( *(_BYTE *)(a1 + 24) == 18 )
    {
      memset(v8, 0, 8LL * *(unsigned __int16 *)(a1 + 26));
    }
    else
    {
      ExFreePoolWithTag(v8, 0);
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_WORD *)(a1 + 26) = 0;
    }
  }
}
