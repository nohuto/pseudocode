/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_57845ba8e8d10da107be1886c281a774_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BE60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_57845ba8e8d10da107be1886c281a774_::__lambda_57845ba8e8d10da107be1886c281a774_ @ 0x180209408 (_lambda_57845ba8e8d10da107be1886c281a774_--__lambda_57845ba8e8d10da107be1886c281a774_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_57845ba8e8d10da107be1886c281a774_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_57845ba8e8d10da107be1886c281a774_::__lambda_57845ba8e8d10da107be1886c281a774_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
