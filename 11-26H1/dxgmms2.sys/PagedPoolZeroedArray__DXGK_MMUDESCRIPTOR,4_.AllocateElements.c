/*
 * XREFs of ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_MMUDESCRIPTOR@@$03@@QEAAPEAU_DXGK_MMUDESCRIPTOR@@I@Z
 * Callers:
 *     CreateAndInitializeSegmentsAndMmus
 * Callees:
 *     memset
 */

PVOID __fastcall PagedPoolZeroedArray<_DXGK_MMUDESCRIPTOR,4>::AllocateElements(PVOID *a1, unsigned int a2)
{
  PVOID result; // rax
  void *v5; // rcx

  if ( a2 <= 4 )
  {
    v5 = a1 + 1;
    *a1 = v5;
    if ( a2 )
    {
      memset(v5, 0, 16LL * a2);
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / a2 < 0x10 )
    {
      return 0LL;
    }
    *a1 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * a2, 'KgxD');
  }
  result = *a1;
  *((_DWORD *)a1 + 18) = a2;
  return result;
}
