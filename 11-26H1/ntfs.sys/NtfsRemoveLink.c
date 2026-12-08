/*
 * XREFs of NtfsRemoveLink
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsInitializeExtendDirectory
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsUpgradeSecurity
 *     TxfDoAddRemoveNameWork
 *     TxfRemoveLink
 * Callees:
 *     Feature_1878229306__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     memmove
 *     NtfsAcquireFcbTableShared
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteIndexEntry
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbTable
 *     NtfsRemoveLinkViaFlags
 *     NtfsStatusTraceAndDebugInternal
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall NtfsRemoveLink(__int64 a1, LARGE_INTEGER *a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r15
  LARGE_INTEGER *v10; // rsi
  __int64 v11; // r9
  __int64 v12; // rsi
  size_t v13; // r8
  size_t v14; // r15
  void *v15; // rcx
  __int64 v16; // rcx
  _OWORD *v17; // r8
  __int64 v18; // rsi
  __int64 v19; // r8
  __int64 v20; // r9
  LARGE_INTEGER *v21; // rdx
  char v22; // al
  __int64 v23; // rdx
  __int64 v24; // r9
  PVOID v25; // r14
  __int64 v26; // rsi
  __int64 v27; // rcx
  int v28; // [rsp+20h] [rbp-188h]
  size_t v29; // [rsp+38h] [rbp-170h]
  bool v30; // [rsp+70h] [rbp-138h] BYREF
  char v31[3]; // [rsp+71h] [rbp-137h] BYREF
  unsigned __int16 v32; // [rsp+74h] [rbp-134h] BYREF
  PVOID P; // [rsp+78h] [rbp-130h] BYREF
  int v34[2]; // [rsp+80h] [rbp-128h] BYREF
  __int128 v35; // [rsp+88h] [rbp-120h] BYREF
  const void **v36; // [rsp+98h] [rbp-110h]
  int v37; // [rsp+A0h] [rbp-108h]
  __int64 v38; // [rsp+A8h] [rbp-100h] BYREF
  __int128 v39; // [rsp+B0h] [rbp-F8h] BYREF
  PVOID Bcb[2]; // [rsp+C0h] [rbp-E8h]
  PVOID v41[2]; // [rsp+D0h] [rbp-D8h]
  __int128 v42; // [rsp+E0h] [rbp-C8h]
  PVOID v43[2]; // [rsp+F0h] [rbp-B8h]
  __int64 v44; // [rsp+100h] [rbp-A8h]
  __int128 v45; // [rsp+110h] [rbp-98h] BYREF
  PVOID v46[2]; // [rsp+120h] [rbp-88h]
  __int128 v47; // [rsp+130h] [rbp-78h]
  __int128 v48; // [rsp+140h] [rbp-68h]
  __int128 v49; // [rsp+150h] [rbp-58h]
  __int64 v50; // [rsp+160h] [rbp-48h]
  __int64 v51; // [rsp+170h] [rbp-38h]

  v7 = a3;
  v39 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v41 = 0LL;
  v42 = 0LL;
  *(_OWORD *)v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  *(_OWORD *)v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v10 = a2 + 1;
  if ( !NtfsLookupInFileRecord(a1, (__int64)a2, &a2[1], 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)&v39) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3F00033305LL, v11, v10, (__int64)a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x3F00033305LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33305u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v10, (int)a2, 209669LL);
  }
  while ( 1 )
  {
    v12 = v39 + *(unsigned __int16 *)(v39 + 20);
    if ( *(_QWORD *)v12 == *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL) )
    {
      break;
    }
LABEL_45:
    if ( v41[1] )
    {
      LODWORD(v29) = 0;
      v22 = NtfsLookupExternalAttribute(a1, (__int64)a2, 0x30u, 0LL, 0LL, 0, 0LL, v29, (__int64)&v39);
    }
    else
    {
      v22 = NtfsLookupInFileRecord(a1, (__int64)a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)&v39);
    }
    if ( !v22 )
    {
      v37 = 0;
      *(_QWORD *)&v35 = 1LL;
      *((_QWORD *)&v35 + 1) = v7;
      v36 = a4;
      *(_QWORD *)v34 = 0LL;
      P = 0LL;
      v32 = 0;
      v31[0] = 0;
      v30 = 0;
      if ( NtfsGetIndexEntryValueFromHint(a1, &v35, v34, v31, (__int64 *)&P, &v32, &v30) )
      {
        v25 = P;
        v26 = *(_QWORD *)v34;
        NtfsAttachCorruption_IndexEntry(a1, v23, 0x4000033334LL, v24, *(__int64 *)v34, v32, P);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x4000033334LL);
        if ( v30 )
        {
          ExFreePoolWithTag(v25, 0);
        }
        if ( v31[0] )
        {
          v38 = *(_QWORD *)(*(_QWORD *)(v26 + 184) + 8LL);
          NtfsAcquireFcbTableShared(v38, *(_QWORD *)(a1 + 104));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v26 + 184) + 28LL));
          NtfsReleaseFcbTable(v27, *(_QWORD *)(a1 + 104));
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33334u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&v38, 0, 209716LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33334u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 184) + 8, *(_QWORD *)(v26 + 184), 209716LL);
      }
      v51 = 0x4000033334LL;
      NtfsAttachCorruptionSimple(a1, 2u, 2, 0x4000033334LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x4000033334LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x33334u);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 209716LL);
    }
  }
  v13 = *(unsigned __int16 *)a4;
  v14 = 2LL * *(unsigned __int8 *)(v12 + 64);
  if ( v14 != v13 || memcmp(a4[1], (const void *)(v12 + 66), v13) )
  {
    v7 = a3;
    goto LABEL_45;
  }
  if ( a5 )
  {
    if ( (*(_BYTE *)(v12 + 65) & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), (const void *)(v12 + 66), v14);
        *(_WORD *)a5 = 2 * *(unsigned __int8 *)(v12 + 64);
      }
    }
    else if ( !*(_WORD *)(a5 + 16) )
    {
      if ( *(unsigned __int16 *)(a5 + 18) < v14 )
      {
        v15 = *(void **)(a5 + 24);
        if ( v15 != (void *)(a5 + 56) )
        {
          ExFreePoolWithTag(v15, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag(
                                 (POOL_TYPE)(PoolType | 0x10),
                                 2LL * *(unsigned __int8 *)(v12 + 64),
                                 'AFtN');
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v12 + 64);
      }
      memmove(*(void **)(a5 + 24), (const void *)(v12 + 66), 2LL * *(unsigned __int8 *)(v12 + 64));
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v12 + 64);
    }
  }
  if ( a6 && NtfsLookupInFileRecord(a1, (__int64)a2, &a2[1], 64LL, 0LL, 0LL, 0, 0LL, 0, (__int64)&v45) )
  {
    if ( !(unsigned int)Feature_1878229306__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_BYTE *)(a6 + 72) = 1;
      v16 = v45;
      goto LABEL_21;
    }
    v16 = v45;
    if ( *(_DWORD *)(v45 + 16) == 16 )
    {
      *(_BYTE *)(a6 + 72) = 1;
LABEL_21:
      v17 = (_OWORD *)(v16 + *(unsigned __int16 *)(v16 + 20));
      *(_OWORD *)(a6 + 8) = *v17;
      NtfsGetObjectIdExtendedInfo((_QWORD *)a1, a2[12].QuadPart, (__int64)v17, (_OWORD *)(a6 + 24));
    }
  }
  NtfsDeleteIndexEntry(a1, a3, v12, (__int64)&a2[1], 0, 0LL);
  v18 = *(_BYTE *)(v12 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, (__int64)a2, 7, (int **)&v39);
  if ( (v18 & 3) != 0 && (_BYTE)v18 != 3 )
  {
    NtfsRemoveLinkViaFlags(a1, (__int64)a2, a3, (v18 & 1) + 1, a5, 0LL);
  }
  if ( !*(_QWORD *)(a1 + 400) && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
  {
    if ( (a2->HighPart & 0x100000) != 0 )
    {
      TxfUpdateTxfDataAttributeMembers((_DWORD *)a1, a2, v19, v20, v28, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
    v21 = *(LARGE_INTEGER **)(a3 + 184);
    if ( (v21->HighPart & 0x200000) != 0 )
    {
      TxfUpdateTxfDataAttributeMembers((_DWORD *)a1, v21, v19, v20, v28, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v41[1] )
  {
    CcUnpinData(v41[1]);
    v41[1] = 0LL;
  }
  if ( v43[1] )
  {
    CcUnpinData(v43[1]);
    v43[1] = 0LL;
  }
  if ( v46[0] )
  {
    CcUnpinData(v46[0]);
    v46[0] = 0LL;
  }
  if ( *((_QWORD *)&v47 + 1) )
  {
    CcUnpinData(*((PVOID *)&v47 + 1));
    *((_QWORD *)&v47 + 1) = 0LL;
  }
  if ( *((_QWORD *)&v49 + 1) )
  {
    CcUnpinData(*((PVOID *)&v49 + 1));
  }
}
