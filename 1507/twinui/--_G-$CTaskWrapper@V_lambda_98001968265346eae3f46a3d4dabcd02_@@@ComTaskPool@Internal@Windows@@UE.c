/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_98001968265346eae3f46a3d4dabcd02_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804E1110
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_98001968265346eae3f46a3d4dabcd02_::__lambda_98001968265346eae3f46a3d4dabcd02_ @ 0x1804E0DA4 (_lambda_98001968265346eae3f46a3d4dabcd02_--__lambda_98001968265346eae3f46a3d4dabcd02_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_98001968265346eae3f46a3d4dabcd02_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_98001968265346eae3f46a3d4dabcd02_::__lambda_98001968265346eae3f46a3d4dabcd02_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
