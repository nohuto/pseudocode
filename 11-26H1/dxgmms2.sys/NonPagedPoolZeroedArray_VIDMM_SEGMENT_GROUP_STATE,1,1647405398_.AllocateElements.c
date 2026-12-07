/*
 * XREFs of ?AllocateElements@?$NonPagedPoolZeroedArray@UVIDMM_SEGMENT_GROUP_STATE@@$00$0GCDBGJFG@@@QEAAPEAUVIDMM_SEGMENT_GROUP_STATE@@I@Z
 * Callers:
 *     ?EnsureAdapter_Legacy@VIDMM_PARTITION@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     EnsureAdapterForResourcePool
 * Callees:
 *     memset
 */

PVOID __fastcall NonPagedPoolZeroedArray<VIDMM_SEGMENT_GROUP_STATE,1,1647405398>::AllocateElements(
        PVOID *a1,
        unsigned int a2)
{
  PVOID result; // rax
  void *v5; // rcx

  if ( a2 <= 1 )
  {
    v5 = a1 + 1;
    *a1 = v5;
    if ( a2 )
    {
      memset(v5, 0, 344LL * a2);
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / a2 < 0x158 )
    {
      return 0LL;
    }
    *a1 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 344LL * a2, 'b1iV');
  }
  result = *a1;
  *((_DWORD *)a1 + 88) = a2;
  return result;
}
