/*
 * XREFs of ?_GetCacheItemForUri@@YAPEAULOGO_URI_CACHE_ITEM@@AEBV?$CCoSimpleArray@PEAULOGO_URI_CACHE_ITEM@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULOGO_URI_CACHE_ITEM@@@@@@PEBG@Z @ 0x1805947B8
 * Callers:
 *     ?FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@@P6AJ1HPEBG222@ZP6AJ2@Z@Z @ 0x1805939E8 (-FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetCacheItemForUri(_QWORD *a1, const WCHAR *a2)
{
  __int64 v2; // rdi
  unsigned __int64 i; // rbx

  v2 = 0LL;
  for ( i = 0LL; i < a1[1]; ++i )
  {
    if ( v2 )
      break;
    if ( CompareStringOrdinal(a2, -1, **(LPCWCH **)(*a1 + 8 * i), -1, 1) == 2 )
      v2 = *(_QWORD *)(*a1 + 8 * i);
  }
  return v2;
}
