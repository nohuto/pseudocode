/*
 * XREFs of ?_RemoveFolders@CResultsFolder@@AEAAXXZ
 * Callers:
 *     ??1CResultsFolder@@EEAA@XZ
 *     ?RemoveAll@CResultsFolder@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ
 *     DPA_DeleteAllPtrs
 *     DPA_GetPtr
 */

void __fastcall CResultsFolder::_RemoveFolders(CResultsFolder *this)
{
  unsigned int *v2; // rdi
  unsigned int v3; // edi
  IUnknown *Ptr; // rax
  IUnknown *v5; // rsi
  struct _DPA *v6; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  ILFree(*((LPITEMIDLIST *)this + 34));
  *((_QWORD *)this + 34) = 0LL;
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 36);
  v2 = (unsigned int *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    v3 = *v2;
    while ( (--v3 & 0x80000000) == 0 )
    {
      Ptr = (IUnknown *)DPA_GetPtr(*((HDPA *)this + 19), v3);
      v5 = Ptr;
      if ( Ptr )
      {
        SafeRelease<IUpdatableItemSet>(Ptr);
        LocalFree(v5);
      }
    }
  }
  v6 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v6 )
  {
    DPA_DeleteAllPtrs(v6);
  }
  CIDLNode::_RemoveAll((CResultsFolder *)((char *)this + 192));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
}
