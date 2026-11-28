/*
 * XREFs of NtfsRemoveLinkViaFlags @ 0x140153E2C
 * Callers:
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x140111494 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1401115B8 (TxfResolveShortNameConflict.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     TxfCleanTxfDir @ 0x140231F6C (TxfCleanTxfDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteIndexEntry @ 0x140152450 (NtfsDeleteIndexEntry.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsRemoveLinkViaFlags(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  unsigned __int8 *v11; // rsi
  unsigned __int8 v12; // al
  unsigned __int8 *PoolWithTag; // rbx
  char v14; // al
  int v15; // r9d
  void *v16; // rcx
  unsigned __int16 v17; // ax
  size_t v18; // [rsp+38h] [rbp-A0h]
  _QWORD v19[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v19, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209932, v10, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x410003340CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3340Cu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 209932LL);
  }
  while ( 1 )
  {
    v11 = (unsigned __int8 *)(v19[0] + *(unsigned __int16 *)(v19[0] + 20LL));
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL) )
    {
      v12 = v11[65];
      if ( v12 == a4 )
        break;
    }
    if ( v19[5] )
    {
      LODWORD(v18) = 0;
      v14 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v18, (__int64)v19);
    }
    else
    {
      v14 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v19);
    }
    if ( !v14 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209970, v15, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4200033432LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33432u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 209970LL);
    }
  }
  if ( a5 )
  {
    if ( (v12 & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), v11 + 66, 2LL * v11[64]);
        *(_WORD *)a5 = 2 * v11[64];
      }
    }
    else if ( !*(_WORD *)(a5 + 16) )
    {
      if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v11[64] )
      {
        v16 = *(void **)(a5 + 24);
        if ( v16 != (void *)(a5 + 56) )
        {
          ExFreePoolWithTag(v16, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v11[64], 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * v11[64];
      }
      memmove(*(void **)(a5 + 24), v11 + 66, 2LL * v11[64]);
      *(_WORD *)(a5 + 16) = 2 * v11[64];
    }
  }
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v11[64] + 68, 0x4146744Eu);
  memmove(PoolWithTag, v11, 2LL * v11[64] + 66);
  NtfsDeleteAttributeRecord(a1, a2);
  NtfsDeleteIndexEntry(a1, a3, (__int64)PoolWithTag, a2 + 8, 0, 0LL);
  if ( v19[2] )
  {
    CcUnpinData((PVOID)v19[2]);
    v19[2] = 0LL;
  }
  if ( v19[5] )
  {
    CcUnpinData((PVOID)v19[5]);
    v19[5] = 0LL;
  }
  if ( v19[9] )
  {
    CcUnpinData((PVOID)v19[9]);
    v19[9] = 0LL;
  }
  if ( PoolWithTag )
  {
    if ( a6 )
    {
      v17 = 2 * PoolWithTag[64];
      *(_WORD *)a6 = v17;
      *(_WORD *)(a6 + 2) = v17;
      memmove(PoolWithTag, PoolWithTag + 66, v17);
      *(_QWORD *)(a6 + 8) = PoolWithTag;
    }
    else
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
}
