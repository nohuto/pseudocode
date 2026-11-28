/*
 * XREFs of ?GetOpenParentState@CUndoManager@@UEAAJPEAK@Z @ 0x180358DA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoManager::GetOpenParentState(CUndoManager *this, unsigned int *a2)
{
  int v2; // r8d
  int v3; // r8d
  CCommonParentUndoUnit *v5; // rcx
  __int64 v6; // rcx

  *a2 = 0;
  v2 = *((_DWORD *)this + 52);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
        return 2147500037LL;
      v5 = (CUndoManager *)((char *)this + 16);
    }
    else
    {
      v5 = (CUndoManager *)((char *)this + 104);
    }
    return CCommonParentUndoUnit::GetParentState(v5, a2);
  }
  else
  {
    v6 = *((_QWORD *)this + 27);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 88LL))(v6);
      return 0LL;
    }
    else
    {
      return 1LL;
    }
  }
}
