/*
 * XREFs of _CExplorerBrowser::_EnsureTrackEvents_::_1_::dtor$0 @ 0x1805CF0A8
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CExplorerBrowser::_EnsureTrackEvents_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 32));
}
