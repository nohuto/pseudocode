/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_e3973678e4194fd9cf7d629b0515f834_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18039C240
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e3973678e4194fd9cf7d629b0515f834_::__lambda_e3973678e4194fd9cf7d629b0515f834_ @ 0x18039B9A8 (_lambda_e3973678e4194fd9cf7d629b0515f834_--__lambda_e3973678e4194fd9cf7d629b0515f834_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e3973678e4194fd9cf7d629b0515f834_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_e3973678e4194fd9cf7d629b0515f834_::__lambda_e3973678e4194fd9cf7d629b0515f834_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
