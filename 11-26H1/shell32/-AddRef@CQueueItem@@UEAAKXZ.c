/*
 * XREFs of ?AddRef@CQueueItem@@UEAAKXZ @ 0x180578060
 * Callers:
 *     ?AddRef@CQueueItem@@W7EAAKXZ @ 0x180578080 (-AddRef@CQueueItem@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueueItem::AddRef(CQueueItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 5);
}
