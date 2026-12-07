/*
 * XREFs of EnterEditionCrit
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

__int64 __fastcall EnterEditionCrit(__int64 a1, __int64 a2)
{
  if ( IS_USERCRIT_OWNED_EXCLUSIVE(a1, a2) )
  {
    return 1LL;
  }
  EnterCrit(1LL, 0LL);
  return 0LL;
}
