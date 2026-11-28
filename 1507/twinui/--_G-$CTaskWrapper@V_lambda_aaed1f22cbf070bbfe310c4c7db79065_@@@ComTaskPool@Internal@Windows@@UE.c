/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18000C0A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_aaed1f22cbf070bbfe310c4c7db79065_::__lambda_aaed1f22cbf070bbfe310c4c7db79065_ @ 0x18000C170 (_lambda_aaed1f22cbf070bbfe310c4c7db79065_--__lambda_aaed1f22cbf070bbfe310c4c7db79065_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aaed1f22cbf070bbfe310c4c7db79065_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_aaed1f22cbf070bbfe310c4c7db79065_::__lambda_aaed1f22cbf070bbfe310c4c7db79065_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
