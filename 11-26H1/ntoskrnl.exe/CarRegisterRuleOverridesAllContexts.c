/*
 * XREFs of CarRegisterRuleOverridesAllContexts
 * Callers:
 *     <none>
 * Callees:
 *     CarRegisterRuleOverrideAllContexts
 */

__int64 __fastcall CarRegisterRuleOverridesAllContexts(unsigned int a1, _OWORD *a2, int a3)
{
  __int64 result; // rax
  int i; // ebx

  result = 0LL;
  for ( i = a3; i; --i )
  {
    result = CarRegisterRuleOverrideAllContexts(a1, a2);
    if ( (int)result < 0 )
    {
      break;
    }
    a2 = (_OWORD *)((char *)a2 + 60);
  }
  return result;
}
