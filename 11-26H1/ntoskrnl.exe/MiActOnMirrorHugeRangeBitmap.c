/*
 * XREFs of MiActOnMirrorHugeRangeBitmap
 * Callers:
 *     <none>
 * Callees:
 *     MiSplitMirrorBitMap
 *     RtlClearBitsEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiActOnMirrorHugeRangeBitmap(unsigned __int64 **a1, int a2, unsigned __int64 a3)
{
  int v3; // eax

  v3 = *(_DWORD *)a1;
  if ( !*(_DWORD *)a1 )
  {
    return (unsigned int)MiSplitMirrorBitMap(a1[1], a2 & 0x3FFFFF, a3) == 0 ? 0xC000009A : 0;
  }
  if ( v3 == 1 )
  {
    RtlSetBitsEx((_RTL_BITMAP_EX *)a1[1], a2 & 0x3FFFFF, a3);
  }
  else if ( v3 == 2 )
  {
    RtlClearBitsEx((_RTL_BITMAP_EX *)a1[1], a2 & 0x3FFFFF, a3);
  }
  return 0LL;
}
