/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804F6DD0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_54af261350b1b395b764e00433c987d4_::__lambda_54af261350b1b395b764e00433c987d4_ @ 0x1804F628C (_lambda_54af261350b1b395b764e00433c987d4_--__lambda_54af261350b1b395b764e00433c987d4_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_54af261350b1b395b764e00433c987d4_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_54af261350b1b395b764e00433c987d4_::__lambda_54af261350b1b395b764e00433c987d4_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
