/*
 * XREFs of ExCheckSingleFilter
 * Callers:
 *     EtwpCheckPoolTagFilters
 *     EtwpObjectHandleEnumCallback
 *     EtwTraceDuplicateHandle
 *     EtwTraceObject
 *     EtwTraceObjectOperation
 *     ExpUseSpecialPool
 *     VfFaultsInjectPoolAllocationFailure
 *     ViFaultsIsTagPresentInList
 * Callees:
 *     <none>
 */

__int64 __fastcall ExCheckSingleFilter(int a1, int a2)
{
  char *v2; // r8
  int *v3; // rdx
  unsigned int i; // ecx
  char v5; // al
  int v7; // [rsp+8h] [rbp+8h] BYREF
  int v8; // [rsp+10h] [rbp+10h] BYREF

  v8 = a2;
  v2 = (char *)&v8;
  v7 = a1;
  v3 = &v7;
  for ( i = 0; i < 4; ++i )
  {
    v5 = *v2;
    if ( *v2 != 63 )
    {
      if ( v5 == 42 )
      {
        return 1LL;
      }
      if ( *(_BYTE *)v3 != v5 )
      {
        return 0LL;
      }
    }
    v3 = (int *)((char *)v3 + 1);
    ++v2;
  }
  return 1LL;
}
