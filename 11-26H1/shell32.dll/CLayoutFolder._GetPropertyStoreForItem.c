/*
 * XREFs of ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ??0CLayoutFolder@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z
 *     ?Release@CLayoutFolder@@UEAAKXZ
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     IPropertyStore_SetString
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
  size_t **Ptr; // rax
  void *ppv; // [rsp+28h] [rbp-40h] BYREF

  v4 = (int)a2;
  ppv = 0LL;
  if ( a3 )
  {
    v7 = SHGetPropertyStoreFromPropertyParsingName(a3, a2, &ppv);
  }
  else
  {
    v7 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( (int)v4 < 0 )
    {
      IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&PKEY_ItemNameDisplay, (__int64)this + 1250);
      IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&PKEY_InternalName, (__int64)this + 1770);
      IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&PKEY_IconPath, (__int64)this + 2290);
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
      Ptr = (size_t **)DPA_GetPtr(this[12], v4);
      v8 = CLayoutFolder::_InitializeFromFolderAndDOM(v10, (struct CLayoutFolder *)this, *Ptr);
      if ( v8 >= 0 )
      {
        v8 = CLayoutFolder::_EnsureOwnProperties(v10);
        if ( v8 >= 0 )
        {
          IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&PKEY_ItemNameDisplay, (__int64)v10 + 1250);
          IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&PKEY_InternalName, (__int64)v10 + 1770);
          IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&PKEY_IconPath, (__int64)v10 + 2290);
        }
      }
      CLayoutFolder::Release(v10);
      if ( v8 < 0 )
      {
        goto LABEL_16;
      }
    }
    v8 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
           ppv,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a4);
    goto LABEL_16;
  }
  return (unsigned int)v8;
}
