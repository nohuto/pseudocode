/*
 * XREFs of xxxDWP_EraseBkgnd
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     xxxFillWindow
 *     xxxInternalPaintDesktop
 */

__int64 __fastcall xxxDWP_EraseBkgnd(const struct tagWND *a1, __int64 a2, HDC a3)
{
  __int64 v5; // rcx
  HBRUSH v6; // rbx

  if ( (_DWORD)a2 == 20 )
  {
    v5 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
    v6 = *(HBRUSH *)(v5 + 72);
    if ( !v6 )
    {
      return 0LL;
    }
    if ( (unsigned __int64)v6 <= 0x1F )
    {
      v6 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v5, a2) + 21040) + 8LL * (_QWORD)v6 + 4688);
    }
    xxxFillWindow((__int64)a1, a1, a3, v6);
  }
  else if ( (_DWORD)a2 == 39 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) != 0 )
    {
      return 0LL;
    }
    xxxInternalPaintDesktop((__int64)a1, (__int64)a3, 1);
  }
  return 1LL;
}
