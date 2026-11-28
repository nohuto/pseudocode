/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802354E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::__lambda_aba2de3786029dd59d1a8a9b5f3af9a4_ @ 0x180235130 (_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_--__lambda_aba2de3786029dd59d1a8a9b5f3af9a4_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::__lambda_aba2de3786029dd59d1a8a9b5f3af9a4_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
