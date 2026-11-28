/*
 * XREFs of NtfsTestCorruptionLru @ 0x1C017023C
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0033A6C (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C003C798 (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C0169150 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0169698 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C0169BD4 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0169E78 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C016A124 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C016A3F0 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C016A694 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C016DFF0 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C016E07C (NtfsForceProactiveScan.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C016D198 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C016E194 (NtfsFreeCorruptionLruElement.c)
 *     NtfsInitializeCorruptionLru @ 0x1C016E35C (NtfsInitializeCorruptionLru.c)
 *     NtfsInitializeCorruptionReference @ 0x1C016E4CC (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupCorruptionLru @ 0x1C016F094 (NtfsLookupCorruptionLru.c)
 */

__int64 __fastcall NtfsTestCorruptionLru(__int64 a1, _DWORD **a2)
{
  char v4; // r15
  char v5; // r14
  struct _ERESOURCE *v6; // rbx
  int v7; // r8d
  __int64 v8; // rbx
  ULONG v9; // eax
  ULONG_PTR v10; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v12; // rax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v15; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v16; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTag; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v18; // r14
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v19; // rax
  _LIST_ENTRY *v20; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *P; // [rsp+30h] [rbp-38h]
  NTSTATUS v23; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  P = 0LL;
  v6 = (struct _ERESOURCE *)(a1 + 6952);
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 6952)) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v4 = 1;
  }
  if ( !*(_QWORD *)(a1 + 7056) )
  {
    v23 = NtfsInitializeCorruptionLru(a1);
    if ( v23 < 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_31;
      v7 = 4338387;
      goto LABEL_7;
    }
    v5 = 1;
  }
  v8 = *(_QWORD *)(a1 + 7056);
  v9 = NtfsComputeCorruptionDescriptionSignature((__int64)*a2);
  v10 = v9;
  *((_WORD *)*a2 + 1) |= 0x20u;
  *((_WORD *)*a2 + 1) &= ~0x40u;
  if ( v5 || (v11 = NtfsLookupCorruptionLru(v9, (__int64)a2, (_RTL_DYNAMIC_HASH_TABLE *)v8)) == 0LL )
  {
    PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTag(PagedPool, 0x38uLL, 0x6346744Eu);
    v18 = PoolWithTag;
    P = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      v23 = NtfsInitializeCorruptionReference(
              (__int64)&v18[1].Signature,
              *a2,
              *((_DWORD *)a2 + 2),
              *((_DWORD *)a2 + 3),
              1);
      if ( v23 >= 0 )
      {
        while ( *(int *)(v8 + 56) >= 64 )
        {
          NtfsFreeCorruptionLruElement(
            (_RTL_DYNAMIC_HASH_TABLE *)v8,
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(*(_QWORD *)(v8 + 40) - 24LL));
          ++*(_DWORD *)(v8 + 60);
        }
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8, v18, v10, 0LL);
        v19 = v18 + 1;
        v20 = *(_LIST_ENTRY **)(v8 + 48);
        v18[1].Linkage.Flink = (_LIST_ENTRY *)(v8 + 40);
        v18[1].Linkage.Blink = v20;
        if ( v20->Flink != (_LIST_ENTRY *)(v8 + 40) )
          __fastfail(3u);
        v20->Flink = &v19->Linkage;
        *(_QWORD *)(v8 + 48) = v19;
        ++*(_DWORD *)(v8 + 56);
        P = 0LL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741275, 4338553);
        v23 = -1073741275;
      }
      else if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 4338490;
LABEL_7:
        NtfsStatusTraceAndDebugInternal(0LL, v23, v7);
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 4338476);
      v23 = -1073741670;
    }
  }
  else
  {
    v12 = v11 + 1;
    Flink = v12->Linkage.Flink;
    Blink = v12->Linkage.Blink;
    if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v12->Linkage.Flink->Blink != v12
      || (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != v12 )
    {
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    v15 = (_LIST_ENTRY *)(v8 + 40);
    v16 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v15->Blink;
    v12->Linkage.Flink = v15;
    v12->Linkage.Blink = (_LIST_ENTRY *)v16;
    if ( *v16 != (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v15 )
      __fastfail(3u);
    *v16 = v12;
    v15->Blink = &v12->Linkage;
    *((_WORD *)*a2 + 1) |= 0x40u;
    v23 = 0;
  }
LABEL_31:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(a1 + 6952));
  return (unsigned int)v23;
}
