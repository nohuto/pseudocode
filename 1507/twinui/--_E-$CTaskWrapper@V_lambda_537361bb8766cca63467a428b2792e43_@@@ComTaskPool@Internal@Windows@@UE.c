/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_537361bb8766cca63467a428b2792e43_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BE10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_537361bb8766cca63467a428b2792e43_::__lambda_537361bb8766cca63467a428b2792e43_ @ 0x1802093C4 (_lambda_537361bb8766cca63467a428b2792e43_--__lambda_537361bb8766cca63467a428b2792e43_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_537361bb8766cca63467a428b2792e43_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_537361bb8766cca63467a428b2792e43_::__lambda_537361bb8766cca63467a428b2792e43_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
