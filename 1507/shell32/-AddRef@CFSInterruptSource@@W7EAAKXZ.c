/*
 * XREFs of ?AddRef@CFSInterruptSource@@W7EAAKXZ @ 0x1801677C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSInterruptSource::AddRef(__int64 a1)
{
  return CFolder::AddRef((CFolder *)(a1 - 8));
}
