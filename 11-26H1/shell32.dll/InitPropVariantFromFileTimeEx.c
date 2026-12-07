/*
 * XREFs of InitPropVariantFromFileTimeEx
 * Callers:
 *     ?ApplyToPropVariant@CApplyDateChange@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z
 * Callees:
 *     _ConvertTimeHelper
 */

__int64 __fastcall InitPropVariantFromFileTimeEx(FILETIME *a1, __int64 a2, __int16 a3, __int64 a4)
{
  __int64 result; // rax

  if ( (unsigned __int8)a3 == 1 )
  {
    result = ConvertTimeHelper(a1, 513, (_FILETIME *)(a4 + 8), a3 & 0xFF00 | 1u);
    if ( (int)result >= 0 )
    {
      *(_WORD *)a4 = 64;
    }
  }
  else if ( (unsigned __int8)a3 == 3 )
  {
    result = ConvertTimeHelper(a1, 513, (_FILETIME *)(a4 + 8), a3 & 0xFF00 | 3u);
    if ( (int)result >= 0 )
    {
      *(_WORD *)a4 = 7;
    }
  }
  else
  {
    return 2147942487LL;
  }
  return result;
}
