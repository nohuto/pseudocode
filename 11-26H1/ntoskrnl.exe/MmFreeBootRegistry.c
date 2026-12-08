/*
 * XREFs of MmFreeBootRegistry
 * Callers:
 *     CmpFreeBootRegistry
 *     HvpDropPagedBins
 *     MiPageBootRegistry
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteBootRange
 *     MiGetPteAddress
 *     qsort
 */

void MmFreeBootRegistry()
{
  size_t *v0; // rax
  size_t *v1; // r14
  size_t v2; // rsi
  unsigned __int64 *v3; // rbx
  __int64 v4; // rdx
  size_t i; // rdi
  __int64 PteAddress; // rax
  __int64 v7; // rdx

  v0 = (size_t *)_InterlockedCompareExchange64(&qword_140E36990, 1LL, 0LL);
  v1 = v0;
  if ( v0 )
  {
    v2 = *v0;
    v3 = v0 + 1;
    qsort(v0 + 1, *v0, 8uLL, (int (__cdecl *)(const void *, const void *))MiRegistryVaSort);
    v4 = 0LL;
    for ( i = 0LL; i < v2; ++i )
    {
      ++v4;
      if ( i == v2 - 1 || *v3 + 4096 != v3[1] )
      {
        PteAddress = MiGetPteAddress(*v3);
        MiDeleteBootRange(8 - 8 * v7 + PteAddress, v7);
        v4 = 0LL;
      }
      ++v3;
    }
    ExFreePoolWithTag(v1, 0);
    qword_140E36990 = 0LL;
  }
}
