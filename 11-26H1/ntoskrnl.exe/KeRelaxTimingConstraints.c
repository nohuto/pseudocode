/*
 * XREFs of KeRelaxTimingConstraints
 * Callers:
 *     KdEnableDebugger
 *     KeInitSystem
 *     KiDeferDpcWatchdogViolation
 * Callees:
 *     KiResetGlobalDpcWatchdogProfiler
 */

bool __fastcall KeRelaxTimingConstraints(int a1)
{
  bool v1; // r9
  int v2; // r8d
  __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // r10d
  unsigned int v6; // r11d

  v1 = KeEnableWatchdogTimeout == 0;
  if ( a1 )
  {
    LOBYTE(v2) = 0;
  }
  else
  {
    LOBYTE(v2) = 1;
    if ( !KeEnableWatchdogTimeout )
    {
      v3 = 0LL;
      if ( (_DWORD)KeNumberProcessors_0 )
      {
        do
        {
          v4 = KiProcessorBlock[v3];
          *(_DWORD *)(v4 + 33836) = 0;
          *(_DWORD *)(v4 + 34524) = 0;
          KiResetGlobalDpcWatchdogProfiler(v4);
          v3 = (unsigned int)(v2 + v5);
        }
        while ( (unsigned int)v3 < v6 );
      }
    }
  }
  KeEnableWatchdogTimeout = v2;
  return v1;
}
