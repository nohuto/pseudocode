/*
 * XREFs of NtfsGetArrayAndCounterIdx @ 0x1C000569C
 * Callers:
 *     NtfsGetMftViewsToUnmap @ 0x1C001E290 (NtfsGetMftViewsToUnmap.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsReferenceMftView @ 0x1C00A6480 (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C00FB950 (NtfsDereferenceMftView.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetArrayAndCounterIdx(_DWORD *a1, _DWORD *a2, unsigned int *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax

  v4 = *a2 / (unsigned int)(a1[17] * a1[16]);
  result = *a2 % (unsigned int)(a1[17] * a1[16]) / a1[17];
  if ( v4 >= a1[14] || (unsigned int)result >= a1[16] )
  {
    result = 0xFFFFFFFFLL;
    *a3 = -1;
  }
  else
  {
    *a3 = v4;
  }
  *a4 = result;
  return result;
}
