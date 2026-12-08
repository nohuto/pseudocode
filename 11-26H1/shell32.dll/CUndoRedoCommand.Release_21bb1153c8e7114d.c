/*
 * XREFs of ?Release@CUndoRedoCommand@@UEAAKXZ
 * Callers:
 *     ?Release@CUndoRedoCommand@@W7EAAKXZ
 *     ?Release@CUndoRedoCommand@@WBA@EAAKXZ
 *     CRedoCommand_CreateInstance
 *     CUndoCommand_CreateInstance
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CUndoRedoCommand::Release(CUndoRedoCommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
