/*
 * XREFs of ViThunkCreateSharedExportInformation
 * Callers:
 *     VfThunkAddTargetNotify
 * Callees:
 *     ExAllocatePool2
 *     RtlNumberOfClearBits
 *     ViThunkFreeSharedThunksArray
 *     ViThunkSnapSharedExports
 */

__int64 __fastcall ViThunkCreateSharedExportInformation(char *a1, __int64 a2, __int64 a3, RTL_BITMAP *a4, void **a5)
{
  unsigned int v8; // ebx
  ULONG v9; // eax
  unsigned int v10; // esi
  PVOID Pool2; // rax

  v8 = 1;
  v9 = RtlNumberOfClearBits(a4);
  v10 = v9;
  if ( v9 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * v9, 'TIfV');
    *a5 = Pool2;
    if ( Pool2 )
    {
      if ( !(unsigned int)ViThunkSnapSharedExports(a1, a2, 56LL, a4, v10, (__int64)Pool2) )
      {
        ViThunkFreeSharedThunksArray(a5);
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *a5 = 0LL;
  }
  return v8;
}
