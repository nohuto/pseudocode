/*
 * XREFs of ?RefreshObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::RefreshObject(IShellFolder **this, const ITEMIDLIST *a2, unsigned int *a3)
{
  int ItemAndIndex; // ebx
  IShellFolder *v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF

  v8 = 0LL;
  ItemAndIndex = CDefView::_FindItemAndIndex(this - 3, a2, (struct tagLCITEM *)&v8);
  if ( ItemAndIndex < 0 )
  {
    *a3 = -1;
  }
  else
  {
    v6 = this[159];
    if ( v6 )
    {
      ItemAndIndex = ((__int64 (__fastcall *)(IShellFolder *, __int128 *))v6->lpVtbl[1].SetNameOf)(v6, &v8);
      if ( ItemAndIndex >= 0 )
      {
        *a3 = DWORD2(v8);
      }
    }
    else
    {
      ItemAndIndex = -2147467259;
    }
    SafeRelease<IUpdatableItemSet>((IUnknown *)&v8);
  }
  return (unsigned int)ItemAndIndex;
}
