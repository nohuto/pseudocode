/*
 * XREFs of ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z @ 0x1804581D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x1800A5AFC (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x180124C30 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall CTravelLog::GetToolTipText(
        CTravelLog *this,
        struct IUnknown *a2,
        int a3,
        __int64 a4,
        LPWSTR lpBuffer,
        unsigned int cchBufferMax)
{
  int v6; // ebx
  __int64 v7; // r9
  struct CTravelEntry *v9; // [rsp+20h] [rbp-1118h] BYREF
  WCHAR Buffer[80]; // [rsp+30h] [rbp-1108h] BYREF
  unsigned __int16 v11[2088]; // [rsp+D0h] [rbp-1068h] BYREF

  v9 = 0LL;
  v6 = a3 >> 31;
  *lpBuffer = 0;
  if ( (int)CTravelLog::_FindEntryByOffset(this, a2, a3, &v9) < 0 )
  {
    LoadStringW(g_hinst, v6 + 49859, lpBuffer, cchBufferMax);
    return 0LL;
  }
  else
  {
    CTravelEntry::GetDisplayName(v9, v11, 0x824u, v7);
    if ( LoadStringW(g_hinst, v6 + 49857, Buffer, 80) )
      return StringCchPrintfW(lpBuffer, cchBufferMax, Buffer, v11);
    else
      return 2147549183LL;
  }
}
