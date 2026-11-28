/*
 * XREFs of ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180099A04
 * Callers:
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180098C40 (-BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x180099B00 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180099D54 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x180099D90 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x180099DD8 (--0CLayoutFolder@@QEAA@XZ.c)
 *     ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18009A008 (-_IsValid@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x18009A040 (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 */

__int64 __fastcall CLayoutFolder::_CreateFolder(HDPA *this, const struct _ITEMID_CHILD *a2, IID *riid, void **ppv)
{
  HRESULT v8; // ebx
  CLayoutFolder *v9; // rax
  CLayoutFolder *v10; // rax
  CLayoutFolder *v11; // rdi
  __int64 IsValid; // rax
  _DWORD *v14; // rdx
  struct IXMLDOMElement **Ptr; // rax
  struct IXMLDOMElement *v16; // r8

  v8 = CLayoutFolder::_EnsureChildren((CLayoutFolder *)this);
  if ( v8 >= 0 )
  {
    v9 = (CLayoutFolder *)operator new(0xB38uLL);
    if ( !v9 )
      return (unsigned int)-2147024882;
    v10 = CLayoutFolder::CLayoutFolder(v9);
    if ( (v11 = v10) == 0LL )
      return (unsigned int)-2147024882;
    v8 = SHILCombine(this[13], a2, (struct _ITEMIDLIST_ABSOLUTE **)v10 + 13);
    if ( v8 < 0 )
      goto LABEL_5;
    IsValid = CItemIDFactory<NSITEM,3203132928>::_IsValid(a2);
    v14 = (_DWORD *)((IsValid + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)IsValid >> 64));
    if ( v14 )
    {
      if ( *v14 == -2 )
      {
        v16 = 0LL;
LABEL_11:
        v8 = CLayoutFolder::_InitializeFromFolderAndDOM(v11, (struct CLayoutFolder *)this, v16);
        if ( v8 >= 0 )
          v8 = QISearch(v11, &stru_1805F7890, riid, ppv);
        goto LABEL_5;
      }
      Ptr = (struct IXMLDOMElement **)DPA_GetPtr(this[12], (unsigned int)*v14);
      if ( Ptr )
      {
        v16 = *Ptr;
        goto LABEL_11;
      }
    }
    v8 = -2147024809;
LABEL_5:
    CLayoutFolder::Release(v11);
  }
  return (unsigned int)v8;
}
