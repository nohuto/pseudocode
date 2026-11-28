/*
 * XREFs of IppMarkNeighborDirty @ 0x1C00A1970
 * Callers:
 *     IppUpdateNeighborAddress @ 0x1C00A18CC (IppUpdateNeighborAddress.c)
 *     IppUpdatePathOffloadHelper @ 0x1C0163770 (IppUpdatePathOffloadHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppMarkNeighborDirty(__int64 a1)
{
  signed __int32 v1; // eax
  int v2; // r9d
  unsigned __int32 v3; // edx

  do
  {
    v2 = *(_DWORD *)(a1 + 160) & 7;
    v3 = *(_DWORD *)(a1 + 160);
    if ( ((v2 - 1) & 0xFFFFFFFC) == 0 && v2 != 3 )
      v3 |= 8u;
    v1 = *(_DWORD *)(a1 + 160);
  }
  while ( v1 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 160), v3, v1) );
  return v3;
}
