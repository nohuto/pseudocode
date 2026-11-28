/*
 * XREFs of ??1CImpIDispatch@@MEAA@XZ @ 0x18009488C
 * Callers:
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$0 @ 0x1805D99B0 (_CFolderItemVerbs--CFolderItemVerbs_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CImpIDispatch::~CImpIDispatch(CImpIDispatch *this)
{
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
