/*
 * XREFs of CreateMRUListW @ 0x18016FA88
 * Callers:
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x18016F930 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x180314628 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 * Callees:
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 */

FARPROC __fastcall CreateMRUListW(__int64 a1)
{
  FARPROC result; // rax
  HMODULE v3; // rcx

  result = (FARPROC)qword_180724290;
  if ( qword_180724290 == -1 )
  {
    v3 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v3 = g_hinstCC) != 0LL) )
      result = GetProcAddress(v3, (LPCSTR)0x190);
    else
      result = 0LL;
    qword_180724290 = (__int64)result;
  }
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  return result;
}
