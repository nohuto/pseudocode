/*
 * XREFs of NtfsFileCompareValues @ 0x14018CCD0
 * Callers:
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x140131A60 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFileCompareValues(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5, char a6)
{
  __int64 v6; // rsi
  __int64 v7; // r15
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // di
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 i; // r9
  __int64 v14; // r11
  __int64 v15; // r10

  v6 = a3 + 66;
  v7 = a4 + 82;
  v8 = 2 * *(unsigned __int8 *)(a3 + 64);
  v9 = 2 * *(unsigned __int8 *)(a4 + 80);
  v10 = v8;
  if ( v8 >= v9 )
    v10 = v9;
  v11 = v10 >> 1;
  for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
  {
    v14 = *(unsigned __int16 *)(v7 + 2 * i);
    v15 = *(unsigned __int16 *)(v6 + 2 * i);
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
  if ( v8 < v9 )
    return 0xFFFFFFFFLL;
  if ( v8 <= v9 )
    return 0LL;
  if ( *(unsigned __int16 *)(v6 + 2 * i) >= 0x40u
    || (*((_BYTE *)FsRtlLegalAnsiCharacterArray + *(unsigned __int16 *)(v6 + 2 * i)) & 8) == 0 )
  {
    return 1LL;
  }
  return a5;
}
