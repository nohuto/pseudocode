/*
 * XREFs of ?DecrementCountOutstandingStartCachePreloads@CTileDataQueue@@UEAAXXZ @ 0x180154F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileDataQueue::DecrementCountOutstandingStartCachePreloads(CTileDataQueue *this)
{
  --*((_DWORD *)this + 6);
}
