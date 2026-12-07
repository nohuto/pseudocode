/*
 * XREFs of UserEnterUserCritSecShared
 * Callers:
 *     <none>
 * Callees:
 *     EnterSharedCrit
 */

__int64 __fastcall UserEnterUserCritSecShared(__int64 a1, __int64 a2, __int64 a3)
{
  return EnterSharedCrit(1LL, 1LL, a3);
}
