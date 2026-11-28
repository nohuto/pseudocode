/*
 * XREFs of ?Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18051E5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800FFD5C (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1803C883C (-Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropHandler::Initialize(
        CLibraryPropHandler *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  HRESULT v5; // edi
  int v6; // r8d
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
