/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8763025f70fdb02602b74632fdd14dda_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180486600
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8763025f70fdb02602b74632fdd14dda_::__lambda_8763025f70fdb02602b74632fdd14dda_ @ 0x18048644C (_lambda_8763025f70fdb02602b74632fdd14dda_--__lambda_8763025f70fdb02602b74632fdd14dda_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8763025f70fdb02602b74632fdd14dda_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_8763025f70fdb02602b74632fdd14dda_::__lambda_8763025f70fdb02602b74632fdd14dda_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
