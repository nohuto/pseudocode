/*
 * XREFs of NtfsRemoveReparsePoint
 * Callers:
 *     NtfsOverwriteAttr
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteReparsePointInternal
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfClearTxnVisibleReparseIsoEntry
 *     TxfDeleteReparsePoint
 *     TxfDoLogOldReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

void __fastcall NtfsRemoveReparsePoint(_QWORD *a1, LARGE_INTEGER *a2)
{
  __int64 QuadPart; // r14
  char v5; // r15
  __int64 v6; // r9
  __int64 v7; // r8
  LONG HighPart; // esi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int16 *Scb; // rax
  __int64 v13; // rcx
  signed __int64 v14; // rcx
  int v15; // r9d
  signed __int64 v16; // r11
  signed __int64 v17; // r10
  int v18; // ecx
  __int64 v19; // r9
  int v20; // [rsp+20h] [rbp-E8h]
  __int64 v21; // [rsp+78h] [rbp-90h] BYREF
  int *v22[17]; // [rsp+80h] [rbp-88h] BYREF

  QuadPart = a2[12].QuadPart;
  v5 = 0;
  memset(v22, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, (__int64)a2, &a2[1], 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xFA000A4871LL, v6, &a2[1], (__int64)a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0xFA000A4871LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA4871u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 673905LL);
  }
  v7 = a1[50];
  if ( v7 && TxfDoLogOldReparsePoint((__int64)a2) )
  {
    TxfDeleteReparsePoint(a1, a2, (__int64 *)v22);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2[41].QuadPart + 136), 1u);
    *(_DWORD *)(a2[41].QuadPart + 4) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(a2[41].QuadPart + 136));
  }
  else
  {
    HighPart = 0;
    if ( v7 )
    {
      v21 = TxfWriteAttributeLogRecord((__int64)a1, a2, 192, &NtfsEmptyString.Length, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        a2,
        v9,
        v10,
        v20,
        0,
        (a2->HighPart & 0x100000) == 0,
        &v21,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      HighPart = a2[22].HighPart;
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(QuadPart + 152), 0);
    v5 = 1;
    NtfsDeleteReparsePointInternal(a1, (__int64)a2, a2[22].HighPart, 1, v22);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, (__int64)a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v11 = *(_QWORD *)(QuadPart + 40);
    if ( v11 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 184) + 104LL) + 64LL)) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(QuadPart + 40) + 184LL), 0);
    }
    if ( HighPart )
    {
      TxfClearTxnVisibleReparseIsoEntry(QuadPart, HighPart, a2[1].QuadPart, 1);
    }
    a2->HighPart &= ~0x10u;
    a2[23].LowPart |= 4u;
  }
  Scb = NtfsCreateScb((__int64)a1, (__int64)a2, 192, &NtfsEmptyString, 1, 0LL, 0LL);
  if ( Scb )
  {
    if ( *((_BYTE *)Scb + 460) != 0 || (Scb[256] & 1) != 0 )
    {
      *((_QWORD *)Scb + 58) = 0LL;
    }
    if ( (*((_DWORD *)Scb + 50) & 0x20000) != 0 && *((__int64 *)Scb + 3) > 0 && *((__int64 *)Scb + 58) > 0 )
    {
      *((_QWORD *)Scb + 58) = 0LL;
    }
    *((_QWORD *)Scb + 3) = 0LL;
    if ( (*((_DWORD *)Scb + 50) & 0x20000) == 0 || *((__int64 *)Scb + 4) >= 0 )
    {
      goto LABEL_34;
    }
    v14 = 0LL;
    if ( *((__int64 *)Scb + 58) <= 0 )
    {
      v14 = *((_QWORD *)Scb + 58);
    }
    if ( v14 <= *((_QWORD *)Scb + 5) )
    {
      goto LABEL_34;
    }
    v15 = *((_DWORD *)Scb + 50);
    if ( (v15 & 0x20000) != 0 )
    {
      v16 = *((_QWORD *)Scb + 58);
      if ( v16 < v14 )
      {
LABEL_32:
        *((_QWORD *)Scb + 58) = v14;
        goto LABEL_33;
      }
      if ( *((_QWORD *)Scb + 5) > v14 )
      {
        if ( *(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v17 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v17 < v16 )
          {
            *((_QWORD *)Scb + 58) = v17;
          }
          goto LABEL_33;
        }
        goto LABEL_32;
      }
    }
LABEL_33:
    *((_QWORD *)Scb + 5) = v14;
LABEL_34:
    *((_QWORD *)Scb + 4) = 0LL;
    v18 = *((_DWORD *)Scb + 50);
    if ( (v18 & 0x20000) != 0 )
    {
      v19 = *((_QWORD *)Scb + 58);
      if ( v19 < 0 || *((__int64 *)Scb + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) || v19 > 0) )
      {
        *((_QWORD *)Scb + 58) = 0LL;
      }
    }
    *((_QWORD *)Scb + 5) = 0LL;
    *((_DWORD *)Scb + 64) = 0;
    *((_DWORD *)Scb + 128) |= 0x40u;
    NtfsDeleteInternalAttributeStream((__int64)a1, (__int64)Scb, 0, 0);
  }
  NtfsCleanupAttributeContext(v13, v22);
  if ( v5 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(QuadPart + 152) + 184LL), 0);
  }
}
