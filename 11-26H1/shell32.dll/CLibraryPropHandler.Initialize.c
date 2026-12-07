/*
 * XREFs of ?Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLibraryPropHandler::Initialize(
        CLibraryPropHandler *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  HRESULT v5; // edi
  __int64 v6; // r8
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  ppv = 0LL;
  v5 = SHGetItemFromObject(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v5 >= 0 )
  {
    v5 = CManageLibraryLocationBase::Initialize((CLibraryPropHandler *)((char *)this - 400), (struct IShellItem *)ppv);
    if ( v5 >= 0 )
    {
      GetKnownFolderId((struct IShellItem *)ppv, (struct _GUID *)this + 3, v6);
      *(_QWORD *)((char *)this + 588) = 0LL;
      *((_DWORD *)this + 149) = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
