/*
 * XREFs of PpmParkSeedToIndex
 * Callers:
 *     PpmParkComputeUnparkMask
 *     PpmParkFindSpecificTopologyMask
 * Callees:
 *     RtlCountSetBitsAffinityEx
 */

__int64 __fastcall PpmParkSeedToIndex(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  __int64 v5; // r11
  unsigned __int64 v6; // r9
  unsigned __int16 v7; // r8
  int v8; // r10d
  unsigned __int64 v9; // rdx

  v3 = 0;
  v4 = RtlCountSetBitsAffinityEx(a1);
  if ( v4 )
  {
    v6 = *(_QWORD *)(v5 + 8);
    v7 = 0;
    v8 = a2 % v4;
    while ( 1 )
    {
      while ( v6 )
      {
        _BitScanForward64(&v9, v6);
        v6 &= ~(1LL << v9);
        v3 = *((_DWORD *)qword_140F27D28 + 64 * v7 + (unsigned __int8)v9);
        if ( !v8 )
        {
          return v3;
        }
        --v8;
      }
      if ( ++v7 >= *(_WORD *)v5 )
      {
        break;
      }
      v6 = *(_QWORD *)(v5 + 8LL * v7 + 8);
    }
  }
  return v3;
}
