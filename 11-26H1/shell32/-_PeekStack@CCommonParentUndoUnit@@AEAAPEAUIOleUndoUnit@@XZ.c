/*
 * XREFs of ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x18007EF00
 * Callers:
 *     ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180080AE0 (-GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 *     ?GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180080BC0 (-GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 *     ?GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z @ 0x1801AD8E0 (-GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1801D09C0 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 */

struct IOleUndoUnit *__fastcall CCommonParentUndoUnit::_PeekStack(CCommonParentUndoUnit *this)
{
  struct _DPA *v1; // rcx
  struct IOleUndoUnit *result; // rax

  v1 = (struct _DPA *)*((_QWORD *)this + 8);
  result = 0LL;
  if ( v1 )
  {
    if ( *(_DWORD *)v1 )
      return (struct IOleUndoUnit *)DPA_GetPtr(v1, *(_DWORD *)v1 - 1);
  }
  return result;
}
