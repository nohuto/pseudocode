/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_3d33092930f80e353222e31fe67604e5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180203540
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_caa96e479e8bc4a002cdf79e87f05b7d_::__lambda_caa96e479e8bc4a002cdf79e87f05b7d_ @ 0x180202E3C (_lambda_caa96e479e8bc4a002cdf79e87f05b7d_--__lambda_caa96e479e8bc4a002cdf79e87f05b7d_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3d33092930f80e353222e31fe67604e5_>::`scalar deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_caa96e479e8bc4a002cdf79e87f05b7d_::__lambda_caa96e479e8bc4a002cdf79e87f05b7d_((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
