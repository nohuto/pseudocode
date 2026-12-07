/*
 * XREFs of TxfRedoUndoMoveReparsePoint
 * Callers:
 *     TxfRedoMoveAttr
 *     TxfUndoMoveAttr
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteReparseIsoEntry
 *     TxfInsertReparseIsoEntry
 *     TxfMoveReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoUndoMoveReparsePoint(__int64 a1, __int64 a2, LARGE_INTEGER *a3, LARGE_INTEGER *a4, __int64 a5)
{
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r9
  char v12; // r12
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int16 *Scb; // rax
  __int64 v19; // rdx
  int v20; // eax
  int v21; // r9d
  signed __int64 v22; // rcx
  int v23; // r9d
  signed __int64 v24; // r10
  signed __int64 v25; // r11
  int v26; // ecx
  __int64 v27; // r9
  int v28; // [rsp+20h] [rbp-E8h]
  int v29; // [rsp+20h] [rbp-E8h]
  _QWORD v30[12]; // [rsp+80h] [rbp-88h] BYREF

  memset(v30, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, (__int64)a4, &a4[1], 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v30) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x9D003152E0LL, v10, &a4[1], (__int64)a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x9D003152E0LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3152E0u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)a4 + 8, (int)a4, 3232480LL);
  }
  NtfsCleanupAttributeContext(v9, v30);
  memset(v30, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, (__int64)a3, &a3[1], 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v30) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x9E003152F7LL, v11, &a3[1], (__int64)a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x9E003152F7LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3152F7u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)a3 + 8, (int)a3, 3232503LL);
  }
  v12 = *(_BYTE *)(v30[0] + 8LL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a3[12].QuadPart + 152), 0);
  TxfMoveReparsePoint((_QWORD *)a1, (__int64)a3, (__int64)a4, (LARGE_INTEGER)v30);
  if ( (*(_DWORD *)(a1 + 436) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    TxfInsertReparseIsoEntry(a1, a4[12].QuadPart, 1, a2, a4[22].HighPart, a4[1].QuadPart, 0);
  }
  TxfUpdateTxfDataAttributeMembers(
    (_DWORD *)a1,
    a4,
    v13,
    v14,
    v28,
    0,
    (a4->HighPart & 0x100000) == 0,
    &a5,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    (_DWORD *)a1,
    a3,
    v15,
    v16,
    v29,
    0,
    (a3->HighPart & 0x100000) == 0,
    &a5,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( (*(_DWORD *)(a1 + 436) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    TxfDeleteReparseIsoEntry(a4[12].QuadPart, a4[22].HighPart, a3[1].QuadPart);
  }
  if ( v12 )
  {
    Scb = NtfsCreateScb(a1, (__int64)a3, 192, &NtfsEmptyString, 1, 0LL, 0LL);
    v19 = (__int64)Scb;
    if ( Scb )
    {
      *((_DWORD *)Scb + 64) = 0;
      v20 = *((_DWORD *)Scb + 50);
      v21 = v20;
      if ( (v20 & 0x20000) != 0 && *(__int64 *)(v19 + 24) > 0 && *(__int64 *)(v19 + 464) > 0 )
      {
        if ( (v20 & 0x200) != 0 )
        {
          v21 = *(_DWORD *)(v19 + 200);
        }
        *(_QWORD *)(v19 + 464) = 0LL;
      }
      *(_QWORD *)(v19 + 24) = 0LL;
      if ( (v21 & 0x20000) == 0 || *(__int64 *)(v19 + 32) >= 0 )
      {
        goto LABEL_37;
      }
      v22 = 0LL;
      if ( *(__int64 *)(v19 + 464) <= 0 )
      {
        v22 = *(_QWORD *)(v19 + 464);
      }
      if ( v22 <= *(_QWORD *)(v19 + 40) )
      {
        goto LABEL_37;
      }
      v23 = *(_DWORD *)(v19 + 200);
      if ( (v23 & 0x20000) != 0 )
      {
        v24 = *(_QWORD *)(v19 + 464);
        if ( v24 < v22 )
        {
LABEL_35:
          *(_QWORD *)(v19 + 464) = v22;
          goto LABEL_36;
        }
        if ( *(_QWORD *)(v19 + 40) > v22 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v19 + 288) + 16LL) && v22 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v25 = (v22 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v25 < v24 )
            {
              *(_QWORD *)(v19 + 464) = v25;
            }
            goto LABEL_36;
          }
          goto LABEL_35;
        }
      }
LABEL_36:
      *(_QWORD *)(v19 + 40) = v22;
LABEL_37:
      *(_QWORD *)(v19 + 32) = 0LL;
      v26 = *(_DWORD *)(v19 + 200);
      if ( (v26 & 0x20000) != 0 )
      {
        v27 = *(_QWORD *)(v19 + 464);
        if ( v27 < 0 || *(__int64 *)(v19 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v19 + 288) + 16LL) || v27 > 0) )
        {
          *(_QWORD *)(v19 + 464) = 0LL;
        }
      }
      *(_QWORD *)(v19 + 40) = 0LL;
      *(_DWORD *)(v19 + 512) |= 0x40u;
      NtfsDeleteInternalAttributeStream(a1, v19, 0, 0);
    }
  }
  NtfsCleanupAttributeContext(v17, v30);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a3[12].QuadPart + 152) + 184LL), 0);
}
