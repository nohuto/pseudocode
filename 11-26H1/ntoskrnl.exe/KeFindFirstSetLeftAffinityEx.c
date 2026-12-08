/*
 * XREFs of KeFindFirstSetLeftAffinityEx
 * Callers:
 *     PnpReplacePartitionUnit
 *     PpmParkDetectTopologyLevelInfo
 *     PpmUpdatePlatformIdleVeto
 * Callees:
 *     <none>
 */

__int64 __fastcall KeFindFirstSetLeftAffinityEx(struct _KAFFINITY_EX *a1)
{
  signed __int16 Count; // dx
  unsigned __int64 v3; // rcx

  Count = a1->Count;
  while ( --Count >= 0 )
  {
    v3 = a1->Bitmap[Count];
    if ( v3 )
    {
      _BitScanReverse64(&v3, v3);
      return *((unsigned int *)qword_140F27D28 + (unsigned int)((Count << 6) + v3));
    }
  }
  return 0xFFFFFFFFLL;
}
