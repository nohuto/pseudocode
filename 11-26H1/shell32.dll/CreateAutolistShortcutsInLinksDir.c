/*
 * XREFs of ?CreateAutolistShortcutsInLinksDir@@YAJXZ
 * Callers:
 *     _lambda_64fc2a2c73eb9dc4d5ac17d8fa1e00a9_::_lambda_invoker_cdecl_
 *     DllInstall
 * Callees:
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?SHWritePrivateProfileString@@YAJPEBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z
 *     ?WriteOrderStreamToRegistry@@YAJPEAUIStream@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 CreateAutolistShortcutsInLinksDir(void)
{
  int v0; // edi
  const GUID **v1; // rbx
  struct IStream *v2; // rcx
  struct IShellFolder *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int *v9; // [rsp+20h] [rbp-E0h]
  const GUID *v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+38h] [rbp-C8h]
  const WCHAR *v12; // [rsp+40h] [rbp-C0h]
  const GUID *v13; // [rsp+48h] [rbp-B8h]
  int v14; // [rsp+50h] [rbp-B0h]
  const wchar_t *v15; // [rsp+58h] [rbp-A8h]
  struct IStream *v16; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST pidl; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v20[264]; // [rsp+80h] [rbp-80h] BYREF

  v19 = 0LL;
  v0 = SHBindToObjectByName(
         (__int64)L"shell:::{323CA680-C24D-4099-B94D-446DD2D7249E}",
         (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
         (__int64)&v19);
  if ( v0 >= 0 )
  {
    ppidl = 0LL;
    v0 = SHGetKnownFolderIDList(&FOLDERID_Links, 0x8800u, 0LL, &ppidl);
    if ( v0 >= 0 )
    {
      v0 = SHGetNameAndFlagsW(ppidl, 0x8000u, v20, 0x104u, 0LL);
      if ( v0 >= 0 )
      {
        v11 = 21769;
        v10 = &FOLDERID_Desktop;
        v1 = &v10;
        v14 = 21798;
        v12 = L"Desktop";
        v13 = &FOLDERID_Downloads;
        v15 = L"Downloads";
        do
        {
          v2 = (struct IStream *)*v1;
          pidl = 0LL;
          if ( SHGetKnownFolderIDList((const KNOWNFOLDERID *const)v2, 0, 0LL, &pidl) >= 0 )
          {
            CreateLinkAndOrderItem(
              v3,
              v20,
              (const unsigned __int16 *)v1[2],
              (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
              (const unsigned __int16 *)v9,
              *((_DWORD *)v1 + 2));
            ILFree(pidl);
          }
          v1 += 3;
        }
        while ( v1 != (const GUID **)&v16 );
        v16 = 0LL;
        if ( (int)SHCreateStreamOnModuleResourceW((__int64)g_hinst, 20LL, (__int64)L"ORDERSTREAM", (__int64)&v16) >= 0 )
        {
          WriteOrderStreamToRegistry(
            v16,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces");
          ((void (__fastcall *)(struct IStream *))v16->lpVtbl->Release)(v16);
        }
        if ( (int)SHCreateStreamOnModuleResourceW((__int64)g_hinst, 21LL, (__int64)L"ORDERSTREAM", (__int64)&v16) >= 0 )
        {
          WriteOrderStreamToRegistry(
            v16,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces\\CFD");
          ((void (__fastcall *)(struct IStream *))v16->lpVtbl->Release)(v16);
        }
        SHWritePrivateProfileString(v5, v4, v6, v7, (__int64)v20);
      }
      ILFree(ppidl);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v0;
}
