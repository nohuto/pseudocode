/*
 * XREFs of KeFindFirstSetLeftAffinityEx
 * Callers:
 *     PnpReplacePartitionUnit
 *     PpmParkDetectTopologyLevelInfo
 *     PpmUpdatePlatformIdleVeto
 * Callees:
 *     <none>
 */

__int64 __fastcall KeFindFirstSetLeftAffinityEx(__int16 *a1)
{
  __int16 v1; // dx
  unsigned __int64 v3; // rcx

  v1 = *a1;
  while ( --v1 >= 0 )
  {
    v3 = *(_QWORD *)&a1[4 * v1 + 4];
    if ( v3 )
    {
      _BitScanReverse64(&v3, v3);
      return *((unsigned int *)qword_140F27D28 + (unsigned int)((v1 << 6) + v3));
    }
  }
  return 0xFFFFFFFFLL;
}
