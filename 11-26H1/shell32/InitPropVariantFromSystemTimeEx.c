/*
 * XREFs of InitPropVariantFromSystemTimeEx @ 0x18019CFB8
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180441DCC (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x180441EAC (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 * Callees:
 *     _ConvertTimeHelper @ 0x18019D030 (_ConvertTimeHelper.c)
 */

__int64 __fastcall InitPropVariantFromSystemTimeEx(FILETIME *a1, __int64 a2, char a3, _WORD *a4)
{
  __int64 result; // rax

  if ( a3 == 1 )
  {
    result = ConvertTimeHelper(a1);
    if ( (int)result >= 0 )
      *a4 = 64;
  }
  else if ( a3 == 3 )
  {
    result = ConvertTimeHelper(a1);
    if ( (int)result >= 0 )
      *a4 = 7;
  }
  else
  {
    return 2147942487LL;
  }
  return result;
}
