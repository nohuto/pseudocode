/*
 * XREFs of ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     MiIssueHardFaultIo
 *     SmPageRead
 * Callees:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmReadPickStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEAPEAU?$SMKM_STORE@USM_TRAITS@@@@2@Z
 *     ?SmWorkItemFreeResource@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@@Z
 *     ExAllocatePool3
 *     MiChargePartitionResidentAvailable
 *     RtlpInterlockedPopEntrySList
 *     SmAcquireReleaseResAvailForRead
 *     SmKmStoreDereference
 *     SmpFpWaitForResource
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmPageRead(
        __int64 a1,
        unsigned int *a2,
        unsigned __int64 a3,
        __int64 a4,
        struct _KTHREAD *Tag)
{
  unsigned __int64 v6; // r14
  unsigned int v7; // ebx
  struct _KTHREAD *v8; // rsi
  unsigned int v9; // r13d
  int v10; // eax
  __int64 v11; // r15
  unsigned int v12; // edi
  char v13; // r12
  unsigned __int64 v14; // rdx
  ULONG_PTR *v15; // r9
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int32 CachedResidentAvailable; // eax
  unsigned __int32 v18; // ett
  SIZE_T v19; // rdx
  int v20; // r13d
  __int64 Pool3; // rdi
  bool v22; // zf
  __int64 result; // rax
  __int64 v24; // [rsp+30h] [rbp-48h] BYREF
  int v26; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v27; // [rsp+98h] [rbp+20h]

  v6 = a3;
  v26 = 0;
  v7 = 0;
  v24 = 0LL;
  if ( (a3 & 3) != 0 )
  {
    v7 = a3 & 1 | 2;
    if ( (a3 & 2) == 0 )
    {
      v7 = a3 & 1;
    }
    v6 = a3 & 0xFFFFFFFFFFFFFFFCuLL;
  }
  v8 = Tag;
  Tag->Header.WaitListHead.Flink = 0LL;
  *(_QWORD *)&v8->Header.Lock = a4;
  v9 = *(_DWORD *)(v6 + 40) >> 12;
  v27 = v9;
  LODWORD(Tag) = v9;
  v10 = SMKM_STORE_MGR<SM_TRAITS>::SmReadPickStore(a1, a2, (unsigned int *)&Tag, &v24, &v26);
  v11 = v24;
  v12 = v10;
  if ( v10 < 0 )
  {
    goto LABEL_22;
  }
  v13 = (char)Tag;
  v8->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)(unsigned int)Tag;
  if ( v7 >= 2 && !*(_BYTE *)(v11 + 2468) )
  {
    v12 = -1073741791;
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(a1 + 2120) & 0x10) != 0 )
  {
    v14 = v9 + 48LL;
    v15 = **(ULONG_PTR ***)(a1 + 2208);
    if ( v15 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      while ( v14 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
      {
        v18 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - v14,
                                    CachedResidentAvailable);
        if ( v18 == CachedResidentAvailable )
        {
          goto LABEL_10;
        }
      }
    }
    if ( !(unsigned int)MiChargePartitionResidentAvailable((__int64)v15, v14, 0LL)
      && (*(_QWORD *)(a1 + 2328)
       || v9 != 1
       || _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 2328), (signed __int64)v8, 0LL)) )
    {
      goto LABEL_21;
    }
LABEL_10:
    LOBYTE(v7) = v7 | 0xC;
  }
  if ( (v7 & 1) != 0 )
  {
    Pool3 = (__int64)RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 1088));
    if ( Pool3 || (Pool3 = (__int64)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x58uLL, 'aWms', &ExtendedParameters, 1u)) != 0 )
    {
LABEL_14:
      v22 = (v26 & 1) == 0;
      *(_OWORD *)Pool3 = 0LL;
      *(_OWORD *)(Pool3 + 16) = 0LL;
      *(_DWORD *)(Pool3 + 24) = *a2;
      *(_DWORD *)Pool3 = 2;
      *(_QWORD *)(Pool3 + 16) = v6;
      *(_BYTE *)(Pool3 + 8) = v13;
      *(_QWORD *)(Pool3 + 32) = v8;
      if ( !v22 )
      {
        *(_DWORD *)(Pool3 + 8) |= 0x100u;
      }
      if ( (v7 & 1) != 0 )
      {
        *(_DWORD *)(Pool3 + 8) |= 0x200u;
      }
      if ( (int)SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxQueueWork(v8, a1, *(_WORD *)(v11 + 2464) & 0x3FF, Pool3) >= 0 )
      {
        return 259LL;
      }
      SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFreeResource(a1, (_DWORD *)Pool3, (__int64)v8);
      goto LABEL_21;
    }
    LOBYTE(v7) = v7 & 0xFE;
  }
  v19 = *(unsigned __int16 *)(a1 + 1922);
  v20 = *(_DWORD *)(a1 + 2120);
  LODWORD(Tag) = 827485555;
  Pool3 = (__int64)ExAllocatePool3(POOL_FLAG_NON_PAGED, v19, '1Rms', &ExtendedParameters, 1u);
  if ( !Pool3 && (v20 & 1) != 0 )
  {
    Pool3 = SmpFpWaitForResource((PEX_SPIN_LOCK)(a1 + 1824), 1, v8);
  }
  if ( Pool3 )
  {
    goto LABEL_14;
  }
LABEL_21:
  v12 = -1073741670;
LABEL_22:
  if ( v11 )
  {
    SmKmStoreDereference(a1, *(_DWORD *)(v11 + 2464));
  }
  if ( (v7 & 4) != 0 )
  {
    SmAcquireReleaseResAvailForRead(a1, (signed __int64)v8, v27, 1);
  }
  result = v12;
  if ( v8 )
  {
    *(_OWORD *)&v8->Header.Lock = 0LL;
    v8->Header.LockNV = v12;
  }
  return result;
}
