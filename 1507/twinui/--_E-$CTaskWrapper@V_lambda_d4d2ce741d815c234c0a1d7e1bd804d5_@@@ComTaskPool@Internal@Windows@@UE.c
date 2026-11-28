/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BDC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::__lambda_d4d2ce741d815c234c0a1d7e1bd804d5_ @ 0x180209354 (_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_--__lambda_d4d2ce741d815c234c0a1d7e1bd804d5_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::__lambda_d4d2ce741d815c234c0a1d7e1bd804d5_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
