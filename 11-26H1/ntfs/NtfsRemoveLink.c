/*
 * XREFs of NtfsRemoveLink @ 0x1401852A0
 * Callers:
 *     TxfRemoveLink @ 0x140170598 (TxfRemoveLink.c)
 *     NtfsUpgradeSecurity @ 0x140174E88 (NtfsUpgradeSecurity.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_1878229306__private_IsEnabledDeviceUsageNoInline @ 0x140042248 (Feature_1878229306__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x140121C3C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteIndexEntry @ 0x140152450 (NtfsDeleteIndexEntry.c)
 *     NtfsRemoveLinkViaFlags @ 0x140153E2C (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsReleaseFcbTable @ 0x140202220 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1402073C0 (NtfsAcquireFcbTableShared.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x140270BB8 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x14027CADC (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r15
  __int64 *v10; // rsi
  int v11; // r9d
  __int64 v12; // rsi
  size_t v13; // r8
  size_t v14; // r15
  void *v15; // rcx
  __int64 v16; // rcx
  _OWORD *v17; // r8
  char v18; // si
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  char v22; // al
  int v23; // edx
  int v24; // r9d
  PVOID v25; // r14
  __int64 v26; // rsi
  __int64 v27; // rcx
  int v28; // [rsp+20h] [rbp-188h]
  size_t v29; // [rsp+38h] [rbp-170h]
  char v30; // [rsp+70h] [rbp-138h] BYREF
  char v31; // [rsp+71h] [rbp-137h] BYREF
  __int16 v32; // [rsp+74h] [rbp-134h] BYREF
  PVOID P; // [rsp+78h] [rbp-130h] BYREF
  int v34[2]; // [rsp+80h] [rbp-128h] BYREF
  _QWORD v35[3]; // [rsp+88h] [rbp-120h] BYREF
  int v36; // [rsp+A0h] [rbp-108h]
  __int64 v37; // [rsp+A8h] [rbp-100h] BYREF
  __int128 v38; // [rsp+B0h] [rbp-F8h] BYREF
  PVOID Bcb[2]; // [rsp+C0h] [rbp-E8h]
  PVOID v40[2]; // [rsp+D0h] [rbp-D8h]
  __int128 v41; // [rsp+E0h] [rbp-C8h]
  PVOID v42[2]; // [rsp+F0h] [rbp-B8h]
  __int64 v43; // [rsp+100h] [rbp-A8h]
  __int128 v44; // [rsp+110h] [rbp-98h] BYREF
  PVOID v45[2]; // [rsp+120h] [rbp-88h]
  __int128 v46; // [rsp+130h] [rbp-78h]
  __int128 v47; // [rsp+140h] [rbp-68h]
  __int128 v48; // [rsp+150h] [rbp-58h]
  __int64 v49; // [rsp+160h] [rbp-48h]
  __int64 v50; // [rsp+170h] [rbp-38h]

  v7 = a3;
  v38 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v40 = 0LL;
  v41 = 0LL;
  *(_OWORD *)v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  *(_OWORD *)v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v10 = (__int64 *)(a2 + 8);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)&v38) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209669, v11, v10, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F00033305LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33305u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, v10, a2, 209669LL);
  }
  while ( 1 )
  {
    v12 = v38 + *(unsigned __int16 *)(v38 + 20);
    if ( *(_QWORD *)v12 == *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL) )
      break;
LABEL_45:
    if ( v40[1] )
    {
      LODWORD(v29) = 0;
      v22 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v29, (__int64)&v38);
    }
    else
    {
      v22 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)&v38);
    }
    if ( !v22 )
    {
      v36 = 0;
      v35[0] = 1LL;
      v35[1] = v7;
      v35[2] = a4;
      *(_QWORD *)v34 = 0LL;
      P = 0LL;
      v32 = 0;
      v31 = 0;
      v30 = 0;
      if ( (unsigned __int8)NtfsGetIndexEntryValueFromHint(
                              a1,
                              (unsigned int)v35,
                              (unsigned int)v34,
                              (unsigned int)&v31,
                              (__int64)&P,
                              (__int64)&v32,
                              (__int64)&v30) )
      {
        v25 = P;
        v26 = *(_QWORD *)v34;
        NtfsAttachCorruption_IndexEntry(a1, v23, 209716, v24, v34[0], v32, P);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000033334LL);
        if ( v30 )
          ExFreePoolWithTag(v25, 0);
        if ( v31 )
        {
          v37 = *(_QWORD *)(*(_QWORD *)(v26 + 184) + 8LL);
          NtfsAcquireFcbTableShared(v37, *(_QWORD *)(a1 + 104));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v26 + 184) + 28LL));
          NtfsReleaseFcbTable(v27, *(_QWORD *)(a1 + 104));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33334u);
          NtfsRaiseStatusInternal(a1, 3221225730LL, &v37, 0LL, 209716LL);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33334u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(v26 + 184) + 8LL),
          *(_QWORD *)(v26 + 184),
          209716LL);
      }
      v50 = 0x4000033334LL;
      NtfsAttachCorruptionSimple(a1, 2u, 2, 209716, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000033334LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x33334u);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 209716LL);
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
                                 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v12 + 64);
      }
      memmove(*(void **)(a5 + 24), (const void *)(v12 + 66), 2LL * *(unsigned __int8 *)(v12 + 64));
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v12 + 64);
    }
  }
  if ( a6 && NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)&v44) )
  {
    if ( !(unsigned int)Feature_1878229306__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_BYTE *)(a6 + 72) = 1;
      v16 = v44;
      goto LABEL_21;
    }
    v16 = v44;
    if ( *(_DWORD *)(v44 + 16) == 16 )
    {
      *(_BYTE *)(a6 + 72) = 1;
LABEL_21:
      v17 = (_OWORD *)(v16 + *(unsigned __int16 *)(v16 + 20));
      *(_OWORD *)(a6 + 8) = *v17;
      NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v17, (_OWORD *)(a6 + 24));
    }
  }
  NtfsDeleteIndexEntry(a1, a3, v12, a2 + 8, 0, 0LL);
  v18 = *(_BYTE *)(v12 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7, (int **)&v38);
  if ( (v18 & 3) != 0 && v18 != 3 )
    NtfsRemoveLinkViaFlags(a1, a2, a3, (v18 & 1) + 1, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 400) && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v19, v20, v28, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v21 = *(_QWORD *)(a3 + 184);
    if ( (*(_DWORD *)(v21 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v21, v19, v20, v28, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v40[1] )
  {
    CcUnpinData(v40[1]);
    v40[1] = 0LL;
  }
  if ( v42[1] )
  {
    CcUnpinData(v42[1]);
    v42[1] = 0LL;
  }
  if ( v45[0] )
  {
    CcUnpinData(v45[0]);
    v45[0] = 0LL;
  }
  if ( *((_QWORD *)&v46 + 1) )
  {
    CcUnpinData(*((PVOID *)&v46 + 1));
    *((_QWORD *)&v46 + 1) = 0LL;
  }
  if ( *((_QWORD *)&v48 + 1) )
    CcUnpinData(*((PVOID *)&v48 + 1));
}
