/*
 * XREFs of SHBindToFolderIDListParentEx @ 0x180046880
 * Callers:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     SHBindToFolderIDListParent @ 0x180046850 (SHBindToFolderIDListParent.c)
 *     SHCreateItemFromRelativeName @ 0x180046BB0 (SHCreateItemFromRelativeName.c)
 *     SHGetUIObjectOf @ 0x1800B563C (SHGetUIObjectOf.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x180287C94 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     ?_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804062A8 (-_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041E600 (-SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1804EDAC4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

HRESULT __stdcall SHBindToFolderIDListParentEx(
        IShellFolder *psfRoot,
        LPCITEMIDLIST pidl,
        IBindCtx *ppbc,
        const IID *const riid,
        void **ppv,
        LPCITEMIDLIST *ppidlLast)
{
  LPCITEMIDLIST v6; // r14
  HRESULT v8; // esi
  LPCITEMIDLIST v9; // rcx
  unsigned int v10; // edx
  size_t v11; // rsi
  _WORD *v12; // r15
  size_t v13; // rbx
  unsigned __int16 v14; // ax
  _WORD *v15; // rcx
  _WORD *v16; // rdx
  int v17; // eax
  struct IUnknownVtbl *lpVtbl; // rax
  int v19; // eax
  const ITEMIDLIST *v20; // rcx
  _WORD *v22; // rax
  __int64 v24; // [rsp+38h] [rbp-70h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-60h] BYREF

  v6 = pidl;
  *ppv = 0LL;
  if ( ppidlLast )
    *ppidlLast = 0LL;
  v8 = -2147024809;
  if ( pidl )
  {
    if ( !psfRoot || pidl->mkid.cb && (v22 = (USHORT *)((char *)&pidl->mkid.cb + pidl->mkid.cb)) != 0LL && *v22 )
    {
      v9 = pidl;
      v10 = 2;
      do
      {
        if ( !v9->mkid.cb )
          break;
        v10 += v9->mkid.cb;
        v9 = (LPCITEMIDLIST)((char *)v9 + v9->mkid.cb);
      }
      while ( v9 );
      v11 = v10;
      v12 = CoTaskMemAlloc(v10);
      if ( !v12 )
        return -2147024882;
      v13 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v24 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v12);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        v13 = v24;
      }
      memset_0(v12, 0, v13);
      memcpy_0(v12, v6, v11);
      if ( *v12 )
      {
        v14 = *v12;
        v15 = v12;
        do
        {
          v16 = v15;
          v15 = (_WORD *)((char *)v15 + v14);
          v14 = *v15;
        }
        while ( *v15 );
        *v16 = 0;
      }
      *ppv = 0LL;
      if ( psfRoot )
        v17 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, LPMALLOC *))psfRoot->lpVtbl->QueryInterface)(
                psfRoot,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &ppMalloc);
      else
        v17 = STORAGE_SHGetDesktopFolderWorker(&ppMalloc);
      v8 = v17;
      if ( v17 >= 0 )
      {
        lpVtbl = ppMalloc->lpVtbl;
        if ( *v12 )
          v19 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *, IBindCtx *, const IID *const, void **))lpVtbl[1].Release)(
                  ppMalloc,
                  v12,
                  ppbc,
                  riid,
                  ppv);
        else
          v19 = ((__int64 (__fastcall *)(LPMALLOC, const IID *const, void **))lpVtbl->QueryInterface)(
                  ppMalloc,
                  riid,
                  ppv);
        v8 = v19;
        if ( v19 >= 0 && !*ppv )
          v8 = -2147467259;
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      CoTaskMemFree(v12);
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(IShellFolder *, const IID *const, void **))psfRoot->lpVtbl->QueryInterface)(
             psfRoot,
             riid,
             ppv);
    }
    if ( v8 >= 0 && ppidlLast )
    {
      v20 = v6;
      while ( v6->mkid.cb )
      {
        v20 = v6;
        v6 = (LPCITEMIDLIST)((char *)v6 + v6->mkid.cb);
      }
      *ppidlLast = v20;
    }
  }
  return v8;
}
