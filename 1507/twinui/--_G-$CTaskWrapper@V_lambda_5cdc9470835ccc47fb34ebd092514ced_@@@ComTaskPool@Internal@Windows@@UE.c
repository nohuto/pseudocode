/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_5cdc9470835ccc47fb34ebd092514ced_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180397150
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5cdc9470835ccc47fb34ebd092514ced_::__lambda_5cdc9470835ccc47fb34ebd092514ced_ @ 0x180397120 (_lambda_5cdc9470835ccc47fb34ebd092514ced_--__lambda_5cdc9470835ccc47fb34ebd092514ced_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5cdc9470835ccc47fb34ebd092514ced_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_5cdc9470835ccc47fb34ebd092514ced_::__lambda_5cdc9470835ccc47fb34ebd092514ced_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
