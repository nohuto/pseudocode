/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_5330c76bd09be6342f2951b6dc1b50d3_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802422D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5330c76bd09be6342f2951b6dc1b50d3_::__lambda_5330c76bd09be6342f2951b6dc1b50d3_ @ 0x1802421E4 (_lambda_5330c76bd09be6342f2951b6dc1b50d3_--__lambda_5330c76bd09be6342f2951b6dc1b50d3_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5330c76bd09be6342f2951b6dc1b50d3_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_5330c76bd09be6342f2951b6dc1b50d3_::__lambda_5330c76bd09be6342f2951b6dc1b50d3_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
