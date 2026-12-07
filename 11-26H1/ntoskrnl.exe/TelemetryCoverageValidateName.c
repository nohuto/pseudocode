/*
 * XREFs of TelemetryCoverageValidateName
 * Callers:
 *     EtwpCoverageValidateCP
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall TelemetryCoverageValidateName(_BYTE *a1, __int64 a2, int a3)
{
  int v3; // edx
  _BYTE *v4; // r10
  unsigned int v5; // r9d
  __int64 v6; // r11

  v3 = 0;
  v4 = a1;
  v5 = 1;
  while ( 1 )
  {
    LOBYTE(a3) = *a1;
    if ( (unsigned __int8)(*a1 - 97) <= 0x19u
      || (unsigned __int8)(a3 - 48) <= 0x2Au && (v6 = 0x7FFFFFE03FFLL, _bittest64(&v6, (unsigned int)(a3 - 48))) )
    {
      ++v3;
      goto LABEL_6;
    }
    if ( (_BYTE)a3 != 95 )
    {
      break;
    }
    if ( !v3 )
    {
      return 0LL;
    }
    ++v5;
    v3 = 0;
LABEL_6:
    ++a1;
  }
  return !(_BYTE)a3 && v3 && v5 >= 3 && a1 - v4 < 64;
}
