/*
 * XREFs of IppCleanupSegLibContext @ 0x14019187C
 * Callers:
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 * Callees:
 *     BLUninitialize @ 0x1401C465C (BLUninitialize.c)
 *     SegLibUninitialize @ 0x1401C4888 (SegLibUninitialize.c)
 */

__int64 IppCleanupSegLibContext()
{
  SegLibUninitialize(&IppSegLibContext);
  return BLUninitialize(&IppBatchingLibContext);
}
