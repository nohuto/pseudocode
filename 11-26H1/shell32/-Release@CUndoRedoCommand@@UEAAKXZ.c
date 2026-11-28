/*
 * XREFs of ?Release@CUndoRedoCommand@@UEAAKXZ @ 0x180178060
 * Callers:
 *     CUndoCommand_CreateInstance @ 0x180177F10 (CUndoCommand_CreateInstance.c)
 *     CRedoCommand_CreateInstance @ 0x180177F90 (CRedoCommand_CreateInstance.c)
 *     ?Release@CUndoRedoCommand@@W7EAAKXZ @ 0x1803DD170 (-Release@CUndoRedoCommand@@W7EAAKXZ.c)
 *     ?Release@CUndoRedoCommand@@WBA@EAAKXZ @ 0x1803DD180 (-Release@CUndoRedoCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::Release(CUndoRedoCommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
