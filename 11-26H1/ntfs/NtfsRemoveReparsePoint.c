/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1400CBC18
 * Callers:
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfDoLogOldReparsePoint @ 0x1400BC950 (TxfDoLogOldReparsePoint.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteReparsePointInternal @ 0x14018A498 (NtfsDeleteReparsePointInternal.c)
 *     TxfDeleteReparsePoint @ 0x14018B700 (TxfDeleteReparsePoint.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x14018C1B4 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfWriteAttributeLogRecord @ 0x1401986B8 (TxfWriteAttributeLogRecord.c)
 */

void __fastcall NtfsRemoveReparsePoint(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  char v5; // r15
  int v6; // r9d
  __int64 v7; // r8
  unsigned int v8; // esi
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 Scb; // rax
  __int64 v12; // rcx
  signed __int64 v13; // rcx
  int v14; // r9d
  signed __int64 v15; // r11
  signed __int64 v16; // r10
  int v17; // ecx
  __int64 v18; // r9
  int v19; // [rsp+20h] [rbp-E8h]
  __int64 v20; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v21[136]; // [rsp+80h] [rbp-88h] BYREF

  v4 = *(_QWORD *)(a2 + 96);
  v5 = 0;
  memset(v21, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673905, v6, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A4871LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA4871u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 673905LL);
  }
  v7 = *(_QWORD *)(a1 + 400);
  if ( v7 && TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint(a1, a2);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 328) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  else
  {
    v8 = 0;
    if ( v7 )
    {
      v20 = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        a2,
        v19,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        (__int64)&v20,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v8 = *(_DWORD *)(a2 + 180);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v5 = 1;
    NtfsDeleteReparsePointInternal(a1, (__int64)v21);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    v10 = *(_QWORD *)(v4 + 40);
    if ( v10 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 184LL), 0);
    if ( v8 )
    {
      LOBYTE(v9) = 1;
      TxfClearTxnVisibleReparseIsoEntry(v4, v8, *(_QWORD *)(a2 + 8), v9);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    *(_DWORD *)(a2 + 184) |= 4u;
  }
  Scb = NtfsCreateScb(a1, a2, 192, (unsigned int)&NtfsEmptyString, 1, 0LL, 0LL);
  if ( Scb )
  {
    if ( *(_BYTE *)(Scb + 460) != 0 || (*(_BYTE *)(Scb + 512) & 1) != 0 )
      *(_QWORD *)(Scb + 464) = 0LL;
    if ( (*(_DWORD *)(Scb + 200) & 0x20000) != 0 && *(__int64 *)(Scb + 24) > 0 && *(__int64 *)(Scb + 464) > 0 )
      *(_QWORD *)(Scb + 464) = 0LL;
    *(_QWORD *)(Scb + 24) = 0LL;
    if ( (*(_DWORD *)(Scb + 200) & 0x20000) == 0 || *(__int64 *)(Scb + 32) >= 0 )
      goto LABEL_34;
    v13 = 0LL;
    if ( *(__int64 *)(Scb + 464) <= 0 )
      v13 = *(_QWORD *)(Scb + 464);
    if ( v13 <= *(_QWORD *)(Scb + 40) )
      goto LABEL_34;
    v14 = *(_DWORD *)(Scb + 200);
    if ( (v14 & 0x20000) != 0 )
    {
      v15 = *(_QWORD *)(Scb + 464);
      if ( v15 < v13 )
      {
LABEL_32:
        *(_QWORD *)(Scb + 464) = v13;
        goto LABEL_33;
      }
      if ( *(_QWORD *)(Scb + 40) > v13 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(Scb + 288) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v16 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v16 < v15 )
            *(_QWORD *)(Scb + 464) = v16;
          goto LABEL_33;
        }
        goto LABEL_32;
      }
    }
LABEL_33:
    *(_QWORD *)(Scb + 40) = v13;
LABEL_34:
    *(_QWORD *)(Scb + 32) = 0LL;
    v17 = *(_DWORD *)(Scb + 200);
    if ( (v17 & 0x20000) != 0 )
    {
      v18 = *(_QWORD *)(Scb + 464);
      if ( v18 < 0 || *(__int64 *)(Scb + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(Scb + 288) + 16LL) || v18 > 0) )
        *(_QWORD *)(Scb + 464) = 0LL;
    }
    *(_QWORD *)(Scb + 40) = 0LL;
    *(_DWORD *)(Scb + 256) = 0;
    *(_DWORD *)(Scb + 512) |= 0x40u;
    NtfsDeleteInternalAttributeStream(a1, Scb, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v12, v21);
  if ( v5 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 184LL), 0);
}
