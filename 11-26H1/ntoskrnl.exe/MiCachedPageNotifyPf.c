/*
 * XREFs of MiCachedPageNotifyPf
 * Callers:
 *     MmCheckCachedPageStates
 * Callees:
 *     MiDereferenceControlAreaFile
 *     MiReferenceControlAreaFile
 *     MiWalkAllBitmapRanges
 *     RtlClearAllBitsEx
 */

void __fastcall MiCachedPageNotifyPf(_RTL_BITMAP_EX *a1)
{
  unsigned __int64 v2; // rsi

  if ( a1[8].SizeOfBitMap )
  {
    v2 = *a1[1].Buffer;
    a1[10].SizeOfBitMap = MiReferenceControlAreaFile(v2);
    MiWalkAllBitmapRanges(&a1[7].SizeOfBitMap, (__int64)MiNotifyPfCheckCachedPages, (__int64)a1);
    MiDereferenceControlAreaFile(v2, a1[10].SizeOfBitMap);
    a1[10].SizeOfBitMap = 0LL;
    RtlClearAllBitsEx(a1 + 7);
    a1[8].SizeOfBitMap = 0LL;
  }
}
