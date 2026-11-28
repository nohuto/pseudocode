/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18025E150
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_::__lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_ @ 0x18025DC1C (_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_--__lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_::__lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
