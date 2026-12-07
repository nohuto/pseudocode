/*
 * XREFs of ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _alloca_probe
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
  struct CTravelEntry *v8; // [rsp+20h] [rbp-1118h] BYREF
  WCHAR Buffer[80]; // [rsp+30h] [rbp-1108h] BYREF
  unsigned __int16 v10[2088]; // [rsp+D0h] [rbp-1068h] BYREF

  v8 = 0LL;
  v6 = a3 >> 31;
  *lpBuffer = 0;
  if ( (int)CTravelLog::_FindEntryByOffset(this, a2, a3, &v8) < 0 )
  {
    LoadStringW(g_hinst, v6 + 49859, lpBuffer, cchBufferMax);
    return 0LL;
  }
  else
  {
    CTravelEntry::GetDisplayName(v8, v10, 0x824u);
    if ( LoadStringW(g_hinst, v6 + 49857, Buffer, 80) )
    {
      return StringCchPrintfW(lpBuffer, cchBufferMax, Buffer, v10);
    }
    else
    {
      return 2147549183LL;
    }
  }
}
