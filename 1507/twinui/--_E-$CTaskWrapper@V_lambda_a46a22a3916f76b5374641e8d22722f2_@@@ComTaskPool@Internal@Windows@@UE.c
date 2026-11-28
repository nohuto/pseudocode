/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_a46a22a3916f76b5374641e8d22722f2_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BFA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d7b482f0e8ecf239d69be8a213967145_::__lambda_d7b482f0e8ecf239d69be8a213967145_ @ 0x180209580 (_lambda_d7b482f0e8ecf239d69be8a213967145_--__lambda_d7b482f0e8ecf239d69be8a213967145_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a46a22a3916f76b5374641e8d22722f2_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_d7b482f0e8ecf239d69be8a213967145_::__lambda_d7b482f0e8ecf239d69be8a213967145_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
