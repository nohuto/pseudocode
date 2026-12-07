/*
 * XREFs of HvlGetLpStatsPageByLpIndex
 * Callers:
 *     <none>
 * Callees:
 *     HvlpGetLpcbByLpIndex
 */

__int64 __fastcall HvlGetLpStatsPageByLpIndex(unsigned int a1)
{
  __int128 *LpcbByLpIndex; // rax
  _QWORD *v2; // r9

  if ( (HvlpFlags & 2) != 0 && a1 < 0x800 )
  {
    LpcbByLpIndex = HvlpGetLpcbByLpIndex(a1);
    if ( LpcbByLpIndex )
    {
      *v2 = *((_QWORD *)LpcbByLpIndex + 3);
    }
  }
  return 0LL;
}
