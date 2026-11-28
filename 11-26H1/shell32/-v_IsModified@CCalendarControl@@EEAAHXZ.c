/*
 * XREFs of ?v_IsModified@CCalendarControl@@EEAAHXZ @ 0x180442E30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x180441BF8 (-_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z.c)
 */

__int64 __fastcall CCalendarControl::v_IsModified(CCalendarControl *this)
{
  struct _SYSTEMTIME v3; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 24) && *((_DWORD *)this + 34) <= 1u )
  {
    v3 = 0LL;
    CCalendarControl::_GetDates(this, &v3, 0LL, 0LL);
  }
  return *((unsigned int *)this + 24);
}
