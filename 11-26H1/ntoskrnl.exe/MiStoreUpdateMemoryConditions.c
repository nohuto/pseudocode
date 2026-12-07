/*
 * XREFs of MiStoreUpdateMemoryConditions
 * Callers:
 *     MiAdjustModifiedPageLoad
 *     MiFlushAllPagesWorker
 *     MiFlushAllStoreSwapPages
 *     MiModifiedWriterShouldWrite
 * Callees:
 *     ?SmDrainSList@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAT_SLIST_HEADER@@K@Z
 *     ?SmUpdateMemoryConditions@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KiIsThreadRankNonZero
 *     MiGetAvailablePagesForTrimPass
 *     MiUseLowIoPriorityForModifiedPages
 */

void __fastcall MiStoreUpdateMemoryConditions(__int64 a1)
{
  LONG *v1; // rbp
  KIRQL v3; // r15
  unsigned __int64 v4; // rdi
  int v5; // r12d
  int v6; // r14d
  unsigned __int64 AvailablePagesForTrimPass; // rax
  unsigned __int64 v8; // rcx
  int v9; // edi
  char v10; // si
  __int64 v11; // r13
  bool v12; // zf
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // ebx
  __int64 v17; // rdi
  signed __int32 v18[22]; // [rsp+0h] [rbp-58h] BYREF
  int v19; // [rsp+60h] [rbp+8h]
  BOOL v20; // [rsp+68h] [rbp+10h]

  v1 = (LONG *)(a1 + 2080);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2080));
  if ( *(_DWORD *)(a1 + 1468) )
  {
    goto LABEL_18;
  }
  v4 = *(_QWORD *)(a1 + 22464);
  v20 = MiUseLowIoPriorityForModifiedPages(a1);
  v19 = !v20;
  if ( v4 < 0x32 )
  {
    v9 = 0;
    v5 = 1;
    v10 = 0;
    v6 = 20;
    goto LABEL_8;
  }
  v5 = 0;
  if ( v4 < 0x420 )
  {
    v9 = 1;
    v6 = 20;
    v10 = 1;
    goto LABEL_8;
  }
  v6 = 8;
  AvailablePagesForTrimPass = MiGetAvailablePagesForTrimPass(a1);
  if ( AvailablePagesForTrimPass < 3LL * *(_QWORD *)(a1 + 21240) )
  {
    goto LABEL_22;
  }
  v8 = *(_QWORD *)(a1 + 23456);
  if ( v8 >= AvailablePagesForTrimPass + 0x2000 )
  {
    if ( v8 < 2 * AvailablePagesForTrimPass + 0x2000 )
    {
      v9 = 3;
      goto LABEL_7;
    }
LABEL_22:
    v10 = 2;
    v9 = 2;
    goto LABEL_8;
  }
  v9 = 4;
LABEL_7:
  v10 = v9;
LABEL_8:
  v11 = *(_QWORD *)(a1 + 1432);
  v12 = !KiIsThreadRankNonZero(v11, 0LL);
  v13 = 1;
  if ( v12 )
  {
    v13 = *(char *)(v11 + 563);
  }
  if ( v13 != v6 )
  {
    KeSetActualBasePriorityThread(*(_QWORD *)(a1 + 1432), v6);
  }
  if ( v5 )
  {
    KeSetEvent((PRKEVENT)(a1 + 1440), 0, 0);
  }
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 256) + 24LL);
  if ( *(unsigned __int8 *)(v14 + 2312) != v9 || !v9 || *(unsigned __int8 *)(v14 + 2313) != v19 )
  {
    *(_BYTE *)(v14 + 2312) = v10;
    *(_BYTE *)(v14 + 2313) = !v20;
    _InterlockedOr(v18, 0);
    SMKM_STORE_MGR<SM_TRAITS>::SmUpdateMemoryConditions(v14, v9, v19);
    if ( !v9 )
    {
      v15 = *(_QWORD *)(a1 + 256);
      v16 = 0;
      v17 = *(_QWORD *)(v15 + 24);
      if ( *(_DWORD *)(v17 + 2124) )
      {
        do
        {
          SMKM_STORE_MGR<SM_TRAITS>::SmDrainSList((_SLIST_HEADER *)(*(_QWORD *)(v17 + 1136) + 16LL * v16++), 0);
        }
        while ( v16 < *(_DWORD *)(v17 + 2124) );
      }
    }
  }
LABEL_18:
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v1);
  }
  else
  {
    ExReleaseSpinLockExclusive(v1, v3);
  }
}
