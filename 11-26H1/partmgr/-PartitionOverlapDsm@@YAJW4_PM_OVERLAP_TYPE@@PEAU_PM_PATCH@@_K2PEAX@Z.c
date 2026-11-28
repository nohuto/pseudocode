/*
 * XREFs of ?PartitionOverlapDsm@@YAJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@_K2PEAX@Z @ 0x140024CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionOverlapDsm(int a1, __int64 a2, __int64 a3, __int64 a4, _QWORD **a5)
{
  int v6; // ecx
  _QWORD *v7; // rcx

  if ( a1 == 1 )
    return 3221225485LL;
  v6 = a1 - 2;
  if ( v6 )
  {
    if ( v6 != 2 )
      return 3221225485LL;
    return 0LL;
  }
  else
  {
    v7 = *a5;
    *v7 = a4 + *(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16);
    v7[1] = a3;
    *a5 = v7 + 2;
    return 0LL;
  }
}
