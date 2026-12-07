/*
 * XREFs of MiSplitMirrorBitMap
 * Callers:
 *     MiActOnMirrorBitmap
 *     MiActOnMirrorHugeRangeBitmap
 *     MiUpdateMirrorBitmaps
 * Callees:
 *     MiSplitBitmapPages
 */

__int64 __fastcall MiSplitMirrorBitMap(unsigned __int64 *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 result; // rax

  v3 = a2 + a3;
  result = MiSplitBitmapPages(8LL, a1[1] + (a2 >> 3), 8 * (((a2 + a3 + 7) >> 3) - (a2 >> 3)), 0LL);
  if ( (_DWORD)result )
  {
    if ( v3 > *a1 )
    {
      *a1 = v3;
    }
    return 1LL;
  }
  return result;
}
