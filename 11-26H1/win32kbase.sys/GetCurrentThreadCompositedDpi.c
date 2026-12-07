/*
 * XREFs of GetCurrentThreadCompositedDpi
 * Callers:
 *     CreateMonitorRegion
 *     xxxEnumDisplayMonitors
 * Callees:
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 GetCurrentThreadCompositedDpi()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned __int16 v2; // bx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rax

  v2 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext() >> 8) & 0x1FF;
  if ( v2 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v1, v0);
    v6 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    if ( !*(_QWORD *)(v6 + 488) )
    {
      return 0;
    }
    v7 = (_QWORD *)PsGetCurrentThreadWin32Thread(v5, v4);
    v8 = v7 ? *v7 : 0LL;
    if ( (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v8 + 488) + 8LL) + 64LL) & 1) == 0 )
    {
      return 0;
    }
  }
  return v2;
}
