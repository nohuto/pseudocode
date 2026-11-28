/*
 * XREFs of ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180080AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x18007EF00 (-_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoManager::GetLastRedoDescription(CUndoManager *this, unsigned __int16 **a2)
{
  __int64 v3; // rcx
  unsigned int (*GetDescription)(void); // rax
  unsigned int v5; // ebx
  struct IOleUndoUnit *v7; // rax

  v3 = *((_QWORD *)this + 25);
  if ( v3 )
  {
    GetDescription = *(unsigned int (**)(void))(*(_QWORD *)v3 + 104LL);
  }
  else
  {
    *a2 = 0LL;
    v5 = -2147467259;
    v7 = CCommonParentUndoUnit::_PeekStack((CUndoManager *)((char *)this + 104));
    if ( !v7 )
      return v5;
    GetDescription = (unsigned int (*)(void))v7->lpVtbl->GetDescription;
  }
  return GetDescription();
}
