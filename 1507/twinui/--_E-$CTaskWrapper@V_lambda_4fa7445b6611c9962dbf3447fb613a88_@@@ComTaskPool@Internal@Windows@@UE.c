/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_4fa7445b6611c9962dbf3447fb613a88_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BD70
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4fa7445b6611c9962dbf3447fb613a88_::__lambda_4fa7445b6611c9962dbf3447fb613a88_ @ 0x1802092EC (_lambda_4fa7445b6611c9962dbf3447fb613a88_--__lambda_4fa7445b6611c9962dbf3447fb613a88_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4fa7445b6611c9962dbf3447fb613a88_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_4fa7445b6611c9962dbf3447fb613a88_::__lambda_4fa7445b6611c9962dbf3447fb613a88_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
