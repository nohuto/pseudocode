/*
 * XREFs of ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 * Callers:
 *     ?bDynamicMatchEnoughForModeChange@@YAHPEAUHDEV__@@0@Z
 * Callees:
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall PDEVOBJ::ulLogPixelsY(PDEVOBJ *this)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v3; // ecx

  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) == 0 )
  {
    return *(unsigned int *)(*(_QWORD *)this + 2164LL);
  }
  v3 = CurrentThreadDpiAwarenessContext & 0xF;
  if ( v3 == 1 || v3 == 2 )
  {
    return *(unsigned int *)(*(_QWORD *)this + 2164LL);
  }
  else
  {
    return (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  }
}
