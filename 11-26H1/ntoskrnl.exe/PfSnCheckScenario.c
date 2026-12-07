/*
 * XREFs of PfSnCheckScenario
 * Callers:
 *     PfSnBeginAppLaunch
 *     PfSnOperationProcess
 *     PfSnSetAltPrefetchParam
 * Callees:
 *     <none>
 */

__int64 __fastcall PfSnCheckScenario(int a1, int *a2)
{
  int v2; // ecx

  v2 = dword_140E672B0[a1];
  if ( !v2 )
  {
    return 3221225897LL;
  }
  if ( (unk_140E67700 & 1) != 0 && (dword_140E67440 & 1) == 0 )
  {
    return 3221225571LL;
  }
  if ( unk_140E67654 == 1 )
  {
    return 3221226000LL;
  }
  if ( !unk_140E67588 )
  {
    return 3221226169LL;
  }
  *a2 = v2;
  return 0LL;
}
