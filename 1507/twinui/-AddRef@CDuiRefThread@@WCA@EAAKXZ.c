/*
 * XREFs of ?AddRef@CDuiRefThread@@WCA@EAAKXZ @ 0x180151FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDuiRefThread::AddRef(__int64 a1)
{
  return CRefThread::AddRef((CRefThread *)(a1 - 32));
}
