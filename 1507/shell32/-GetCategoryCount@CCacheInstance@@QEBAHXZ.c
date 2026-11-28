/*
 * XREFs of ?GetCategoryCount@CCacheInstance@@QEBAHXZ @ 0x18013D764
 * Callers:
 *     ?_CopyOrExtractCategories@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013DCE4 (-_CopyOrExtractCategories@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@AEAV-$CSimpleArray@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCacheInstance::GetCategoryCount(CCacheInstance *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v1 )
    return *(unsigned int *)(v1 + 88);
  return result;
}
