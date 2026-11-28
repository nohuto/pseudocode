/*
 * XREFs of ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z @ 0x1802C1D2C
 * Callers:
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x1802CA390 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1802CF840 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1FetchFreeBlocksParams@@QEAA@XZ @ 0x1802C1BF4 (--1FetchFreeBlocksParams@@QEAA@XZ.c)
 */

FetchFreeBlocksParams *__fastcall FetchFreeBlocksParams::`scalar deleting destructor'(FetchFreeBlocksParams *this)
{
  FetchFreeBlocksParams::~FetchFreeBlocksParams(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
