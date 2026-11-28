/*
 * XREFs of FlpAddEthernetHeaderPatternAndMask @ 0x140108990
 * Callers:
 *     FlpCreateTcpWolPattern @ 0x1401070FC (FlpCreateTcpWolPattern.c)
 *     FlpGenerateWolPatternForAddress @ 0x140107BE8 (FlpGenerateWolPatternForAddress.c)
 *     FlpCreateTcpSynWolPattern @ 0x140108670 (FlpCreateTcpSynWolPattern.c)
 *     FlpAddL2UnicastWolPattern @ 0x1401AAD84 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1401AAFEC (FlpAddLocalPortWolPattern.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAddEthernetHeaderPatternAndMask(
        int a1,
        int a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        PRTL_BITMAP BitMapHeader,
        __int64 a7)
{
  unsigned int v7; // edi

  v7 = 0;
  if ( !a1 )
  {
    *(_DWORD *)a7 = *(_DWORD *)a5;
    *(_WORD *)(a7 + 4) = *(_WORD *)(a5 + 4);
    RtlSetBits(BitMapHeader, 0, 6u);
    v7 = 14;
    if ( a2 == 14 )
    {
      *(_WORD *)(a7 + 12) = __ROR2__(a3, 8);
      RtlSetBits(BitMapHeader, 0xCu, 2u);
    }
    else if ( a7 != -14 )
    {
      *(_BYTE *)(a7 + 19) = 0;
      *(_WORD *)(a7 + 20) = __ROR2__(a3, 8);
      *(_BYTE *)(a7 + 14) = -86;
      *(_DWORD *)(a7 + 15) = 938;
      RtlSetBits(BitMapHeader, 0xEu, 8u);
      return 22;
    }
  }
  return v7;
}
