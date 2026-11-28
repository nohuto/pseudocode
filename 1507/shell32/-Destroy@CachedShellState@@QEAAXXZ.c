/*
 * XREFs of ?Destroy@CachedShellState@@QEAAXXZ @ 0x18014F4A8
 * Callers:
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180087984 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x18009D630 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800A73BC (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CachedShellState::Destroy(HLOCAL *this)
{
  LocalFree(this[1]);
  this[1] = 0LL;
  CZeroInitNew::operator delete(this);
}
