/*
 * XREFs of ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ
 * Callers:
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z
 * Callees:
 *     ?_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z
 *     DPA_DeletePtr
 */

struct IOleUndoUnit *__fastcall CCommonParentUndoUnit::_PopStack(CCommonParentUndoUnit *this)
{
  struct IOleUndoUnit *v2; // rbx
  struct _DPA *v3; // rcx
  unsigned int MemoryUsage; // ecx
  unsigned int v6; // eax

  v2 = 0LL;
  v3 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    if ( *(int *)v3 > 0 )
    {
      v2 = (struct IOleUndoUnit *)DPA_DeletePtr(v3, *(_DWORD *)v3 - 1);
    }
    MemoryUsage = CCommonParentUndoUnit::_GetMemoryUsage(v3, v2);
    v6 = *((_DWORD *)this + 19);
    if ( MemoryUsage <= v6 )
    {
      *((_DWORD *)this + 19) = v6 - MemoryUsage;
    }
    else
    {
      *((_DWORD *)this + 19) = 0;
    }
  }
  return v2;
}
