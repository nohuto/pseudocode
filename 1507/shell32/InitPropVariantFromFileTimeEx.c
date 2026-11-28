/*
 * XREFs of InitPropVariantFromFileTimeEx @ 0x1805560B0
 * Callers:
 *     ?ApplyToPropVariant@CApplyDateChange@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x180377AD0 (-ApplyToPropVariant@CApplyDateChange@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     _ConvertTimeHelper @ 0x180555A4C (_ConvertTimeHelper.c)
 */

__int64 __fastcall InitPropVariantFromFileTimeEx(_OWORD *a1, __int64 a2, __int16 a3, __int64 a4)
{
  __int64 result; // rax
  __int16 v6; // cx

  if ( (unsigned __int8)a3 == 1 )
  {
    result = ConvertTimeHelper(a1, 513LL, (_FILETIME *)(a4 + 8), a3 & 0xFF00 | 1u);
    if ( (int)result < 0 )
      return result;
    v6 = 64;
    goto LABEL_8;
  }
  if ( (unsigned __int8)a3 != 3 )
    return 2147942487LL;
  result = ConvertTimeHelper(a1, 513LL, (_FILETIME *)(a4 + 8), a3 & 0xFF00 | 3u);
  if ( (int)result >= 0 )
  {
    v6 = 7;
LABEL_8:
    *(_WORD *)a4 = v6;
  }
  return result;
}
