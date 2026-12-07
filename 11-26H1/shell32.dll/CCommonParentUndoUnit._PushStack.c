/*
 * XREFs of ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z
 * Callers:
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z
 *     ?UnmarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_DeletePtr
 *     DPA_InsertPtr
 */

__int64 __fastcall CCommonParentUndoUnit::_PushStack(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  struct _DPA *v2; // rax
  unsigned int v5; // esi
  CCommonParentUndoUnit *v7; // rcx
  int MemoryUsage; // eax
  unsigned int v9; // ecx
  struct _DPA *v10; // rcx
  struct IOleUndoUnit *v11; // rbx
  CCommonParentUndoUnit *v12; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( (v2 || (v2 = DPA_Create(10), (*((_QWORD *)this + 8) = v2) != 0LL)) && DPA_InsertPtr(v2, 0x7FFFFFFF, a2) != -1 )
  {
    v5 = 0;
    MemoryUsage = CCommonParentUndoUnit::_GetMemoryUsage(v7, a2);
    v9 = *((_DWORD *)this + 19);
    if ( MemoryUsage + v9 < v9 )
    {
      *((_DWORD *)this + 19) = -1;
    }
    else
    {
      *((_DWORD *)this + 19) = MemoryUsage + v9;
      while ( 1 )
      {
        v10 = (struct _DPA *)*((_QWORD *)this + 8);
        if ( (!v10 || *(int *)v10 <= 32) && *((_DWORD *)this + 19) <= 0x1312D00u )
        {
          break;
        }
        if ( !v10 || *(int *)v10 <= 1 )
        {
          break;
        }
        v11 = (struct IOleUndoUnit *)DPA_DeletePtr(v10, 0);
        *((_DWORD *)this + 19) -= CCommonParentUndoUnit::_GetMemoryUsage(v12, v11);
        ((void (__fastcall *)(struct IOleUndoUnit *))v11->lpVtbl->Release)(v11);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
