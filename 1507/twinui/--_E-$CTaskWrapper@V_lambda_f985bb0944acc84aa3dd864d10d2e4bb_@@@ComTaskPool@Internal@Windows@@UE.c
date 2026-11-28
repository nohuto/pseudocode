/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_f985bb0944acc84aa3dd864d10d2e4bb_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803E8A20
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7dcf2d46e1cb51aa081cb0346540ca4a_::__lambda_7dcf2d46e1cb51aa081cb0346540ca4a_ @ 0x1803F17FC (_lambda_7dcf2d46e1cb51aa081cb0346540ca4a_--__lambda_7dcf2d46e1cb51aa081cb0346540ca4a_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f985bb0944acc84aa3dd864d10d2e4bb_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_7dcf2d46e1cb51aa081cb0346540ca4a_::__lambda_7dcf2d46e1cb51aa081cb0346540ca4a_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
