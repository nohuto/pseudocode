/*
 * XREFs of ConvertFieldToValue @ 0x1C013DCD4
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C013E4B4 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertFieldToValue(unsigned __int16 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // rdx

  result = a2;
  if ( a1 == 0xFFFF || (v4 = *(_QWORD *)(a2 + 8) + 16LL * a1, !*(_DWORD *)v4) )
  {
    *a3 = 0;
    return result;
  }
  switch ( *(_DWORD *)v4 )
  {
    case 1:
      result = *(unsigned __int8 *)(v4 + 8);
      goto LABEL_12;
    case 2:
      result = *(unsigned __int16 *)(v4 + 8);
      goto LABEL_12;
    case 3:
      result = *(unsigned int *)(v4 + 8);
LABEL_12:
      *a3 = result;
      return result;
  }
  if ( *(_DWORD *)v4 != 4 )
    *a3 = 0;
  result = *(_QWORD *)(v4 + 8);
  *(_QWORD *)a3 = result;
  return result;
}
