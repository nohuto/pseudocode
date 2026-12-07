/*
 * XREFs of ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 * Callers:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     GetMonitorDC
 *     GetMonitorRect
 *     xxxEnumDisplayMonitors
 * Callees:
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 GetCurrentThreadCompositedDpiContext(void)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned int v3; // edi
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 *v9; // rax

  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  v2 = CurrentThreadDpiAwarenessContext;
  v3 = CurrentThreadDpiAwarenessContext;
  if ( (CurrentThreadDpiAwarenessContext & 0xF) != 2 )
  {
    LOBYTE(v2) = CurrentThreadDpiAwarenessContext & 0xF;
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v2, v1);
    v7 = 0LL;
    v8 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    if ( !*(_QWORD *)(v8 + 488) )
    {
      return 18;
    }
    v9 = (__int64 *)PsGetCurrentThreadWin32Thread(v6, v5);
    if ( v9 )
    {
      v7 = *v9;
    }
    if ( (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v7 + 488) + 8LL) + 64LL) & 1) == 0 )
    {
      return 18;
    }
  }
  return v3;
}
