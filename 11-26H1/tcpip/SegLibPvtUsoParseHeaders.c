/*
 * XREFs of SegLibPvtUsoParseHeaders @ 0x140074BE4
 * Callers:
 *     SegLibCreateMultiNbNblUsoClone @ 0x140073450 (SegLibCreateMultiNbNblUsoClone.c)
 * Callees:
 *     tcpxsum @ 0x1401C5AB0 (tcpxsum.c)
 */

__int64 __fastcall SegLibPvtUsoParseHeaders(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // cl
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // dx
  bool v8; // zf

  v5 = *(_BYTE *)(a1 + 23);
  if ( (v5 & 8) != 0 )
    *(_WORD *)(a1 + 12) = *(_WORD *)(a3 + 6);
  if ( (v5 & 1) != 0 )
    goto LABEL_8;
  v6 = *(unsigned __int8 *)(a1 + 22);
  v7 = 4 * (*(_BYTE *)a2 & 0xF);
  if ( (unsigned __int16)(v7 + v6) < v6 )
    return 3221225621LL;
  if ( (unsigned __int16)(v7 + v6) <= *(_WORD *)(a1 + 18) )
  {
    v8 = (*(_BYTE *)(a1 + 23) & 4) == 0;
    *(_WORD *)(a1 + 20) = __ROR2__(*(_WORD *)(a2 + 4), 8);
    if ( v8 )
      *(_WORD *)(a1 + 14) = tcpxsum(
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
LABEL_8:
    *(_BYTE *)(a1 + 23) |= 2u;
    return 0LL;
  }
  return 3223519253LL;
}
