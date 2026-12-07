/*
 * XREFs of RtlpGetEntireXStateAreaLength
 * Callers:
 *     RtlInitializeExtendedContext2
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetEntireXStateAreaLength(__int64 a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // edx

  v2 = 2;
  if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
  {
    v3 = 576;
    do
    {
      if ( ((1LL << v2) & a1) != 0 )
      {
        if ( ((1LL << v2) & SharedUserData.XState.AlignedFeatures) != 0 )
        {
          v3 = (v3 + 63) & 0xFFFFFFC0;
        }
        v3 += *(_DWORD *)(4LL * v2 - 0x87FFFFFF9FCLL);
      }
      ++v2;
    }
    while ( v2 < 0x40 );
  }
  else
  {
    return SharedUserData.XState.Size;
  }
  return v3;
}
