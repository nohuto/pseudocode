/*
 * XREFs of NtfsTestCorruptionLru
 * Callers:
 *     NtfsAttachCorruption_BadClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruption_IndexCycle
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruption_IndexOffset
 *     NtfsAttachCorruption_IndexOrder
 *     NtfsAttachCorruption_IndexSort
 *     NtfsAttachCorruption_IndexSubtree
 *     NtfsAttachCorruptionSimple
 *     NtfsForceFullChkdsk
 *     NtfsForceProactiveScan
 *     NtfsInitiateRepair
 * Callees:
 *     NtfsComputeCorruptionDescriptionSignature
 *     NtfsFreeCorruptionLruElement
 *     NtfsInitializeCorruptionLru
 *     NtfsInitializeCorruptionReference
 *     NtfsLookupCorruptionLru
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsTestCorruptionLru(__int64 a1, _DWORD **a2)
{
  char v4; // r12
  char v5; // bl
  char *PoolWithTag; // rdi
  _ERESOURCE *v7; // r13
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rsi
  ULONG_PTR v12; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v17; // rsi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v18; // rcx
  _QWORD *v19; // rbx
  _QWORD *v20; // rdi
  _QWORD *v21; // rax

  v4 = 0;
  v5 = 0;
  PoolWithTag = 0LL;
  v7 = (_ERESOURCE *)(a1 + 6936);
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 6936)) )
  {
    ExAcquireResourceExclusiveLite(v7, 1u);
    v4 = 1;
  }
  if ( !*(_QWORD *)(a1 + 7040) )
  {
    v8 = NtfsInitializeCorruptionLru(a1);
    v9 = v8;
    if ( v8 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != -1073741802
        && v8 != -1073741807
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != -1073741608 )
      {
        v10 = 4338697;
LABEL_12:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
        goto LABEL_38;
      }
      goto LABEL_38;
    }
    v5 = 1;
  }
  v11 = *(_QWORD *)(a1 + 7040);
  v12 = NtfsComputeCorruptionDescriptionSignature((__int64)*a2);
  *((_WORD *)*a2 + 1) |= 0x20u;
  *((_WORD *)*a2 + 1) &= ~0x40u;
  if ( !v5 )
  {
    v13 = NtfsLookupCorruptionLru((unsigned int)v12, (__int64)a2, (_RTL_DYNAMIC_HASH_TABLE *)v11);
    if ( v13 )
    {
      v14 = v13 + 1;
      Flink = v14->Linkage.Flink;
      Blink = v14->Linkage.Blink;
      if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v14->Linkage.Flink->Blink == v14
        && (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink == v14 )
      {
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        v17 = (_LIST_ENTRY *)(v11 + 40);
        v18 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v17->Blink;
        if ( *v18 == (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v17 )
        {
          v14->Linkage.Flink = v17;
          v14->Linkage.Blink = (_LIST_ENTRY *)v18;
          *v18 = v14;
          v17->Blink = &v14->Linkage;
          *((_WORD *)*a2 + 1) |= 0x40u;
          v9 = 0;
          goto LABEL_38;
        }
      }
      goto LABEL_34;
    }
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 0x38uLL, 'cFtN');
  if ( PoolWithTag )
  {
    *(_OWORD *)PoolWithTag = 0LL;
    *((_OWORD *)PoolWithTag + 1) = 0LL;
    *((_OWORD *)PoolWithTag + 2) = 0LL;
    *((_QWORD *)PoolWithTag + 6) = 0LL;
    v9 = NtfsInitializeCorruptionReference(
           (__int64)(PoolWithTag + 40),
           *a2,
           *((_DWORD *)a2 + 2),
           *((_DWORD *)a2 + 3),
           1);
    if ( (v9 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags
        && v9 < 0xFFFFFFED
        && v9 != -1073741802
        && v9 != -1073741807
        && v9 + 2147483643 > 1
        && v9 != -1073741608 )
      {
        v10 = 4338800;
        goto LABEL_12;
      }
      goto LABEL_38;
    }
    while ( 1 )
    {
      v19 = (_QWORD *)(v11 + 40);
      if ( *(int *)(v11 + 56) < 64 )
      {
        break;
      }
      NtfsFreeCorruptionLruElement((_RTL_DYNAMIC_HASH_TABLE *)v11, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(*v19 - 24LL));
      ++*(_DWORD *)(v11 + 60);
    }
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)PoolWithTag, v12, 0LL);
    v20 = PoolWithTag + 24;
    v21 = *(_QWORD **)(v11 + 48);
    if ( (_QWORD *)*v21 == v19 )
    {
      *v20 = v19;
      v20[1] = v21;
      *v21 = v20;
      *(_QWORD *)(v11 + 48) = v20;
      ++*(_DWORD *)(v11 + 56);
      v9 = -1073741275;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0x4234AFu);
      }
      PoolWithTag = 0LL;
      goto LABEL_38;
    }
LABEL_34:
    __fastfail(3u);
  }
  v9 = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v10 = 4338786;
    goto LABEL_12;
  }
LABEL_38:
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v4 )
  {
    ExReleaseResourceLite(v7);
  }
  return v9;
}
