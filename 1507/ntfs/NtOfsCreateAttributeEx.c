/*
 * XREFs of NtOfsCreateAttributeEx @ 0x1C0111CFC
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsInitializeSecurity @ 0x1C01075F8 (NtfsInitializeSecurity.c)
 *     NtfsCreateCorruptLog @ 0x1C010F6D0 (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttribute @ 0x1C01103B0 (NtOfsCreateAttribute.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     EfsDeleteEfsData @ 0x1C01E8000 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C01E80E4 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C01E8230 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C01E8678 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C01E887C (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C01E9A18 (SetEfsData.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0005760 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireQuotaControl @ 0x1C0190F3C (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 *     NtOfsFlushAttribute @ 0x1C01E1200 (NtOfsFlushAttribute.c)
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        int a4,
        int a5,
        int a6,
        PSLIST_ENTRY *a7)
{
  unsigned __int32 v11; // edi
  __int64 v12; // rcx
  PSLIST_ENTRY v13; // rbx
  __int64 v14; // rcx
  int v15; // r9d
  char v16; // r14
  int v17; // r8d
  __int64 v18; // rcx
  __int64 v20[12]; // [rsp+90h] [rbp-88h] BYREF
  char v21; // [rsp+138h] [rbp+20h] BYREF

  v11 = 0;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v20, 0, 0x58uLL);
    v21 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1, 0LL, 0, (__int64)v20);
    if ( v21 )
    {
      if ( a5 )
      {
LABEL_4:
        v13 = NtfsCreateScb(a1, a2, a4, (const void **)a3, 0, 0LL, &v21);
        NtfsIncrementCloseCounts((__int64)v13, 1, 0);
        if ( a6 && (*(_DWORD *)(v14 + 496) & 0x20) == 0 )
        {
          if ( LODWORD(v13[12].Next) > 1 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741757, 2883938);
            NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 2883938LL);
          }
          if ( v21 )
          {
            NtOfsFlushAttribute(a1, v13, 1LL);
            NtfsDeleteInternalAttributeStream(v18, (__int64)v13, 1);
          }
          LODWORD(v13[31].Next) |= 0x20u;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 2883955);
          *((_QWORD *)&v13[2].Next + 1) = 0x7FFFFFFFFFFFFFFFLL;
          v11 = 0;
        }
        if ( !*((_QWORD *)&v13[16].Next + 1) && ((__int64)v13[31].Next & 1) == 0 )
          NtfsCreateInternalAttributeStream(a1, (__int64)v13, 1, 0, 0LL, 0LL);
        NtfsUpdateScbFromAttribute(a1, (__int64)v13, v20[0], v15);
        goto LABEL_34;
      }
      v11 = -1073741771;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v17 = 2883895;
LABEL_27:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v17);
      }
    }
    else
    {
      if ( a5 <= 1 )
      {
        v16 = 0;
        if ( a4 == 128 && *(_QWORD *)(a2 + 200) )
        {
          NtfsAcquireQuotaControl(a1);
          v16 = 1;
        }
        NtfsCleanupAttributeContext(v12, v20);
        memset(v20, 0, 0x58uLL);
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, 0, 0, 0LL, 1, v20);
        if ( v16 && *(_QWORD *)(a2 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, a2, 1);
        goto LABEL_4;
      }
      v11 = -1073741772;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v17 = 2883905;
        goto LABEL_27;
      }
    }
    v13 = 0LL;
LABEL_34:
    NtfsCleanupAttributeContext(v12, v20);
    *a7 = v13;
    return v11;
  }
  *a7 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2883804);
  return 3221225485LL;
}
