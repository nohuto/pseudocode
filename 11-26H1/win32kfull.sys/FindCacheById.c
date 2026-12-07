/*
 * XREFs of ?FindCacheById@@YAPEAUtagMOUSE_PROMOTION_CACHE@@GPEAK@Z
 * Callers:
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?ValidatePointerPromotion@@YAHGKPEAKPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 * Callees:
 *     <none>
 */

struct tagMOUSE_PROMOTION_CACHE *__fastcall FindCacheById(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  __int16 v5; // di
  __int64 UserSessionState; // rcx
  __int64 i; // r10
  struct tagMOUSE_PROMOTION_CACHE *result; // rax

  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 5 )
    {
      return 0LL;
    }
    result = (struct tagMOUSE_PROMOTION_CACHE *)(UserSessionState + 8 * ((unsigned int)i + 2 * i + 2179));
    if ( *(_WORD *)result == v5 )
    {
      break;
    }
  }
  *a2 = i;
  return result;
}
