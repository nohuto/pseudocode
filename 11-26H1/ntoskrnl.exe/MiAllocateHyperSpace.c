/*
 * XREFs of MiAllocateHyperSpace
 * Callers:
 *     MiAddFlushRangeToWindow
 *     MiBatchFlushCacheForAttributeChange
 *     MiCopyDataPageToImagePage
 * Callees:
 *     MiGetUltraMapping
 */

unsigned __int64 __fastcall MiAllocateHyperSpace(__int64 a1)
{
  _QWORD *MmInternal; // rbx
  unsigned __int64 result; // rax

  MmInternal = KeGetCurrentPrcb()->MmInternal;
  result = MiGetUltraMapping(MmInternal + 13, 3LL, a1, 4LL);
  *MmInternal = ((result >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  return result;
}
