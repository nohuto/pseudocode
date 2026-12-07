/*
 * XREFs of ??1CEnumOleUndoUnit@@AEAA@XZ
 * Callers:
 *     ?Release@CEnumOleUndoUnit@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEnumOleUndoUnit::~CEnumOleUndoUnit(CEnumOleUndoUnit *this)
{
  *(_QWORD *)this = &CEnumOleUndoUnit::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
