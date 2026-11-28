/*
 * XREFs of PciPreScanCommitBridgeBusNumbers @ 0x1400878F0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteBusNumsRaw @ 0x140029F30 (PciWriteBusNumsRaw.c)
 */

__int64 __fastcall PciPreScanCommitBridgeBusNumbers(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  char v4; // r9

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 120) )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      if ( !*(_BYTE *)(a1 + 125) )
      {
        v4 = *(_BYTE *)(a1 + 62);
        if ( v4 || *(_BYTE *)(a1 + 63) || *(_BYTE *)(a1 + 64) )
          return PciWriteBusNumsRaw(
                   a3,
                   *(_DWORD *)(a1 + 68),
                   *(_DWORD *)(a1 + 52),
                   v4,
                   *(_BYTE *)(a1 + 63),
                   *(_BYTE *)(a1 + 64));
      }
    }
  }
  return result;
}
