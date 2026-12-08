/*
 * XREFs of ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callers:
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHCreateFilteredIDList
 */

__int64 __fastcall CDefView::_AddTextFilterToLocation(CDefView *this, const ITEMIDLIST *a2, IUnknown *a3)
{
  IUnknown *v3; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  IShellFolder *psf; // [rsp+30h] [rbp-28h] BYREF

  v3 = (IUnknown *)((char *)this + 1224);
  a3->lpVtbl = 0LL;
  if ( *((_QWORD *)this + 153) )
  {
    psf = 0LL;
    v5 = SHBindToObject(0LL, a2, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
    if ( v5 >= 0 )
    {
      v5 = SHCreateFilteredIDList(psf, v6, (__int64)v3, 1, a3);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    SafeRelease<IUpdatableItemSet>(v3);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
