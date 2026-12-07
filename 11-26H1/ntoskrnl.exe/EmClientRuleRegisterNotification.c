/*
 * XREFs of EmClientRuleRegisterNotification
 * Callers:
 *     <none>
 * Callees:
 *     EmpClientRuleRegisterNotification
 */

__int64 __fastcall EmClientRuleRegisterNotification(void *a1, __int64 a2, unsigned int a3, struct _KLOCK_ENTRIES *a4)
{
  if ( a1 )
  {
    return EmpClientRuleRegisterNotification(a1, a2, a3, a4);
  }
  else
  {
    return 3221225485LL;
  }
}
