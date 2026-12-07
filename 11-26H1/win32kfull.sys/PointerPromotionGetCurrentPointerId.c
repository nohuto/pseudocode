/*
 * XREFs of PointerPromotionGetCurrentPointerId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PointerPromotionGetCurrentPointerId(int a1, int a2, __int64 a3)
{
  return *(unsigned __int16 *)(W32GetUserSessionState(a1, a2, a3) + 17424);
}
