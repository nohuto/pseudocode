/*
 * XREFs of ?SmStDirectReadComplete@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@J@Z
 * Callers:
 *     ?SmStDirectReadCallout@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStUnhandledExceptionFilter@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAXPEAU_EXCEPTION_POINTERS@@W4_SMST_STORE_EXCEPTION_SOURCE@1@@Z
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     KeSetEvent
 *     RtlpInterlockedPushEntrySList
 *     SmpFpReleaseResource
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStDirectReadComplete(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rdi
  int v6; // r15d
  void *v7; // r12
  _EX_RUNDOWN_REF *v8; // rbx
  BOOL v9; // r14d
  unsigned int v10; // ecx
  __int64 v11; // rdx
  _KEVENT *v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-58h] BYREF
  __int128 v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-38h]

  v5 = *(_QWORD *)(a1 + 3200);
  v6 = *(_DWORD *)a2 & 7;
  v7 = *(void **)(a2 + 32);
  v13 = *(_OWORD *)a2;
  v14 = *(_OWORD *)(a2 + 16);
  v15 = *(_QWORD *)(a2 + 32);
  if ( (v13 & 4) == 0 )
  {
    if ( v6 == 2 && (*(_DWORD *)(a2 + 8) & 0x200) != 0 )
    {
      if ( *(_WORD *)(v5 + 1088) < 0x1000u )
      {
        RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v5 + 1088), (PSLIST_ENTRY)a2);
        v8 = 0LL;
        goto LABEL_7;
      }
      v8 = 0LL;
      goto LABEL_6;
    }
    v8 = 0LL;
    if ( !v6 && (*(_DWORD *)(a2 + 8) & 0x40000000) != 0 )
    {
      *(_QWORD *)&v14 = **(_QWORD **)(a2 + 16);
      RtlpInterlockedPushEntrySList(
        (PSLIST_HEADER)(*(_QWORD *)(v5 + 1136) + 16LL * (*(_DWORD *)(a2 + 12) & 0x3F)),
        (PSLIST_ENTRY)a2);
      goto LABEL_7;
    }
    if ( v6 == 1 )
    {
      if ( *(void **)(v5 + 1816) == v7 && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(v5 + 1704), 1, a2) )
      {
        if ( *(_BYTE *)(v5 + 1798) )
        {
          goto LABEL_7;
        }
        _InterlockedExchange64((volatile __int64 *)(v5 + 1816), 0LL);
        v12 = (_KEVENT *)(v5 + 1712);
        goto LABEL_30;
      }
    }
    else if ( v6 == 2
           && *(void **)(v5 + 1936) == v7
           && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(v5 + 1824), 1, a2) )
    {
      if ( *(_BYTE *)(v5 + 1918) )
      {
        goto LABEL_7;
      }
      _InterlockedExchange64((volatile __int64 *)(v5 + 1936), 0LL);
      v12 = (_KEVENT *)(v5 + 1832);
LABEL_30:
      KeSetEvent(v12, 0, 0);
      goto LABEL_7;
    }
LABEL_6:
    ExFreePoolWithTag((PVOID)a2, 0);
LABEL_7:
    v9 = v6 == 1;
    goto LABEL_8;
  }
  v8 = 0LL;
  v9 = 0;
  if ( v6 == 5 )
  {
    ExFreePoolWithTag((PVOID)a2, 0);
  }
  else
  {
    *(_QWORD *)(a2 + 32) = 0LL;
  }
LABEL_8:
  if ( (unsigned int)SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxWorkItemComplete((int *)&v13, *(_QWORD *)(a1 + 3200), a1, a3)
    && v9 )
  {
    if ( *(void **)(v5 + 1816) == v7 && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(v5 + 1704), 0, (__int64)v7) )
    {
      if ( !*(_BYTE *)(v5 + 1798) )
      {
        _InterlockedExchange64((volatile __int64 *)(v5 + 1816), 0LL);
        KeSetEvent((PRKEVENT)(v5 + 1712), 0, 0);
      }
    }
    else
    {
      ExFreePoolWithTag(v7, 0);
    }
  }
  v10 = *(_DWORD *)(a1 + 2464) & 0x3FF;
  v11 = *(_QWORD *)(v5 + 8 * ((unsigned __int64)v10 >> 5));
  if ( v11 )
  {
    v8 = (_EX_RUNDOWN_REF *)(v11 + 40LL * (v10 & 0x1F));
  }
  ExReleaseRundownProtection_0(v8 + 1);
}
