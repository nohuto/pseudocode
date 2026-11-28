/*
 * XREFs of ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180015F60
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180014270 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180015DD8 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x180015EA4 (-IsSafe@@YAHGG@Z.c)
 *     ?IsAsciiCharW@@YAHG@Z @ 0x180016068 (-IsAsciiCharW@@YAHG@Z.c)
 *     WideCharToMultiByte @ 0x180017EE0 (WideCharToMultiByte.c)
 */

__int64 __fastcall GetEscapeStringSize(unsigned __int16 *lpWideCharStr, int a2, unsigned int *a3)
{
  unsigned __int16 v3; // r9
  LPCWCH v6; // rbx
  unsigned int v7; // r10d
  int v8; // ebp
  unsigned int v9; // r8d
  unsigned __int16 v11; // cx
  int v12; // eax

  v3 = *lpWideCharStr;
  *a3 = 0;
  v6 = lpWideCharStr;
  v7 = 0;
  if ( !v3 )
  {
    ++*a3;
    return v7;
  }
  v8 = a2 & 0x40000;
  do
  {
    v9 = ++*a3;
    if ( v8 && !(unsigned int)IsAsciiCharW(v3) )
    {
      v12 = WideCharToMultiByte(0xFDE9u, 0, v6, 1, 0LL, 0, 0LL, 0LL);
      *a3 += v12 + 2 * v12 - 1;
      goto LABEL_16;
    }
    if ( (a2 & 0x80000) != 0 && (unsigned int)IsAsciiCharW(v3) && !IsSafe(v11, 0x11u)
      || v3 <= 0xFFu && ((unsigned __int16)(v3 - 32) > 0x5Fu || (word_180106AF0[v3 - 32] & 9) == 0)
      || (a2 & 0x1000) != 0 && v3 == 37 )
    {
      *a3 = v9 + 2;
LABEL_16:
      v7 = 1;
    }
    v3 = v6[1];
    ++v6;
  }
  while ( v3 );
  ++*a3;
  return v7;
}
