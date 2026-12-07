/*
 * XREFs of MiPruneCachedStackList
 * Callers:
 *     MiAdjustCachedStackList
 *     MiAdjustCachedStacks
 * Callees:
 *     MiDeleteCachedKernelShadowStack
 *     MiDeleteCachedKernelStack
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall MiPruneCachedStackList(_SLIST_HEADER *a1, _SLIST_HEADER *a2, unsigned int a3, int a4)
{
  __int64 result; // rax
  PSLIST_ENTRY v9; // rax
  _SLIST_ENTRY *v10; // rbx

  for ( result = LOWORD(a2->Alignment); (unsigned int)result > a3; result = LOWORD(a2->Alignment) )
  {
    v9 = RtlpInterlockedPopEntrySList(a2);
    v10 = v9;
    if ( v9 )
    {
      if ( a4 )
      {
        MiDeleteCachedKernelShadowStack((int)a1, (unsigned __int64)v9[1].Next);
        RtlpInterlockedPushEntrySList(a1 + 32, v10);
      }
      else
      {
        MiDeleteCachedKernelStack((int)a1, (__int64)v9);
      }
    }
  }
  return result;
}
