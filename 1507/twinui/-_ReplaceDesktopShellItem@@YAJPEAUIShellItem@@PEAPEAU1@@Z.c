/*
 * XREFs of ?_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18052241C
 * Callers:
 *     GetRealLocation @ 0x180522DA8 (GetRealLocation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ReplaceDesktopShellItem(IUnknown *a1, struct IShellItem **a2)
{
  HRESULT v3; // ebx
  ITEMIDLIST *v4; // rcx
  HRESULT v5; // eax
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
  {
    v4 = ppidl;
    if ( ppidl && ppidl->mkid.cb )
    {
      v3 = -2147467259;
    }
    else
    {
      v5 = SHGetKnownFolderItem(
             &FOLDERID_Desktop,
             KF_FLAG_NO_ALIAS,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)a2);
      v4 = ppidl;
      v3 = v5;
    }
    ILFree(v4);
  }
  return (unsigned int)v3;
}
