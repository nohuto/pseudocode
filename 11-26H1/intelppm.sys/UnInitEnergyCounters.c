/*
 * XREFs of UnInitEnergyCounters
 * Callers:
 *     <none>
 * Callees:
 *     DeactivateFixedFunctionCounters
 */

_DWORD *UnInitEnergyCounters()
{
  _DWORD *result; // rax

  result = (_DWORD *)dword_140021E48;
  if ( (dword_140021E48 & 1) != 0 )
  {
    return DeactivateFixedFunctionCounters();
  }
  return result;
}
