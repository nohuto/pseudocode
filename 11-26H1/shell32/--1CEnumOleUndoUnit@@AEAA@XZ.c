/*
 * XREFs of ??1CEnumOleUndoUnit@@AEAA@XZ @ 0x1801BDBE4
 * Callers:
 *     ?Release@CEnumOleUndoUnit@@UEAAKXZ @ 0x18016FE90 (-Release@CEnumOleUndoUnit@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEnumOleUndoUnit::~CEnumOleUndoUnit(CEnumOleUndoUnit *this)
{
  *(_QWORD *)this = &CEnumOleUndoUnit::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
