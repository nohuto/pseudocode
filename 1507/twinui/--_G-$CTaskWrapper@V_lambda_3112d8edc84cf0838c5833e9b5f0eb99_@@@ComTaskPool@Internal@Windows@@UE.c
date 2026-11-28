/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_3112d8edc84cf0838c5833e9b5f0eb99_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BC80
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_3112d8edc84cf0838c5833e9b5f0eb99_::__lambda_3112d8edc84cf0838c5833e9b5f0eb99_ @ 0x180209270 (_lambda_3112d8edc84cf0838c5833e9b5f0eb99_--__lambda_3112d8edc84cf0838c5833e9b5f0eb99_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3112d8edc84cf0838c5833e9b5f0eb99_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_3112d8edc84cf0838c5833e9b5f0eb99_::__lambda_3112d8edc84cf0838c5833e9b5f0eb99_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
