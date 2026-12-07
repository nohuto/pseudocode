/*
 * XREFs of vMarkFreeW32Thread
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall vMarkFreeW32Thread(__int64 a1)
{
  *(_QWORD *)(a1 + 1360) |= 0x1000uLL;
}
