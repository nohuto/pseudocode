/*
 * XREFs of WmiGetClock
 * Callers:
 *     <none>
 * Callees:
 *     EtwpGetPerfCounter
 *     PsGetCurrentServerSiloGlobals
 *     RtlGetSystemTimePrecise
 */

unsigned __int64 WmiGetClock()
{
  _QWORD *CurrentServerSiloGlobals; // rax
  int v1; // r8d
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( !v2 )
    {
      return RtlGetSystemTimePrecise();
    }
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( !v4 )
      {
        return 0LL;
      }
      v5 = v4 - 1;
      if ( !v5 )
      {
        return 0LL;
      }
      if ( v5 != 1 )
      {
        return RtlGetSystemTimePrecise();
      }
      return __rdtsc();
    }
  }
  else if ( *(_BYTE *)(CurrentServerSiloGlobals[104] + 4505LL) != 1 )
  {
    if ( *(_BYTE *)(CurrentServerSiloGlobals[104] + 4505LL) == 2 )
    {
      return RtlGetSystemTimePrecise();
    }
    if ( *(_BYTE *)(CurrentServerSiloGlobals[104] + 4505LL) == 3 )
    {
      return __rdtsc();
    }
  }
  return EtwpGetPerfCounter();
}
