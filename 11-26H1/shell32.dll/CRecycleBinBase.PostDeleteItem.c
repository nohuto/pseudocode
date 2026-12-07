/*
 * XREFs of ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRecycleBinBase::PostDeleteItem(CRecycleBinBase *this, __int64 a2, IUnknown *a3, int a4)
{
  struct IShellItemVtbl *lpVtbl; // rax
  CRecycleBinBase *v7; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  if ( a4 >= 0 )
  {
    lpVtbl = (struct IShellItemVtbl *)a3->lpVtbl;
    pv = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a3, 2147844096LL, &pv) >= 0 )
    {
      if ( (PathComparePaths(*((_QWORD *)this + 5), (__int64)pv) & 4) != 0 )
      {
        CRecycleBinBase::_RemoveRecycleData(v7, (const unsigned __int16 *)pv);
        ppidl = 0LL;
        if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
        {
          FOUndo_FileReallyDeleted(v9);
          ILFree(ppidl);
        }
      }
      CoTaskMemFree(pv);
    }
  }
  return 0LL;
}
