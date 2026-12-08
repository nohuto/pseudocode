/*
 * XREFs of ?_ReInitialize@CDefView@@AEAAJXZ
 * Callers:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_CreateWithObjectParam_0
 */

__int64 __fastcall CDefView::_ReInitialize(CDefView *this)
{
  CDummyUnknown *v1; // rdx
  int v3; // ebx
  IBindCtx *v4; // rsi
  const ITEMIDLIST *v5; // rdx
  void *v6; // rcx
  IUnknown *v7; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rdx
  struct IUnknown *v9; // rcx
  IBindCtx *ppbc; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *v12; // [rsp+38h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *v14; // [rsp+48h] [rbp-20h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-18h] BYREF

  v1 = (CDummyUnknown *)*((_QWORD *)this + 80);
  ppbc = 0LL;
  v3 = BindCtx_CreateWithObjectParam_0((__int64)this, v1, (__int64 *)&ppbc);
  if ( v3 >= 0 )
  {
    v4 = ppbc;
    v5 = (const ITEMIDLIST *)*((_QWORD *)this + 101);
    punk = 0LL;
    ppidlLast = 0LL;
    v3 = SHBindToFolderIDListParentEx(
           0LL,
           v5,
           ppbc,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&punk,
           &ppidlLast);
    if ( v3 >= 0 )
    {
      ppbc = 0LL;
      v3 = ((__int64 (__fastcall *)(IUnknown *, LPCITEMIDLIST, IBindCtx *, GUID *, IBindCtx **))punk->lpVtbl[1].Release)(
             punk,
             ppidlLast,
             v4,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &ppbc);
      if ( v3 >= 0 )
      {
        v12 = 0LL;
        v3 = ((__int64 (__fastcall *)(IBindCtx *, GUID *, IUnknown **))ppbc->lpVtbl->QueryInterface)(
               ppbc,
               &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
               &v12);
        if ( v3 >= 0 )
        {
          v14 = 0LL;
          v3 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))v12->lpVtbl->QueryInterface)(
                 v12,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v14);
          if ( v3 >= 0 )
          {
            v3 = ((__int64 (__fastcall *)(IUnknown *, char *))v12->lpVtbl[8].AddRef)(v12, (char *)this + 1024);
            if ( v3 >= 0 )
            {
              v3 = 0;
              CDefView::_ClearCachedSelection(this);
              SafeRelease<IUpdatableItemSet>((IUnknown *)this + 146);
              v6 = (void *)*((_QWORD *)this + 147);
              *((_DWORD *)this + 245) = 0;
              *((_DWORD *)this + 302) = 0;
              LocalFree(v6);
              v7 = punk;
              *((_QWORD *)this + 147) = 0LL;
              IUnknown_Set((IUnknown **)this + 77, v7);
              IUnknown_Set((IUnknown **)this + 78, v14);
              IUnknown_Set((IUnknown **)this + 79, v12);
              v8 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 101);
              v9 = (struct IUnknown *)*((_QWORD *)this + 173);
              ++*((_DWORD *)this + 364);
              IUnknown_SetIDList(v9, v8);
              --*((_DWORD *)this + 364);
              *((_DWORD *)this + 239) = 1;
            }
            ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
          }
          ((void (__fastcall *)(IUnknown *))v12->lpVtbl->Release)(v12);
        }
        ((void (__fastcall *)(IBindCtx *))ppbc->lpVtbl->Release)(ppbc);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IBindCtx *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)v3;
}
