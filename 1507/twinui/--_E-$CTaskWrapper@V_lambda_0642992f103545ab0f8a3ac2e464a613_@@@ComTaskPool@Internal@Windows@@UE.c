/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_0642992f103545ab0f8a3ac2e464a613_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BB40
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c074a1c024bf5a8e1dc6c5ff28df0fbf_::__lambda_c074a1c024bf5a8e1dc6c5ff28df0fbf_ @ 0x180209130 (_lambda_c074a1c024bf5a8e1dc6c5ff28df0fbf_--__lambda_c074a1c024bf5a8e1dc6c5ff28df0fbf_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0642992f103545ab0f8a3ac2e464a613_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_c074a1c024bf5a8e1dc6c5ff28df0fbf_::__lambda_c074a1c024bf5a8e1dc6c5ff28df0fbf_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
