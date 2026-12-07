/*
 * XREFs of IsFieldValid
 * Callers:
 *     IndicateAleSuccessAudit
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsFieldValid(unsigned __int16 a1, __int64 a2)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( a1 != 0xFFFF )
  {
    return *(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * a1) != 0;
  }
  return result;
}
