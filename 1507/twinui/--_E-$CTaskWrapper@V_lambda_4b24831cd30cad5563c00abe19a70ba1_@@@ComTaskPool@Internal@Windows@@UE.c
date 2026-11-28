/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_4b24831cd30cad5563c00abe19a70ba1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804BBE70
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4b24831cd30cad5563c00abe19a70ba1_::__lambda_4b24831cd30cad5563c00abe19a70ba1_ @ 0x1804BBC7C (_lambda_4b24831cd30cad5563c00abe19a70ba1_--__lambda_4b24831cd30cad5563c00abe19a70ba1_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4b24831cd30cad5563c00abe19a70ba1_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_4b24831cd30cad5563c00abe19a70ba1_::__lambda_4b24831cd30cad5563c00abe19a70ba1_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
