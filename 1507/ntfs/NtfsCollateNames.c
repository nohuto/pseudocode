/*
 * XREFs of NtfsCollateNames @ 0x1C00F9470
 * Callers:
 *     NtfsCompareAttributes @ 0x1C003C368 (NtfsCompareAttributes.c)
 *     NtfsSortFileNames @ 0x1C003E554 (NtfsSortFileNames.c)
 *     NtfsFindInFileRecord @ 0x1C00C5050 (NtfsFindInFileRecord.c)
 *     TxfGetNextIsoStream @ 0x1C00F79C8 (TxfGetNextIsoStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     TxfCheckNamePair @ 0x1C00FBE60 (TxfCheckNamePair.c)
 *     TxfPositionStreamIsoInformation @ 0x1C01B26A8 (TxfPositionStreamIsoInformation.c)
 *     TxfCompareIsoNames @ 0x1C01C04E0 (TxfCompareIsoNames.c)
 *     TxfMatchIsoNames @ 0x1C01C18E0 (TxfMatchIsoNames.c)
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
  unsigned __int16 v6; // r11
  unsigned __int16 v8; // bx
  unsigned int v9; // r10d
  __int64 v10; // rdi
  unsigned int v11; // r10d
  __int64 v12; // r12
  __int64 v13; // r13
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // r8
  unsigned __int16 v16; // dx

  v6 = *a3;
  v8 = *a4;
  v9 = *a3;
  if ( *a3 >= *a4 )
    v9 = v8;
  v10 = 0LL;
  v11 = v9 >> 1;
  if ( v11 )
  {
    v12 = *((_QWORD *)a4 + 1);
    v13 = *((_QWORD *)a3 + 1);
    do
    {
      v14 = *(_WORD *)(v12 + 2 * v10);
      v15 = *(_WORD *)(v13 + 2 * v10);
      if ( a6 )
      {
        if ( v14 < a2 )
          v14 = *(_WORD *)(a1 + 2LL * v14);
        if ( v15 < a2 )
          v15 = *(_WORD *)(a1 + 2LL * v15);
      }
      if ( v15 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v15) & 8) != 0 )
        return a5;
      if ( v15 > v14 )
        return 1LL;
      if ( v15 < v14 )
        return 0xFFFFFFFFLL;
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < v11 );
  }
  if ( v6 < v8 )
    return 0xFFFFFFFFLL;
  if ( v6 > v8 )
  {
    v16 = *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v10);
    if ( v16 >= 0x40u || (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v16) & 8) == 0 )
      return 1LL;
    return a5;
  }
  return 0LL;
}
