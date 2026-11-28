/*
 * XREFs of ?CmpDate@@YAHPEBU_SYSTEMTIME@@0@Z @ 0x180377CD4
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180378618 (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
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
  wMonth = a2->wMonth;
  if ( a1->wMonth < wMonth )
    return 0xFFFFFFFFLL;
  if ( a1->wMonth > wMonth )
    return 1LL;
  wDay = a2->wDay;
  if ( a1->wDay >= wDay )
    return a1->wDay > wDay;
  else
    return 0xFFFFFFFFLL;
}
