/*
 * XREFs of NtfsCollateNames @ 0x14018CBA0
 * Callers:
 *     NtfsCompareAttributes @ 0x14004E534 (NtfsCompareAttributes.c)
 *     NtfsSortFileNames @ 0x14004EDC8 (NtfsSortFileNames.c)
 *     TxfPositionStreamIsoInformation @ 0x1400FCB7C (TxfPositionStreamIsoInformation.c)
 *     TxfCheckNamePair @ 0x140136764 (TxfCheckNamePair.c)
 *     TxfGetNextIsoStream @ 0x14020A3D0 (TxfGetNextIsoStream.c)
 * Callees:
 *     <none>
 */

__int64 NtfsCollateNames(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        char a6,
        ...)
{
  unsigned __int16 v6; // bx
  unsigned __int16 v8; // r11
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 i; // r9
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // rdi
  __int64 v15; // r10

  v6 = *a3;
  v8 = *a4;
  v9 = *a3;
  if ( *a3 >= *a4 )
    v9 = *a4;
  v10 = v9 >> 1;
  for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
  {
    v14 = *(unsigned __int16 *)(2 * i + *((_QWORD *)a4 + 1));
    v15 = *(unsigned __int16 *)(2 * i + *((_QWORD *)a3 + 1));
    if ( a6 )
    {
      if ( (unsigned int)v14 < a2 )
        LOWORD(v14) = *(_WORD *)(a1 + 2 * v14);
      if ( (unsigned int)v15 < a2 )
        LOWORD(v15) = *(_WORD *)(a1 + 2 * v15);
    }
    if ( (unsigned __int16)v15 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v15) & 8) != 0 )
      return a5;
    if ( (unsigned __int16)v15 < (unsigned __int16)v14 )
      return 0xFFFFFFFFLL;
    if ( (unsigned __int16)v15 > (unsigned __int16)v14 )
      return 1LL;
  }
  if ( v6 < v8 )
    return 0xFFFFFFFFLL;
  if ( v6 <= v8 )
    return 0LL;
  v12 = *(unsigned __int16 *)(*((_QWORD *)a3 + 1) + 2 * i);
  if ( (unsigned int)v12 >= 0x40 )
    return 1LL;
  result = 1LL;
  if ( (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v12) & 8) != 0 )
    return a5;
  return result;
}
