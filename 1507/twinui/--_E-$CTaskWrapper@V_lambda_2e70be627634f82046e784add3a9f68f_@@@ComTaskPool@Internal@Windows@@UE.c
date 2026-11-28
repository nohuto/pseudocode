/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_2e70be627634f82046e784add3a9f68f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18021C850
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2e70be627634f82046e784add3a9f68f_::__lambda_2e70be627634f82046e784add3a9f68f_ @ 0x18021C4A4 (_lambda_2e70be627634f82046e784add3a9f68f_--__lambda_2e70be627634f82046e784add3a9f68f_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2e70be627634f82046e784add3a9f68f_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_2e70be627634f82046e784add3a9f68f_::__lambda_2e70be627634f82046e784add3a9f68f_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
