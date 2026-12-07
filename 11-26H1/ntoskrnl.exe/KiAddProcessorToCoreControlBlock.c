/*
 * XREFs of KiAddProcessorToCoreControlBlock
 * Callers:
 *     KiFinalizeCoreControlBlockAssignment
 *     KiInitializeKernel
 * Callees:
 *     qsort
 */

void __fastcall KiAddProcessorToCoreControlBlock(unsigned __int8 *a1, ULONG_PTR a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // eax
  __int64 v7; // r8

  *(_QWORD *)(a2 + 36632) = a1;
  v2 = *((_QWORD *)a1 + 5);
  *(_QWORD *)(a2 + 44728) = v2;
  v4 = *a1;
  if ( (unsigned __int8)v4 >= 4u )
  {
    KeBugCheckEx(0x3Eu, a2, v4 + 1, 4uLL, 1uLL);
  }
  *(_QWORD *)&a1[8 * v4 + 8] = a2;
  qsort(a1 + 8, ++*a1, 8uLL, (int (__cdecl *)(const void *, const void *))KiComparePrcbLockOrdering);
  ++*(_BYTE *)(v2 + 24);
  v5 = 0LL;
  if ( *a1 )
  {
    do
    {
      *(_DWORD *)(*(_QWORD *)&a1[8 * v5 + 8] + 44724LL) = v5;
      v5 = (unsigned int)(v5 + 1);
      v6 = *a1;
    }
    while ( (unsigned int)v5 < v6 );
    v7 = 0LL;
    if ( (_BYTE)v6 )
    {
      do
      {
        *(_QWORD *)(v2 + 8 * v7 + 32) = *(unsigned int *)(*(_QWORD *)&a1[8 * v7 + 8] + 36LL);
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < *a1 );
    }
  }
}
