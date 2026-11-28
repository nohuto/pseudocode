/*
 * XREFs of ?CmpDate@@YAHPEBU_SYSTEMTIME@@0@Z @ 0x180441304
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180441DCC (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpDate(const struct _SYSTEMTIME *a1, const struct _SYSTEMTIME *a2)
{
  WORD wMonth; // ax
  WORD wDay; // r8

  if ( a1->wYear < a2->wYear )
    return 0xFFFFFFFFLL;
  if ( a1->wYear > a2->wYear )
    return 1LL;
  wMonth = a1->wMonth;
  if ( wMonth < a2->wMonth )
    return 0xFFFFFFFFLL;
  if ( wMonth > a2->wMonth )
    return 1LL;
  wDay = a1->wDay;
  if ( wDay >= a2->wDay )
    return wDay > a2->wDay;
  else
    return 0xFFFFFFFFLL;
}
