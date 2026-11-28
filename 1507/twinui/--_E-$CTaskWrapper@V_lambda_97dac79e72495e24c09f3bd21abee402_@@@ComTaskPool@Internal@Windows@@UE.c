/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_97dac79e72495e24c09f3bd21abee402_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180011B60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::__lambda_97dac79e72495e24c09f3bd21abee402_ @ 0x180015810 (_lambda_97dac79e72495e24c09f3bd21abee402_--__lambda_97dac79e72495e24c09f3bd21abee402_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_97dac79e72495e24c09f3bd21abee402_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_97dac79e72495e24c09f3bd21abee402_::__lambda_97dac79e72495e24c09f3bd21abee402_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
