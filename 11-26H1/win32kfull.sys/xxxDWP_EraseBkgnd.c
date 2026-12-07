/*
 * XREFs of xxxDWP_EraseBkgnd
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     xxxFillWindow
 *     xxxInternalPaintDesktop
 */

__int64 __fastcall xxxDWP_EraseBkgnd(const struct tagWND *a1, __int64 a2, HDC a3, __int64 a4)
{
  __int64 v6; // rcx
  HBRUSH v7; // rbx

  if ( (_DWORD)a2 == 20 )
  {
    v6 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
    v7 = *(HBRUSH *)(v6 + 72);
    if ( !v7 )
    {
      return 0LL;
    }
    if ( (unsigned __int64)v7 <= 0x1F )
    {
      v7 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v6, a2, a3, a4) + 21040) + 8LL * (_QWORD)v7 + 4688);
    }
    xxxFillWindow((__int64)a1, a1, a3, v7);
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
