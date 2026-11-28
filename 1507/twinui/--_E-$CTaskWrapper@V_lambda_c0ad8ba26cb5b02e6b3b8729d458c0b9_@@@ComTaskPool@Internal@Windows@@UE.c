/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180390A80
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_::__lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_ @ 0x1803909A4 (_lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_--__lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_>::`vector deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_::__lambda_c0ad8ba26cb5b02e6b3b8729d458c0b9_((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
