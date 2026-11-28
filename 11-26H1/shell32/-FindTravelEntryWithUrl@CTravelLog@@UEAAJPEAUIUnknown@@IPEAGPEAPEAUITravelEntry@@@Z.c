/*
 * XREFs of ?FindTravelEntryWithUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAGPEAPEAUITravelEntry@@@Z @ 0x180458030
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FindTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITravelEntry@@@Z @ 0x180457FC0 (-FindTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITravelEntry@@@.c)
 */

__int64 __fastcall CTravelLog::FindTravelEntryWithUrl(
        CTravelLog *this,
        struct IUnknown *a2,
        __int64 a3,
        unsigned __int16 *a4,
        struct ITravelEntry **a5)
{
  unsigned int TravelEntry; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF

  pidl = 0LL;
  *a5 = 0LL;
  TravelEntry = -2147467259;
  if ( SHParseDisplayName(a4, 0LL, &pidl, 0, 0LL) >= 0 )
  {
    TravelEntry = CTravelLog::FindTravelEntry(
                    (CTravelLog *)((char *)this - 8),
                    a2,
                    (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                    a5);
    ILFree(pidl);
  }
  return TravelEntry;
}
