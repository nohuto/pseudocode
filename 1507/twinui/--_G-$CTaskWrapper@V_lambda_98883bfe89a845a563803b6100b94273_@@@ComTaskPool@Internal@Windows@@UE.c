/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180010BE0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_98883bfe89a845a563803b6100b94273_::__lambda_98883bfe89a845a563803b6100b94273_ @ 0x180010D0C (_lambda_98883bfe89a845a563803b6100b94273_--__lambda_98883bfe89a845a563803b6100b94273_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_98883bfe89a845a563803b6100b94273_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_98883bfe89a845a563803b6100b94273_::__lambda_98883bfe89a845a563803b6100b94273_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
