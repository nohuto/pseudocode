/*
 * XREFs of TxfPrepareToMoveAttribute
 * Callers:
 *     TxfCreateBackupAttr
 *     TxfRedoMoveAttr
 *     TxfUndoMoveAttr
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateScb
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsFlushUserStream
 *     NtfsLookupInFileRecord
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsRaiseStatusInternal
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     TxfPurgeDataStream
 */

void __fastcall TxfPrepareToMoveAttribute(_QWORD *a1, __int64 a2, __int64 a3, PVOID *a4, int a5)
{
  int *v9; // rsi
  __int16 *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  _BYTE *v13; // rdi
  char v14; // r9
  char v15; // r8
  __int16 *v16; // rax
  __int16 *v17; // rdi
  _WORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r9
  UNICODE_STRING v21; // [rsp+60h] [rbp-B8h] BYREF
  PVOID v22; // [rsp+70h] [rbp-A8h]
  __int16 *v23; // [rsp+78h] [rbp-A0h]
  PVOID v24[14]; // [rsp+80h] [rbp-98h] BYREF
  NTSTATUS v25; // [rsp+138h] [rbp+20h] BYREF

  v21 = 0LL;
  v9 = (int *)*a4;
  memset(v24, 0, 0x58uLL);
  v21.Buffer = (PWCH)((char *)v9 + *((unsigned __int16 *)v9 + 5));
  v21.Length = 2 * *((unsigned __int8 *)v9 + 9);
  v21.MaximumLength = v21.Length;
  v10 = NtfsCreateScb((__int64)a1, a2, *v9, &v21, 1, 0LL, 0LL);
  v11 = (__int64)v10;
  if ( v10 )
  {
    if ( (*((_DWORD *)v10 + 50) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v10, (__int64)v9);
    }
    NtfsSnapshotScb(a1, v11);
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 212));
      v25 = NtfsFlushUserStream((__int64)a1, v11, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction((__int64)a1, &v25);
      if ( (*(_DWORD *)(v11 + 200) & 0x200) != 0 )
      {
        NtfsWriteFileSizes((__int64)a1, v11, 0LL, 1, 1, 1);
      }
      if ( !TxfPurgeDataStream((__int64)a1, (__int64 *)v11) && !a5 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000001B, 0x2859FCu);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741797, 0, 0, 2644476LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 212));
    }
  }
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         a3,
         (_DWORD *)(a3 + 8),
         (unsigned int)*v9,
         &v21,
         0LL,
         0,
         0LL,
         0,
         (__int64)v24) )
  {
    v13 = v24[0];
    v22 = v24[0];
    v14 = *((_BYTE *)v9 + 8);
    v15 = *((_BYTE *)v24[0] + 8);
    if ( (v14 == 0) != (v15 == 0)
      || !v15
      && (unsigned int)(v9[1] + *((_DWORD *)v24[1] + 6) - *((_DWORD *)v24[0] + 1)) > *(_DWORD *)(*(_QWORD *)(a3 + 96)
                                                                                               + 360LL) )
    {
      if ( !v14 )
      {
        NtfsConvertToNonresident((__int64)a1, a2, v9, 1, a4);
        v9 = (int *)*a4;
        v24[12] = v9;
        v21.Buffer = (PWCH)((char *)v9 + *((unsigned __int16 *)v9 + 5));
        v21.Length = 2 * *((unsigned __int8 *)v9 + 9);
        v21.MaximumLength = v21.Length;
      }
      if ( !v13[8] )
      {
        NtfsConvertToNonresident((__int64)a1, a3, v13, 1, v24);
        v13 = v24[0];
        v22 = v24[0];
      }
    }
    v16 = NtfsCreateScb((__int64)a1, a3, *(_DWORD *)v13, &v21, 1, 0LL, 0LL);
    v17 = v16;
    v23 = v16;
    if ( v16 )
    {
      if ( (*((_DWORD *)v16 + 50) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v16, (__int64)v24[0]);
      }
      NtfsSnapshotScb(a1, (__int64)v17);
      if ( *(_QWORD *)(*((_QWORD *)v17 + 36) + 16LL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v17 + 53);
        if ( !TxfPurgeDataStream((__int64)a1, (__int64 *)v17) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000001B, 0x285A7Fu);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741797, 0, 0, 2644607LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)v17 + 53);
      }
    }
    v18 = v24[0];
    v22 = v24[0];
    if ( *((_BYTE *)v24[0] + 8) && *((_QWORD *)v24[0] + 5) )
    {
      if ( !v17 )
      {
        v17 = NtfsCreateScb((__int64)a1, a3, *(_DWORD *)v24[0], &v21, 0, 0LL, 0LL);
        v23 = v17;
        if ( (*((_DWORD *)v17 + 50) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v17, (__int64)v24[0]);
        }
      }
      NtfsSnapshotScb(a1, (__int64)v17);
      NtfsDeleteAllocation((__int64)a1, 0LL, (_CC_FILE_SIZES *)v17, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
      NtfsCleanupAttributeContext(v19, v24);
      memset(v24, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *((_QWORD *)v17 + 23),
              (_DWORD *)(*((_QWORD *)v17 + 23) + 8LL),
              *((unsigned int *)v17 + 64),
              (PCUNICODE_STRING)(v17 + 132),
              0LL,
              0,
              0LL,
              0,
              (__int64)v24)
        && (*((_DWORD *)v17 + 128) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          0xA900285AC5LL,
          v20,
          (_DWORD *)(*((_QWORD *)v17 + 23) + 8LL),
          *((_QWORD *)v17 + 23),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA900285AC5LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x285AC5u);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *((_QWORD *)v17 + 23) + 8, *((_QWORD *)v17 + 23), 2644677LL);
      }
      v18 = v24[0];
      v22 = v24[0];
    }
    if ( *((_WORD *)v9 + 6) != v18[6] )
    {
      NtfsDeleteAttributeRecord((__int64)a1, a3, 5, (int **)v24);
    }
  }
  NtfsCleanupAttributeContext(v12, v24);
}
