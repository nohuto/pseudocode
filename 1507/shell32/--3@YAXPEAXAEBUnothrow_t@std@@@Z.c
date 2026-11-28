/*
 * XREFs of ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801653C4
 * Callers:
 *     sub_1805E19EE @ 0x1805E19EE (sub_1805E19EE.c)
 *     sub_1805E3A04 @ 0x1805E3A04 (sub_1805E3A04.c)
 *     sub_1805E3C00 @ 0x1805E3C00 (sub_1805E3C00.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete(void *a1, const struct std::nothrow_t *a2)
{
  CZeroInitNew::operator delete(a1);
}
