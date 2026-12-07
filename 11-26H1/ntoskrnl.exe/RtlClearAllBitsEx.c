/*
 * XREFs of RtlClearAllBitsEx
 * Callers:
 *     MiCachedPageNotifyPf
 *     MiCopyToCfgBitMap
 *     MiIdentifyPatchImageDataPages
 *     MiUpdateCfgSystemWideBitmapWorker
 * Callees:
 *     memset_0
 */

void RtlClearAllBitsEx(PRTL_BITMAP_EX BitMapHeader)
{
  memset_0(
    BitMapHeader->Buffer,
    0,
    4 * (((BitMapHeader->SizeOfBitMap & 0x1F) != 0) + (BitMapHeader->SizeOfBitMap >> 5)));
}
