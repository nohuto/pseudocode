/*
 * XREFs of ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x1800982B0
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18044D750 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180097A44 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18009846C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x180099D90 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x180099DD8 (--0CLayoutFolder@@QEAA@XZ.c)
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x18009A040 (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 *     IPropertyStore_SetString @ 0x1801EAEB4 (IPropertyStore_SetString.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutFolder::_GetPropertyStoreForItem(
        HDPA *this,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        struct IPropertyStore **a4)
{
  INT_PTR v4; // rbp
  int v7; // eax
  int v8; // ebx
  CLayoutFolder *v9; // rax
  CLayoutFolder *v10; // rdi
  struct IXMLDOMElement **Ptr; // rax
  void *ppv; // [rsp+28h] [rbp-40h] BYREF

  v4 = (int)a2;
  ppv = 0LL;
  if ( a3 )
    v7 = SHGetPropertyStoreFromPropertyParsingName(a3, a2, &ppv);
  else
    v7 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( (int)v4 < 0 )
    {
      IPropertyStore_SetString(ppv, &PKEY_ItemNameDisplay, (char *)this + 1250);
      IPropertyStore_SetString(ppv, &PKEY_InternalName, (char *)this + 1770);
      IPropertyStore_SetString(ppv, &PKEY_IconPath, (char *)this + 2290);
    }
    else
    {
      v9 = (CLayoutFolder *)operator new(0xB38uLL);
      if ( !v9 || (v10 = CLayoutFolder::CLayoutFolder(v9)) == 0LL )
      {
        v8 = -2147024882;
LABEL_16:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v8;
      }
      Ptr = (struct IXMLDOMElement **)DPA_GetPtr(this[12], v4);
      v8 = CLayoutFolder::_InitializeFromFolderAndDOM(v10, (struct CLayoutFolder *)this, *Ptr);
      if ( v8 >= 0 )
      {
        v8 = CLayoutFolder::_EnsureOwnProperties(v10);
        if ( v8 >= 0 )
        {
          IPropertyStore_SetString(ppv, &PKEY_ItemNameDisplay, (char *)v10 + 1250);
          IPropertyStore_SetString(ppv, &PKEY_InternalName, (char *)v10 + 1770);
          IPropertyStore_SetString(ppv, &PKEY_IconPath, (char *)v10 + 2290);
        }
      }
      CLayoutFolder::Release(v10);
      if ( v8 < 0 )
        goto LABEL_16;
    }
    v8 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
           ppv,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a4);
    goto LABEL_16;
  }
  return (unsigned int)v8;
}
