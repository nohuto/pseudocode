/*
 * XREFs of MiPfnIsActivePageTable
 * Callers:
 *     MiTradePageMarkedActive
 *     MiValidWriteFaultProcess
 * Callees:
 *     MiPfnIsPageTable
 */

_BOOL8 __fastcall MiPfnIsActivePageTable(__int64 a1)
{
  __int64 v1; // r9

  return MiPfnIsPageTable(a1) && (*(_DWORD *)(v1 + 36) & 0x4000000) != 0;
}
