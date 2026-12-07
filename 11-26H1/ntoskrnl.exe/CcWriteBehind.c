/*
 * XREFs of CcWriteBehind
 * Callers:
 *     CcCachemapUninitWorkerThread
 *     CcWaitForUninitializeCacheMap
 *     CcWorkerThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcFreeWorkQueueEntry
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     CcReferencePrivateVolumeCacheMap
 *     CcWriteBehindInternal
 *     ExAllocatePoolWithTagFromNode
 *     ExFreePoolWithTag
 *     ExQueueWorkItemToPartition
 *     KeWaitForSingleObject
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 */

void __fastcall CcWriteBehind(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  void *v4; // r14
  __int64 v5; // rbp
  __int64 v7; // rdx
  struct _KPRCB *CurrentPrcb; // r13
  __int64 v9; // r12
  _GENERAL_LOOKASIDE *P; // r15
  _QWORD *v11; // rdi
  __int64 v12; // r15
  __int64 v13; // rcx
  _GENERAL_LOOKASIDE *L; // r15
  __int64 v15; // r9
  _QWORD *PoolWithTagFromNode; // rax
  _QWORD v17[16]; // [rsp+30h] [rbp-E8h] BYREF
  int v18; // [rsp+B0h] [rbp-68h]
  __int64 v19; // [rsp+B8h] [rbp-60h]
  __int64 v20; // [rsp+C0h] [rbp-58h]
  __int64 v21; // [rsp+C8h] [rbp-50h]

  v3 = *(_QWORD *)(a1 + 536);
  v4 = 0LL;
  v5 = a3;
  if ( !a3 )
  {
    v7 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] % (unsigned int)CcNumberNumaNodes;
    if ( CcEnablePerVolumeLazyWriter )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 600) + 8 * v7 + 64);
    }
    else
    {
      v5 = *(_QWORD *)(v3 + 8 * v7 + 128);
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v9 = *(_QWORD *)(a1 + 600);
  P = CurrentPrcb->PPLookasideList[6].P;
  ++P->TotalAllocates;
  v11 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v11
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[6].L,
        ++L->TotalAllocates,
        (v11 = RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
    || (++L->AllocateMisses,
        (v11 = (_QWORD *)guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag)) != 0LL) )
  {
    *(_DWORD *)v11 = CurrentPrcb->Number;
  }
  if ( v11 )
  {
    v11[17] = v3;
    v11[18] = v9;
    v11[19] = v5;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 1296)) <= 1 )
    {
      __fastfail(0xEu);
    }
    CcReferencePrivateVolumeCacheMap(v9);
    v12 = a2;
    v11[3] = a2;
    *((_DWORD *)v11 + 32) = 2;
    v11[1] = 0LL;
    *v11 = 0LL;
    v11[2] = a1;
    if ( CcIsWriteBehindThreadpoolAtLowPriority(v3)
      && !*(_QWORD *)(v3 + 1256)
      && !*(_DWORD *)(a1 + 524)
      && (*(_DWORD *)(a1 + 152) & 0x10000) == 0
      && !*(_BYTE *)(v3 + 1294) )
    {
      v15 = *(unsigned int *)(v5 + 24);
      LODWORD(v15) = v15 | 0x80000000;
      PoolWithTagFromNode = ExAllocatePoolWithTagFromNode(v13, 0x50uLL, 0x71576343u, v15);
      v4 = PoolWithTagFromNode;
      if ( PoolWithTagFromNode )
      {
        PoolWithTagFromNode[7] = v3;
        *((_DWORD *)PoolWithTagFromNode + 8) = 1;
        PoolWithTagFromNode[8] = v9;
        PoolWithTagFromNode[9] = v5;
        *((_BYTE *)v11 + 56) = 1;
        *((_WORD *)v11 + 16) = 1;
        *((_BYTE *)v11 + 34) = 6;
        *((_DWORD *)v11 + 9) = 0;
        v11[6] = v11 + 5;
        v11[5] = v11 + 5;
        PoolWithTagFromNode[2] = CcWriteBehindInternal;
        PoolWithTagFromNode[3] = v11;
        *PoolWithTagFromNode = 0LL;
        ExQueueWorkItemToPartition(PoolWithTagFromNode, 38, *(_DWORD *)(v5 + 24));
        KeWaitForSingleObject(v11 + 4, Executive, 0, 0, 0LL);
LABEL_13:
        CcFreeWorkQueueEntry((PSLIST_ENTRY)v11);
        goto LABEL_14;
      }
    }
  }
  else
  {
    v12 = a2;
  }
  memset_0(v17, 0, 0xA0uLL);
  if ( !v11 )
  {
    v19 = v3;
    v11 = v17;
    v20 = v9;
    v21 = v5;
    v18 = 2;
    v17[1] = 0LL;
    v17[0] = 0LL;
    v17[2] = a1;
    v17[3] = v12;
  }
  *((_BYTE *)v11 + 56) = 0;
  CcWriteBehindInternal((__int64)v11);
  if ( v11 != v17 && v11 )
  {
    goto LABEL_13;
  }
LABEL_14:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'qWcC');
  }
}
