/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_1ea4059dd3f89e490b954ac383dbb803_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804EBEF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1ea4059dd3f89e490b954ac383dbb803_::__lambda_1ea4059dd3f89e490b954ac383dbb803_ @ 0x1804EBCA0 (_lambda_1ea4059dd3f89e490b954ac383dbb803_--__lambda_1ea4059dd3f89e490b954ac383dbb803_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1ea4059dd3f89e490b954ac383dbb803_>::`vector deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_1ea4059dd3f89e490b954ac383dbb803_::__lambda_1ea4059dd3f89e490b954ac383dbb803_((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
