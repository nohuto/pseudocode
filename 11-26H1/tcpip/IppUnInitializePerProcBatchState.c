/*
 * XREFs of IppUnInitializePerProcBatchState @ 0x140191FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppUnInitializePerProcBatchState(__int64 a1)
{
  __int64 i; // rbx
  void *v3; // rcx
  void *v4; // rcx

  if ( a1 )
  {
    for ( i = 0LL; i != 2; ++i )
    {
      v3 = *(void **)(a1 + 8 * i + 80);
      if ( v3 )
      {
        ExFreePoolWithTag(v3, 0x61625049u);
        *(_QWORD *)(a1 + 8 * i + 80) = 0LL;
      }
    }
    v4 = *(void **)(a1 + 72);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x61625049u);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
}
