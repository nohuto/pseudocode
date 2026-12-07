/*
 * XREFs of ?CacheIncludesPendingPromotion@@YAHAEAUtagMOUSE_PROMOTION_CACHE@@@Z
 * Callers:
 *     ?ResetMousePromotionInfo@@YAXGG@Z
 * Callees:
 *     ?HasPendingPromotion@@YAHXZ
 */

__int64 __fastcall CacheIncludesPendingPromotion(struct tagMOUSE_PROMOTION_CACHE *a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *i; // rdx

  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  if ( HasPendingPromotion(v6, v5, v7, v8) && *(_WORD *)a1 == *(_WORD *)(UserSessionState + 17672) )
  {
    for ( i = (__int64 *)*((_QWORD *)a1 + 1); i && i != *((__int64 **)a1 + 2); i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 8) == *(_DWORD *)(UserSessionState + 17676) )
      {
        return 1LL;
      }
    }
  }
  return 0LL;
}
