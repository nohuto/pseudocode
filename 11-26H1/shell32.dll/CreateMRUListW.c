/*
 * XREFs of CreateMRUListW
 * Callers:
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z
 *     ?OpenRunDlgMRU@@YAPEAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DelayLoadCC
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
    {
      result = GetProcAddress(v3, (LPCSTR)0x190);
    }
    else
    {
      result = 0LL;
    }
    qword_180724290 = (__int64)result;
  }
  if ( result )
  {
    return (FARPROC)result(a1);
  }
  return result;
}
