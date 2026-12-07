/*
 * XREFs of PpmParkComputeDiff
 * Callers:
 *     PpmParkCalculateCoreParkingMask
 * Callees:
 *     ?RtlpXorAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     memset_0
 *     PpmParkEvaluateRestriction
 *     RtlOrAffinityEx
 */

void PpmParkComputeDiff()
{
  unsigned int v0; // esi
  unsigned int i; // ebp
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned int v4; // ebx

  *(_QWORD *)&PpmPerfNewCoreParkingMask.Count = 2097153LL;
  memset_0(&PpmPerfNewCoreParkingMask.8, 0, sizeof(PpmPerfNewCoreParkingMask.8));
  *(_QWORD *)&PpmParkNewSoftParkingMask.Count = 2097153LL;
  memset_0(&PpmParkNewSoftParkingMask.8, 0, sizeof(PpmParkNewSoftParkingMask.8));
  v0 = PpmParkNumNodes;
  for ( i = 0; i < v0; ++i )
  {
    v2 = PpmParkNodes;
    v3 = 1264LL * i;
    RtlOrAffinityEx(
      &PpmPerfNewCoreParkingMask,
      (struct _KAFFINITY_EX *)(v3 + PpmParkNodes + 280),
      (__int64)&PpmPerfNewCoreParkingMask);
    RtlOrAffinityEx(
      &PpmParkNewSoftParkingMask,
      (struct _KAFFINITY_EX *)(v3 + v2 + 808),
      (__int64)&PpmParkNewSoftParkingMask);
  }
  RtlpXorAffinityEx(
    &PpmPerfCoreParkingMask,
    &PpmPerfNewCoreParkingMask,
    &PpmPerfChangedCoreParkingMask,
    PpmPerfChangedCoreParkingMask.Size);
  v4 = 0;
  if ( v0 )
  {
    do
    {
      PpmParkEvaluateRestriction(PpmParkNodes + 1264LL * v4++);
    }
    while ( v4 < PpmParkNumNodes );
  }
}
