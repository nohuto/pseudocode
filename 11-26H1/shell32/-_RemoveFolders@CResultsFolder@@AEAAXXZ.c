/*
 * XREFs of ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x18044A328
 * Callers:
 *     ??1CResultsFolder@@EEAA@XZ @ 0x180446CA4 (--1CResultsFolder@@EEAA@XZ.c)
 *     ?RemoveAll@CResultsFolder@@UEAAJXZ @ 0x1804494A0 (-RemoveAll@CResultsFolder@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_DeleteAllPtrs @ 0x1800E7C20 (DPA_DeleteAllPtrs.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18044A29C (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 */

void __fastcall CResultsFolder::_RemoveFolders(CResultsFolder *this)
{
  unsigned int *v2; // rdi
  unsigned int v3; // edi
  __int64 *Ptr; // rax
  __int64 *v5; // rsi
  struct _DPA *v6; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  ILFree(*((LPITEMIDLIST *)this + 34));
  *((_QWORD *)this + 34) = 0LL;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 36);
  v2 = (unsigned int *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    v3 = *v2;
    while ( (--v3 & 0x80000000) == 0 )
    {
      Ptr = (__int64 *)DPA_GetPtr(*((HDPA *)this + 19), v3);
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
    DPA_DeleteAllPtrs(v6);
  CIDLNode::_RemoveAll((CResultsFolder *)((char *)this + 192));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
}
