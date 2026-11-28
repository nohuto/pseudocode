/*
 * XREFs of TraceFilterEngineValidateAndStoreRules @ 0x14015B830
 * Callers:
 *     PrepareAndStoreFilterData @ 0x14015B1A0 (PrepareAndStoreFilterData.c)
 * Callees:
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x14015B72C (TraceFilterEngineStoreFilterRulesInternal.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TraceFilterEngineValidateAndStoreRules(__int64 a1, void *a2, unsigned int *a3)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  if ( !a3 )
    return 3221225485LL;
  result = TraceFilterEngineStoreFilterRulesInternal(a1, 0LL, &v7);
  if ( !(_DWORD)result )
  {
    if ( !a2 )
    {
LABEL_7:
      *a3 = v7;
      return result;
    }
    if ( *a3 < v7 )
    {
      result = 3221225990LL;
      goto LABEL_7;
    }
    memset(a2, 0, *a3);
    return TraceFilterEngineStoreFilterRulesInternal(a1, (__int64)a2, a3);
  }
  return result;
}
