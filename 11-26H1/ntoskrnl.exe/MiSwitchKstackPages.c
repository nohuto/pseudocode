/*
 * XREFs of MiSwitchKstackPages
 * Callers:
 *     MiTradeIsolatedThreadStackPage
 *     MiWritePteHighLevelIsr
 * Callees:
 *     MiCopyPfnEntryEx
 *     MiSetPfnIdentity
 */

signed __int64 __fastcall MiSwitchKstackPages(__int64 a1, const __m128i *a2)
{
  MiCopyPfnEntryEx(a1, a2, 2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x60000;
  return MiSetPfnIdentity(a1, 2u);
}
