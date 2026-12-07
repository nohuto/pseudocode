/*
 * XREFs of MiPfReferenceDataSubsection
 * Callers:
 *     MiPfConvertFileOffsetToProto
 * Callees:
 *     ExAllocatePoolMm
 *     MiAddViewsForSection
 *     MiRemoveViewsFromSectionWithPfn
 */

__int64 __fastcall MiPfReferenceDataSubsection(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // edi
  __int64 v6; // rdx
  _DWORD *PoolMm; // rax
  _DWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rax

  result = MiAddViewsForSection((LONG **)a2, *(unsigned int *)(a2 + 44), 2u);
  v5 = result;
  if ( (int)result >= 0 )
  {
    v6 = *a1;
    if ( *(_QWORD *)(*a1 + 24) == *a1 + 24 || (v8 = *(_DWORD **)(v6 + 32), v10 = (unsigned int)v8[4], (_DWORD)v10 == 5) )
    {
      PoolMm = ExAllocatePoolMm(
                 256LL,
                 64LL,
                 1817406797LL,
                 KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
      v8 = PoolMm;
      if ( !PoolMm )
      {
        MiRemoveViewsFromSectionWithPfn((__int64 *)a2, *(unsigned int *)(a2 + 44), 2);
        return v5;
      }
      v6 = *a1;
      PoolMm[4] = 0;
      v9 = *(_QWORD **)(v6 + 32);
      if ( *v9 != v6 + 24 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v8 = v6 + 24;
      *((_QWORD *)v8 + 1) = v9;
      *v9 = v8;
      *(_QWORD *)(v6 + 32) = v8;
      v10 = (unsigned int)v8[4];
    }
    *(_QWORD *)&v8[2 * v10 + 6] = a2;
    ++v8[4];
    if ( !*(_QWORD *)(v6 + 16) )
    {
      *(_QWORD *)(v6 + 16) = a2;
    }
    return 0LL;
  }
  return result;
}
