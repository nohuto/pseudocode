/*
 * XREFs of ?Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804D28E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180218BF0 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CB708 (-GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z @ 0x1804D2BF0 (-_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z.c)
 */

__int64 __fastcall COpenSearchContextMenu::Initialize(
        IUnknown **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  unsigned int v8; // eax
  unsigned int v9; // esi
  __int64 *v10; // r15
  __int64 v11; // rdi
  __int64 v12; // rdi
  void *v13; // rcx
  unsigned __int16 *v14; // rbx
  IUnknown *v15; // rcx
  unsigned __int16 *v16; // rcx
  unsigned __int16 *v18; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF

  IUnknown_Set(this + 7, a3);
  v8 = CContextMenuExtensionImpl::Initialize((LPVOID *)this, a2, (struct IDataObject *)a3, a4);
  v9 = v8;
  if ( v8 == 1 )
  {
    *((_DWORD *)this + 20) = 1;
    return v9;
  }
  if ( v8 )
    return (unsigned int)-2147467259;
  v10 = (__int64 *)(this + 6);
  if ( (int)CContextMenuExtensionImpl::GetItem(
              (CContextMenuExtensionImpl *)(this - 1),
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)this + 6) >= 0 )
  {
    v11 = *v10;
    v18 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v11 + 136LL))(
           v11,
           &PKEY_ItemFolderPathDisplay,
           &v18) < 0
      || !*v18 )
    {
      goto LABEL_13;
    }
    v12 = *v10;
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v12 + 136LL))(
           v12,
           &PKEY_ItemUrl,
           &pv) >= 0 )
    {
      v13 = pv;
      if ( !*(_WORD *)pv )
      {
LABEL_12:
        pv = 0LL;
        CoTaskMemFree(v13);
LABEL_13:
        v16 = v18;
        v18 = 0LL;
        CoTaskMemFree(v16);
        return v9;
      }
      if ( COpenSearchContextMenu::_ValidateUrls(
             (COpenSearchContextMenu *)(this - 1),
             v18,
             (const unsigned __int16 *)pv) >= 0 )
      {
        v14 = v18;
        v15 = this[8];
        v18 = 0LL;
        this[8] = 0LL;
        CoTaskMemFree(v15);
        this[8] = (IUnknown *)v14;
        *((_DWORD *)this + 19) = 1;
      }
    }
    v13 = pv;
    goto LABEL_12;
  }
  return v9;
}
