/*
 * XREFs of UserIsCurrentThreadGdiScaled
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 UserIsCurrentThreadGdiScaled()
{
  int CurrentThreadDpiAwarenessContext; // edi
  unsigned int v1; // ebx
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 CurrentProcessWin32Process; // rax

  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  v1 = 1;
  if ( !PtiCurrent()
    || !*((_QWORD *)PtiCurrent() + 61)
    || (*(_BYTE *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) == 0
    || (CurrentThreadDpiAwarenessContext & 0x4000000F) != 0x40000000 )
  {
    if ( !PtiCurrent() )
    {
      return 0;
    }
    if ( !*((_QWORD *)PtiCurrent() + 61) )
    {
      return 0;
    }
    v2 = *(__int64 **)(*((_QWORD *)PtiCurrent() + 61) + 8LL);
    v3 = *v2;
    LOBYTE(v3) = (*(_BYTE *)(*v2 + 64) & 1) != 0;
    if ( ((unsigned __int8)v3 & ((CurrentThreadDpiAwarenessContext & 0xF) == 0)) == 0 )
    {
      return 0;
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x20000000) == 0 )
    {
      return 0;
    }
  }
  return v1;
}
