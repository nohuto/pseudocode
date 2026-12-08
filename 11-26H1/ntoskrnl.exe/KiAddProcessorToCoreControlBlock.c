/*
 * XREFs of KiAddProcessorToCoreControlBlock
 * Callers:
 *     KiFinalizeCoreControlBlockAssignment
 *     KiInitializeKernel
 * Callees:
 *     qsort
 */

void __fastcall KiAddProcessorToCoreControlBlock(unsigned __int8 *a1, struct _KPRCB *a2)
{
  _KCORE_CONTROL_BLOCK_SHADOW *v2; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // eax
  __int64 v7; // r8

  a2->CoreControlBlock = (_KCORE_CONTROL_BLOCK *)a1;
  v2 = (_KCORE_CONTROL_BLOCK_SHADOW *)*((_QWORD *)a1 + 5);
  a2->CoreControlBlockShadow = v2;
  v4 = *a1;
  if ( (unsigned __int8)v4 >= 4u )
  {
    KeBugCheckEx(0x3Eu, (ULONG_PTR)a2, v4 + 1, 4uLL, 1uLL);
  }
  *(_QWORD *)&a1[8 * v4 + 8] = a2;
  qsort(a1 + 8, ++*a1, 8uLL, (int (__cdecl *)(const void *, const void *))KiComparePrcbLockOrdering);
  ++v2->TotalProcessors;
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
        v2->InterruptTargets[v7] = *(unsigned int *)(*(_QWORD *)&a1[8 * v7 + 8] + 36LL);
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < *a1 );
    }
  }
}
