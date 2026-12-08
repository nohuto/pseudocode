/*
 * XREFs of NtfsRemoveLinkViaFlags
 * Callers:
 *     NtfsRemoveLink
 *     NtfsSetShortNameInfo
 *     TxfCleanTxfDir
 *     TxfDoSetShortNameWork
 *     TxfResolvePrimaryLinkConflict
 *     TxfResolveShortNameConflict
 * Callees:
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteIndexEntry
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsRemoveLinkViaFlags(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6)
{
  __int64 v10; // r9
  unsigned __int8 *v11; // rsi
  unsigned __int8 v12; // al
  unsigned __int8 *PoolWithTag; // rbx
  char v14; // al
  __int64 v15; // r9
  void *v16; // rcx
  __int64 v17; // rax
  size_t v18; // [rsp+38h] [rbp-A0h]
  int *v19[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v19, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x410003340CLL, v10, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x410003340CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3340Cu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209932LL);
  }
  while ( 1 )
  {
    v11 = (unsigned __int8 *)v19[0] + *((unsigned __int16 *)v19[0] + 10);
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL) )
    {
      v12 = v11[65];
      if ( v12 == a4 )
      {
        break;
      }
    }
    if ( v19[5] )
    {
      LODWORD(v18) = 0;
      v14 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v18, (__int64)v19);
    }
    else
    {
      v14 = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v19);
    }
    if ( !v14 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x4200033432LL, v15, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x4200033432LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33432u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209970LL);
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
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v11[64], 'AFtN');
        *(_WORD *)(a5 + 18) = 2 * v11[64];
      }
      memmove(*(void **)(a5 + 24), v11 + 66, 2LL * v11[64]);
      *(_WORD *)(a5 + 16) = 2 * v11[64];
    }
  }
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v11[64] + 68, 'AFtN');
  memmove(PoolWithTag, v11, 2LL * v11[64] + 66);
  NtfsDeleteAttributeRecord(a1, a2, 7, v19);
  NtfsDeleteIndexEntry(a1, a3, (__int64)PoolWithTag, a2 + 8, 0, 0LL);
  if ( v19[2] )
  {
    CcUnpinData(v19[2]);
    v19[2] = 0LL;
  }
  if ( v19[5] )
  {
    CcUnpinData(v19[5]);
    v19[5] = 0LL;
  }
  if ( v19[9] )
  {
    CcUnpinData(v19[9]);
    v19[9] = 0LL;
  }
  if ( PoolWithTag )
  {
    if ( a6 )
    {
      v17 = (unsigned __int16)(2 * PoolWithTag[64]);
      *(_WORD *)a6 = v17;
      *(_WORD *)(a6 + 2) = v17;
      memmove(PoolWithTag, PoolWithTag + 66, (unsigned __int16)v17);
      *(_QWORD *)(a6 + 8) = PoolWithTag;
    }
    else
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
}
