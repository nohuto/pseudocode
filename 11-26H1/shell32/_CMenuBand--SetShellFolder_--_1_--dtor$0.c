/*
 * XREFs of _CMenuBand::SetShellFolder_::_1_::dtor$0 @ 0x1805D99EE
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CMenuBand::SetShellFolder_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 48));
}
