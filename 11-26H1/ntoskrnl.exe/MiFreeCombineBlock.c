/*
 * XREFs of MiFreeCombineBlock
 * Callers:
 *     MiDecommitSharedPageTail
 *     MiDecrementCombinedPteEx
 *     MiDemoteCombinedPte
 *     MiSharePagesCleanup
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlRemoveNode
 */

void __fastcall MiFreeCombineBlock(__int64 a1, int a2)
{
  unsigned __int64 v2; // rsi
  __int64 v5; // rbx
  LONG *v6; // rcx
  KIRQL v7; // r14
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  LONG *v12; // rbp
  __int64 v13; // r12
  KIRQL v14; // r14
  _QWORD *v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  _QWORD *v18; // r8
  LONG *v19; // rcx

  v2 = a1 & 0xFFFFFFFFFFFFF000uLL;
  v5 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFF000uLL) + 0x10);
  if ( *(_QWORD *)(a1 + 24) )
  {
    v11 = 16 * (*(_QWORD *)(a1 + 24) & 0xFLL);
    v12 = (LONG *)(v5 + v11 + 104);
    v13 = v11 + 96;
    if ( a2 )
    {
      v14 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v12);
    }
    else
    {
      v14 = ExAcquireSpinLockExclusive(v12);
    }
    RtlAvlRemoveNode((struct _LIST_ENTRY *)(v13 + v5), a1);
    if ( v14 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v12);
    }
    else
    {
      ExReleaseSpinLockExclusive(v12, v14);
    }
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v6 = (LONG *)(v5 + 88);
  *(_QWORD *)(a1 + 48) &= 0xFFFFFFFFFFFFFFE0uLL;
  if ( a2 )
  {
    v7 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v6);
  }
  else
  {
    v7 = ExAcquireSpinLockExclusive(v6);
  }
  if ( (*(_DWORD *)(v2 + 8))-- == 1 )
  {
    v15 = (_QWORD *)(v2 | 0x48);
    v16 = 0;
    while ( 1 )
    {
      if ( v15 != (_QWORD *)a1 )
      {
        v17 = *v15;
        if ( *(_QWORD **)(*v15 + 8LL) != v15 )
        {
          goto LABEL_6;
        }
        v18 = (_QWORD *)v15[1];
        if ( (_QWORD *)*v18 != v15 )
        {
          goto LABEL_6;
        }
        *v18 = v17;
        *(_QWORD *)(v17 + 8) = v18;
      }
      if ( (unsigned int)++v16 >= 0x37 )
      {
        break;
      }
      v15 += 9;
    }
    *(_QWORD *)v2 = *(_QWORD *)(v5 + 24);
    *(_QWORD *)(v5 + 24) = v2;
    if ( !*(_QWORD *)v2 )
    {
      *(_QWORD *)(v5 + 56) = v5;
      *(_QWORD *)(v5 + 32) = 0LL;
      *(_QWORD *)(v5 + 48) = MiFreeCombinePool;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v5 + 32), DelayedWorkQueue);
    }
  }
  else
  {
    v9 = (__int64 *)(v5 + 72);
    v10 = *(_QWORD *)(v5 + 72);
    if ( *(_QWORD *)(v10 + 8) != v5 + 72 )
    {
LABEL_6:
      __fastfail(3u);
    }
    *(_QWORD *)a1 = v10;
    *(_QWORD *)(a1 + 8) = v9;
    *(_QWORD *)(v10 + 8) = a1;
    *v9 = a1;
  }
  v19 = (LONG *)(v5 + 88);
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v19);
  }
  else
  {
    ExReleaseSpinLockExclusive(v19, v7);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 388));
}
