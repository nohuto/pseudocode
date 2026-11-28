/*
 * XREFs of SegLibPvtParseHeaders @ 0x1400703CC
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x140070790 (SegLibCreateMultiNbNblClone.c)
 * Callees:
 *     tcpxsum @ 0x1401C5AB0 (tcpxsum.c)
 */

__int64 __fastcall SegLibPvtParseHeaders(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r9
  char v5; // r10
  char v6; // cl
  __int64 v7; // r8
  bool v8; // zf

  v3 = *(_BYTE *)(a1 + 27);
  *(_DWORD *)(a1 + 12) = _byteswap_ulong(*(_DWORD *)(a3 + 4));
  v5 = v3 ^ ((2 * *(_BYTE *)(a3 + 13)) ^ v3) & 2;
  *(_BYTE *)(a1 + 27) = v5;
  v6 = v5 & 0xFB | ((*(_BYTE *)(a3 + 13) & 8) != 0 ? 4 : 0);
  *(_BYTE *)(a1 + 27) = v6;
  if ( !*(_WORD *)(a1 + 20) )
    *(_WORD *)(a1 + 20) = *(_WORD *)(a3 + 16);
  if ( (v6 & 1) != 0 )
    goto LABEL_7;
  v7 = (unsigned __int16)(4 * (*(_BYTE *)a2 & 0xF));
  if ( (unsigned int)v7 + *(unsigned __int8 *)(a1 + 26) <= *(unsigned __int16 *)(a1 + 24) )
  {
    v8 = (*(_BYTE *)(a1 + 27) & 0x10) == 0;
    *(_WORD *)(a1 + 16) = __ROR2__(*(_WORD *)(a2 + 4), 8);
    if ( v8 )
      *(_WORD *)(a1 + 18) = tcpxsum(
                              (unsigned __int16)~((*(unsigned __int16 *)(a2 + 2)
                                                 + *(unsigned __int16 *)(a2 + 4)
                                                 + (unsigned int)*(unsigned __int16 *)(a2 + 10)
                                                 + __ROR4__(
                                                     *(unsigned __int16 *)(a2 + 2)
                                                   + *(unsigned __int16 *)(a2 + 4)
                                                   + *(unsigned __int16 *)(a2 + 10),
                                                     16)) >> 16),
                              a2,
                              v7);
LABEL_7:
    *(_BYTE *)(a1 + 27) |= 8u;
    return 0LL;
  }
  return 3223519253LL;
}
