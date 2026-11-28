/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_55b5e3cf73729c91708ae99187737269_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801C2970
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_55b5e3cf73729c91708ae99187737269_::__lambda_55b5e3cf73729c91708ae99187737269_ @ 0x1801C2724 (_lambda_55b5e3cf73729c91708ae99187737269_--__lambda_55b5e3cf73729c91708ae99187737269_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_55b5e3cf73729c91708ae99187737269_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_55b5e3cf73729c91708ae99187737269_::__lambda_55b5e3cf73729c91708ae99187737269_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
