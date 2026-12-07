/*
 * XREFs of ?Open@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Open@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUndoManager::Open(CUndoManager *this, struct IOleParentUndoUnit *a2)
{
  __int64 result; // rax
  int v3; // r8d
  int v4; // r8d
  CCommonParentUndoUnit *v5; // rcx
  __int64 v6; // r8

  result = 0LL;
  if ( *((_DWORD *)this + 48) )
  {
    v3 = *((_DWORD *)this + 52);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
        {
          return 2147500037LL;
        }
        v5 = (CUndoManager *)((char *)this + 16);
      }
      else
      {
        v5 = (CUndoManager *)((char *)this + 104);
      }
      return CCommonParentUndoUnit::Open(v5, a2);
    }
    else
    {
      v6 = *((_QWORD *)this + 27);
      if ( v6 )
      {
        return (*(__int64 (__fastcall **)(_QWORD, struct IOleParentUndoUnit *))(*(_QWORD *)v6 + 56LL))(
                 *((_QWORD *)this + 27),
                 a2);
      }
      else
      {
        *((_QWORD *)this + 27) = a2;
        ((void (__fastcall *)(struct IOleParentUndoUnit *))a2->lpVtbl->AddRef)(a2);
        return 0LL;
      }
    }
  }
  return result;
}
