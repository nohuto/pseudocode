/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_31c92aae22949c0b73beea5eb56504ae_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BCD0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f595a282c13757badb82d8e576aa8168_::__lambda_f595a282c13757badb82d8e576aa8168_ @ 0x1802094A0 (_lambda_f595a282c13757badb82d8e576aa8168_--__lambda_f595a282c13757badb82d8e576aa8168_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_31c92aae22949c0b73beea5eb56504ae_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_f595a282c13757badb82d8e576aa8168_::__lambda_f595a282c13757badb82d8e576aa8168_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
