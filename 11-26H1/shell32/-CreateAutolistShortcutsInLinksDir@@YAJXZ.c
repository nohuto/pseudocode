/*
 * XREFs of ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x1802F7734
 * Callers:
 *     DllInstall @ 0x1802FA1F0 (DllInstall.c)
 *     _lambda_64fc2a2c73eb9dc4d5ac17d8fa1e00a9_::_lambda_invoker_cdecl_ @ 0x1804277C0 (_lambda_64fc2a2c73eb9dc4d5ac17d8fa1e00a9_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x1802F7A6C (-CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 *     ?SHWritePrivateProfileString@@YAJPEBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z @ 0x1802F8A88 (-SHWritePrivateProfileString@@YAJPEBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z.c)
 *     ?WriteOrderStreamToRegistry@@YAJPEAUIStream@@PEBG@Z @ 0x1802F8F98 (-WriteOrderStreamToRegistry@@YAJPEAUIStream@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 CreateAutolistShortcutsInLinksDir(void)
{
  int v0; // edi
  const GUID **v1; // rbx
  struct IStream *v2; // rcx
  struct IShellFolder *v3; // rcx
  __int64 v4; // rcx
  unsigned int *v6; // [rsp+20h] [rbp-E0h]
  const GUID *v7; // [rsp+30h] [rbp-D0h] BYREF
  int v8; // [rsp+38h] [rbp-C8h]
  const WCHAR *v9; // [rsp+40h] [rbp-C0h]
  const GUID *v10; // [rsp+48h] [rbp-B8h]
  int v11; // [rsp+50h] [rbp-B0h]
  const wchar_t *v12; // [rsp+58h] [rbp-A8h]
  struct IStream *v13; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST pidl; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-90h] BYREF
  __int64 v16; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v17[264]; // [rsp+80h] [rbp-80h] BYREF

  v16 = 0LL;
  v0 = SHBindToObjectByName(
         L"shell:::{323CA680-C24D-4099-B94D-446DD2D7249E}",
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v16);
  if ( v0 >= 0 )
  {
    ppidl = 0LL;
    v0 = SHGetKnownFolderIDList(&FOLDERID_Links, 0x8800u, 0LL, &ppidl);
    if ( v0 >= 0 )
    {
      v0 = SHGetNameAndFlagsW(ppidl, 0x8000u, v17, 0x104u, 0LL);
      if ( v0 >= 0 )
      {
        v8 = 21769;
        v7 = &FOLDERID_Desktop;
        v1 = &v7;
        v11 = 21798;
        v9 = L"Desktop";
        v10 = &FOLDERID_Downloads;
        v12 = L"Downloads";
        do
        {
          v2 = (struct IStream *)*v1;
          pidl = 0LL;
          if ( SHGetKnownFolderIDList((const KNOWNFOLDERID *const)v2, 0, 0LL, &pidl) >= 0 )
          {
            CreateLinkAndOrderItem(
              v3,
              v17,
              (const unsigned __int16 *)v1[2],
              (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
              (const unsigned __int16 *)v6,
              *((_DWORD *)v1 + 2));
            ILFree(pidl);
          }
          v1 += 3;
        }
        while ( v1 != (const GUID **)&v13 );
        v13 = 0LL;
        if ( (int)SHCreateStreamOnModuleResourceW(g_hinst, 20LL, L"ORDERSTREAM", &v13) >= 0 )
        {
          WriteOrderStreamToRegistry(
            v13,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces");
          ((void (__fastcall *)(struct IStream *))v13->lpVtbl->Release)(v13);
        }
        if ( (int)SHCreateStreamOnModuleResourceW(g_hinst, 21LL, L"ORDERSTREAM", &v13) >= 0 )
        {
          WriteOrderStreamToRegistry(
            v13,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces\\CFD");
          ((void (__fastcall *)(struct IStream *))v13->lpVtbl->Release)(v13);
        }
        SHWritePrivateProfileString(v4);
      }
      ILFree(ppidl);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v0;
}
