/*
 * XREFs of MiReplenishCombineResources
 * Callers:
 *     MiSharePagesLockPageTable
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetSlabPage
 */

__int64 __fastcall MiReplenishCombineResources(__int64 *a1)
{
  __int64 v2; // rsi
  __int64 result; // rax
  __int64 *v4; // r10
  __int64 SlabPage; // rax
  _QWORD *v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx

  v2 = *a1;
  if ( !a1[37] )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 88));
    v6 = (_QWORD *)(v2 + 72);
    v7 = *(_QWORD *)(v2 + 72);
    if ( v7 == v2 + 72 )
    {
      v7 = 0LL;
    }
    else
    {
      if ( *(_QWORD **)(v7 + 8) != v6 || (v8 = *(_QWORD *)v7, *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7) )
      {
        __fastfail(3u);
      }
      *v6 = v8;
      *(_QWORD *)(v8 + 8) = v6;
      ++*(_DWORD *)((v7 & 0xFFFFFFFFFFFFF000uLL) + 8);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 88));
    if ( !v7 )
    {
      return 3221226029LL;
    }
    a1[37] = v7;
  }
  if ( a1[38] )
  {
    return 0LL;
  }
  v4 = a1 + 39;
  if ( a1[39] )
  {
    v4 = 0LL;
  }
  SlabPage = MiGetSlabPage(
               *(_QWORD *)v2,
               6,
               *((_DWORD *)a1 + 82) ^ (unsigned int)(unsigned __int8)(_InterlockedExchangeAdd(
                                                                        (volatile signed __int32 *)a1[40],
                                                                        1u) ^ *((_DWORD *)a1 + 82)),
               17,
               v4,
               0);
  if ( SlabPage != -1 )
  {
    a1[38] = 48 * SlabPage - 0x220000000000LL;
    return 0LL;
  }
  result = 3221226029LL;
  if ( (unsigned __int64)a1[39] <= 1 )
  {
    return 3221225626LL;
  }
  return result;
}
