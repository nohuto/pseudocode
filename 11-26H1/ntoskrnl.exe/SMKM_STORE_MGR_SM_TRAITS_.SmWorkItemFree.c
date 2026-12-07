/*
 * XREFs of ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 * Callers:
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@E@Z
 * Callees:
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     KeSetEvent
 *     RtlpInterlockedPushEntrySList
 *     SmpFpReleaseResource
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFree(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  void *v6; // r13
  int v9; // eax
  int v10; // esi
  __int128 v11; // xmm1
  _EX_RUNDOWN_REF *v12; // rdi
  int v13; // r12d
  unsigned int v14; // eax
  __int64 v15; // rdx
  _SLIST_HEADER *v16; // rcx
  __int128 v17; // [rsp+20h] [rbp-58h] BYREF
  __int128 v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-38h]

  v6 = *(void **)(a3 + 32);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v9 = *(_DWORD *)a3;
  v10 = *(_DWORD *)a3 & 7;
  if ( a4 )
  {
    v11 = *(_OWORD *)(a3 + 16);
    v17 = *(_OWORD *)a3;
    v19 = *(_QWORD *)(a3 + 32);
    v18 = v11;
  }
  v12 = 0LL;
  if ( (v9 & 4) != 0 )
  {
    if ( v10 == 5 )
    {
      v13 = 0;
LABEL_8:
      ExFreePoolWithTag((PVOID)a3, 0);
      goto LABEL_12;
    }
    *(_QWORD *)(a3 + 32) = 0LL;
    goto LABEL_11;
  }
  if ( v10 == 2 )
  {
    if ( (*(_DWORD *)(a3 + 8) & 0x200) != 0 )
    {
      v16 = (_SLIST_HEADER *)(a1 + 1088);
      if ( LOWORD(v16->Alignment) < 0x1000u )
      {
        RtlpInterlockedPushEntrySList(v16, (PSLIST_ENTRY)a3);
        goto LABEL_11;
      }
    }
    else if ( *(void **)(a1 + 1936) == v6 && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(a1 + 1824), 1, a3) )
    {
      if ( !*(_BYTE *)(a1 + 1918) )
      {
        _InterlockedExchange64((volatile __int64 *)(a1 + 1936), 0LL);
        KeSetEvent((PRKEVENT)(a1 + 1832), 0, 0);
      }
      goto LABEL_11;
    }
    ExFreePoolWithTag((PVOID)a3, 0);
LABEL_11:
    v13 = 0;
    goto LABEL_12;
  }
  v13 = 1;
  if ( !v10 )
  {
    if ( (*(_DWORD *)(a3 + 8) & 0x40000000) == 0 )
    {
LABEL_26:
      ExFreePoolWithTag((PVOID)a3, 0);
      goto LABEL_11;
    }
    *(_QWORD *)&v18 = **(_QWORD **)(a3 + 16);
    RtlpInterlockedPushEntrySList(
      (PSLIST_HEADER)(*(_QWORD *)(a1 + 1136) + 16LL * (*(_DWORD *)(a3 + 12) & 0x3F)),
      (PSLIST_ENTRY)a3);
    goto LABEL_11;
  }
  if ( v10 != 1 )
  {
    goto LABEL_26;
  }
  if ( *(void **)(a1 + 1816) != v6 || !(unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(a1 + 1704), 1, a3) )
  {
    goto LABEL_8;
  }
  if ( !*(_BYTE *)(a1 + 1798) )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 1816), 0LL);
    KeSetEvent((PRKEVENT)(a1 + 1712), 0, 0);
  }
LABEL_12:
  if ( (!a4
     || (unsigned int)SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxWorkItemComplete((int *)&v17, *(_QWORD *)(a2 + 3200), a2, *a4))
    && v13 )
  {
    if ( *(void **)(a1 + 1816) == v6 && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(a1 + 1704), 0, (__int64)v6) )
    {
      if ( !*(_BYTE *)(a1 + 1798) )
      {
        _InterlockedExchange64((volatile __int64 *)(a1 + 1816), 0LL);
        KeSetEvent((PRKEVENT)(a1 + 1712), 0, 0);
      }
    }
    else
    {
      ExFreePoolWithTag(v6, 0);
    }
  }
  v14 = *(_DWORD *)(a2 + 2464) & 0x3FF;
  v15 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v14 >> 5));
  if ( v15 )
  {
    v12 = (_EX_RUNDOWN_REF *)(v15 + 40LL * (v14 & 0x1F));
  }
  ExReleaseRundownProtection_0(v12 + 1);
}
