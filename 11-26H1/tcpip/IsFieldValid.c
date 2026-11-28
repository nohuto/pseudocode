/*
 * XREFs of IsFieldValid @ 0x140042DD0
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1400422F4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsFieldValid(unsigned __int16 a1, __int64 a2)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( a1 != 0xFFFF )
    return *(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * a1) != 0;
  return result;
}
