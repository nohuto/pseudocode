/*
 * XREFs of ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x18035CA58
 * Callers:
 *     ??1CResultsFolder@@EEAA@XZ @ 0x1803593AC (--1CResultsFolder@@EEAA@XZ.c)
 *     ?RemoveAll@CResultsFolder@@UEAAJXZ @ 0x18035BCD0 (-RemoveAll@CResultsFolder@@UEAAJXZ.c)
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180052380 (DPA_DeleteAllPtrs.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x180501104 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 */

void __fastcall CResultsFolder::_RemoveFolders(CResultsFolder *this)
{
  int *v2; // rax
  int v3; // ebx
  int v4; // ebx
  INT_PTR v5; // rsi
  __int64 *Ptr; // rax
  __int64 *v7; // rbp
  struct _DPA *v8; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  CoTaskMemFree(*((LPVOID *)this + 34));
  *((_QWORD *)this + 34) = 0LL;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 36);
  v2 = (int *)*((_QWORD *)this + 19);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = v3 - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    do
    {
      Ptr = (__int64 *)g_pfn_DPA_GetPtr(*((HDPA *)this + 19), v5);
      v7 = Ptr;
      if ( Ptr )
      {
        SafeRelease<IUpdatableItemSet>(Ptr);
        LocalFree(v7);
      }
      --v5;
      --v4;
    }
    while ( v4 >= 0 );
  }
  v8 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v8 )
    g_pfn_DPA_DeleteAllPtrs(v8);
  CIDLNode::_RemoveAll((CResultsFolder *)((char *)this + 192));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
}
