/*
 * XREFs of PciApplyHPP @ 0x140077EB4
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

char __fastcall PciApplyHPP(__int64 a1)
{
  _BYTE *v2; // r9
  __int16 v3; // dx
  __int16 v4; // cx
  __int16 v5; // dx
  __int16 v6; // cx
  char result; // al
  __int16 v8; // dx
  __int16 v9; // cx

  if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x23u) )
  {
    v2 = *(_BYTE **)(a1 + 144);
    if ( (v2[1112] & 1) != 0 )
    {
      v3 = *(_WORD *)(a1 + 1352);
      *(_BYTE *)(a1 + 1354) = v2[1132];
      *(_BYTE *)(a1 + 1355) = v2[1133];
      v4 = v3 & 0xFFBF;
      v5 = v3 | 0x40;
      if ( !v2[1135] )
        v5 = v4;
      *(_WORD *)(a1 + 1352) = v5;
      v6 = v5;
      result = v2[1134];
      v8 = v5 | 0x100;
      v9 = v6 & 0xFEFF;
      if ( !result )
        v8 = v9;
      *(_WORD *)(a1 + 1352) = v8;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 1uLL);
    }
  }
  return result;
}
