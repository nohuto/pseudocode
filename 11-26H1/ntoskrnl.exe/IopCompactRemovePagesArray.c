/*
 * XREFs of IopCompactRemovePagesArray
 * Callers:
 *     IoAddPagesForPartialKernelDump
 *     IopAddAddressRangeToRemovePagesArray
 * Callees:
 *     memset_0
 *     qsort
 */

void IopCompactRemovePagesArray()
{
  int v0; // edi
  unsigned int *v1; // rsi
  unsigned int v2; // edx
  unsigned int i; // eax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx

  if ( IopRemovePagesArray )
  {
    v0 = 0;
    qsort(
      (void *)(IopRemovePagesArray + 8),
      *(unsigned int *)IopRemovePagesArray,
      0x10uLL,
      (int (__cdecl *)(const void *, const void *))KiComparePrcbLockOrdering);
    v1 = (unsigned int *)IopRemovePagesArray;
    v2 = 1;
    for ( i = *(_DWORD *)IopRemovePagesArray; v2 < *v1; ++v2 )
    {
      v4 = *(_QWORD *)&v1[4 * v0 + 2];
      v5 = *(_QWORD *)&v1[4 * v2 + 2];
      v6 = v4 + *(_QWORD *)&v1[4 * v0 + 4];
      if ( v6 - 1 < v5 - 1 )
      {
        *(_OWORD *)&v1[4 * ++v0 + 2] = *(_OWORD *)&v1[4 * v2 + 2];
      }
      else
      {
        v7 = v5 + *(_QWORD *)&v1[4 * v2 + 4];
        if ( v4 >= v5 )
        {
          v4 = *(_QWORD *)&v1[4 * v2 + 2];
        }
        *(_QWORD *)&v1[4 * v0 + 2] = v4;
        if ( v6 - 1 <= v7 - 1 )
        {
          v6 = v7;
        }
        *(_QWORD *)&v1[4 * v0 + 4] = v6 - v4;
      }
      i = *v1;
    }
    memset_0(&v1[4 * (v0 + 1) + 2], 0, 16LL * (i + ~v0));
    *v1 = v0 + 1;
  }
}
