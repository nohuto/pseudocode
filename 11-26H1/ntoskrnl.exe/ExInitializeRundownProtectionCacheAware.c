/*
 * XREFs of ExInitializeRundownProtectionCacheAware
 * Callers:
 *     <none>
 * Callees:
 *     KeGetRecommendedSharedDataAlignment
 */

void __stdcall ExInitializeRundownProtectionCacheAware(PEX_RUNDOWN_REF_CACHE_AWARE RunRefCacheAware, SIZE_T RunRefSize)
{
  unsigned int v2; // edi
  ULONG RecommendedSharedDataAlignment; // r9d
  unsigned int Number; // r8d
  _EX_RUNDOWN_REF *v6; // rax
  unsigned int i; // r9d
  int v8; // edx

  v2 = RunRefSize - 24;
  if ( (_DWORD)RunRefSize == 32 )
  {
    v6 = (_EX_RUNDOWN_REF *)&RunRefCacheAware[1];
    Number = 1;
    RecommendedSharedDataAlignment = 8;
  }
  else
  {
    RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
    Number = v2 / RecommendedSharedDataAlignment - 1;
    v6 = (_EX_RUNDOWN_REF *)(~(unsigned __int64)(RecommendedSharedDataAlignment - 1) & ((unsigned __int64)&RunRefCacheAware->Number
                                                                                      + RecommendedSharedDataAlignment
                                                                                      + 3));
  }
  RunRefCacheAware->RunRefs = v6;
  RunRefCacheAware->RunRefSize = RecommendedSharedDataAlignment;
  RunRefCacheAware->Number = Number;
  RunRefCacheAware->PoolToFree = (void *)195938833;
  if ( Number )
  {
    for ( i = 0; i < Number; ++i )
    {
      v8 = i % Number;
      *(unsigned __int64 *)((char *)&RunRefCacheAware->RunRefs->Count + RunRefCacheAware->RunRefSize * v8) = 0LL;
      Number = RunRefCacheAware->Number;
    }
  }
}
