/*
 * XREFs of IPSecMapAuthAlgoToOffloadIdsV2 @ 0x1402748DC
 * Callers:
 *     IPSecInterfaceSupportsAuthAlgoV2 @ 0x1401A14A4 (IPSecInterfaceSupportsAuthAlgoV2.c)
 *     IPSecFillAuthInfoV2 @ 0x14027484C (IPSecFillAuthInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecMapAuthAlgoToOffloadIdsV2(char a1)
{
  switch ( a1 )
  {
    case 0:
      return 1LL;
    case 1:
      return 2LL;
    case 2:
      return 4LL;
    case 3:
      return 8LL;
    case 4:
      return 16LL;
  }
  return 32LL;
}
