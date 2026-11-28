/*
 * XREFs of ?AddRef@CDuiRefThread@@WCI@EAAKXZ @ 0x1802E2AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDuiRefThread::AddRef(__int64 a1)
{
  return CRefThread::AddRef((volatile signed __int32 **)(a1 - 40));
}
