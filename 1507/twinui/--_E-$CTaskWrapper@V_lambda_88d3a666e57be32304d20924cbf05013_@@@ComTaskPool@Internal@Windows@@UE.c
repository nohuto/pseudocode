/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_88d3a666e57be32304d20924cbf05013_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18010A150
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_88d3a666e57be32304d20924cbf05013_::__lambda_88d3a666e57be32304d20924cbf05013_ @ 0x18010A210 (_lambda_88d3a666e57be32304d20924cbf05013_--__lambda_88d3a666e57be32304d20924cbf05013_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_88d3a666e57be32304d20924cbf05013_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_88d3a666e57be32304d20924cbf05013_::__lambda_88d3a666e57be32304d20924cbf05013_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
