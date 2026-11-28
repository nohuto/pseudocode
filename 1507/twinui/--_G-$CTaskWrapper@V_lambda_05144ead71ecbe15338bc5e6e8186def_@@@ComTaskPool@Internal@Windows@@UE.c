/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_05144ead71ecbe15338bc5e6e8186def_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180007BC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_05144ead71ecbe15338bc5e6e8186def_::__lambda_05144ead71ecbe15338bc5e6e8186def_ @ 0x180007C40 (_lambda_05144ead71ecbe15338bc5e6e8186def_--__lambda_05144ead71ecbe15338bc5e6e8186def_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_05144ead71ecbe15338bc5e6e8186def_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_05144ead71ecbe15338bc5e6e8186def_::__lambda_05144ead71ecbe15338bc5e6e8186def_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
