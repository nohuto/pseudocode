/*
 * XREFs of _DPA_MergeSort2
 * Callers:
 *     _DPA_MergeSort
 *     _DPA_MergeSort2
 * Callees:
 *     _DPA_MergeSort2
 *     _DPA_MergeThem
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DPA_MergeSort2(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rbp
  __int64 v6; // rbx

  v4 = (int)a2;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8))(
             *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2),
             *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2 + 8),
             *(_QWORD *)(a1 + 16)) > 0 )
      {
        **(_QWORD **)(a1 + 32) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v4);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v4) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v4 + 8);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v4 + 8) = **(_QWORD **)(a1 + 32);
      }
    }
    else
    {
      v6 = (unsigned int)(a3 / 2);
      DPA_MergeSort2(a1, a2, v6);
      DPA_MergeSort2(a1, (unsigned int)(v6 + v4), (unsigned int)(a3 - v6));
      DPA_MergeThem((__int64 *)a1, v4, a3);
    }
  }
}
