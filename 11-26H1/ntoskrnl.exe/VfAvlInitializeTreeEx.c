/*
 * XREFs of VfAvlInitializeTreeEx
 * Callers:
 *     VfAvlInitializeTree
 *     VfInitBootDriversLoaded
 * Callees:
 *     ExAllocatePool2
 *     HalQueryMaximumProcessorCount
 *     RtlInitializeGenericTableAvl
 */

__int64 __fastcall VfAvlInitializeTreeEx(
        _QWORD *TableContext,
        __int64 a2,
        int a3,
        void (__cdecl *a4)(_RTL_AVL_TABLE *Table, PVOID Buffer))
{
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  unsigned int MaximumProcessorCount; // ecx
  __int64 v10; // rax
  PVOID Pool2; // rax
  unsigned __int64 i; // rdi
  __int64 v14; // rcx

  TableContext[1] = 0LL;
  *TableContext = a2;
  if ( a3 )
  {
    v6 = 0;
  }
  else
  {
    v6 = ViAvlInitialized;
  }
  v7 = 16;
  if ( a3 )
  {
    v7 = a3;
  }
  if ( v6 )
  {
    v8 = 1;
  }
  else
  {
    v8 = v7 + 32;
  }
  *((_DWORD *)TableContext + 7) = v8;
  if ( a2 )
  {
    MaximumProcessorCount = HalQueryMaximumProcessorCount();
    if ( MaximumProcessorCount < 0x40 )
    {
      v10 = 32LL;
      if ( MaximumProcessorCount < 0x20 )
      {
        *((_DWORD *)TableContext + 6) = 16;
        v10 = 16LL;
      }
      else
      {
        *((_DWORD *)TableContext + 6) = 32;
      }
    }
    else
    {
      *((_DWORD *)TableContext + 6) = 64;
      v10 = 64LL;
    }
  }
  else
  {
    *((_DWORD *)TableContext + 6) = 1;
    v10 = 1LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 192 * v10, 'TAfV');
  TableContext[2] = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  for ( i = 0LL;
        i < *((unsigned int *)TableContext + 6);
        RtlInitializeGenericTableAvl(
          (PRTL_AVL_TABLE)(TableContext[2] + 192 * i++),
          (PRTL_AVL_COMPARE_ROUTINE)ViAvlCompareNode,
          (PRTL_AVL_ALLOCATE_ROUTINE)ViAvlAllocateNode,
          a4,
          TableContext) )
  {
    v14 = 192 * i;
    *(_QWORD *)(TableContext[2] + v14 + 104) = 0LL;
    *(_DWORD *)(v14 + TableContext[2] + 128) = 0;
    *(_QWORD *)(TableContext[2] + v14 + 112) = 0LL;
    *(_QWORD *)(v14 + TableContext[2] + 136) = 0LL;
  }
  return 0LL;
}
