/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_6df9cbddea14be930a98a948c76f669b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802562C0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6df9cbddea14be930a98a948c76f669b_::__lambda_6df9cbddea14be930a98a948c76f669b_ @ 0x180256134 (_lambda_6df9cbddea14be930a98a948c76f669b_--__lambda_6df9cbddea14be930a98a948c76f669b_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6df9cbddea14be930a98a948c76f669b_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_6df9cbddea14be930a98a948c76f669b_::__lambda_6df9cbddea14be930a98a948c76f669b_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
