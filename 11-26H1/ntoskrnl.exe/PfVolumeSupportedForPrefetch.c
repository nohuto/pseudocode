/*
 * XREFs of PfVolumeSupportedForPrefetch
 * Callers:
 *     PfpVolumeOpenAndVerify
 * Callees:
 *     <none>
 */

__int64 __fastcall PfVolumeSupportedForPrefetch(_DWORD *a1)
{
  int v2; // eax

  if ( (unsigned int)(*a1 - 7) > 1 )
  {
    return 1LL;
  }
  v2 = a1[1];
  if ( (v2 & 0x10) != 0 )
  {
    return 2LL;
  }
  if ( (v2 & 1) != 0 )
  {
    return 3LL;
  }
  return (v2 & 0x20) == 0 ? 4 : 0;
}
