/*
 * XREFs of ?s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x1805887E0
 * Callers:
 *     ?s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z @ 0x1805886CC (-s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180588FD8 (-GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CFileSource::s_LoadPIDLFromPath(
        __int64 a1,
        struct ICachedPrivateProfile *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        LPITEMIDLIST *ppidl,
        bool *a7)
{
  int Error; // esi
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpSrc; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v14[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Dst[264]; // [rsp+D0h] [rbp-30h] BYREF

  *ppidl = 0LL;
  if ( a7 )
    *a7 = 1;
  Error = StringCchPrintfW(v14, 64LL, L"%s%s", a4, L"Path");
  if ( Error < 0
    || (Error = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, unsigned __int16 *, _QWORD, int, LPCWSTR *))(*(_QWORD *)a2 + 48LL))(
                  a2,
                  a3,
                  v14,
                  0LL,
                  1,
                  &lpSrc),
        Error < 0) )
  {
    if ( a7 )
      *a7 = 0;
  }
  else
  {
    if ( ExpandEnvironmentStringsW(lpSrc, Dst, 0x104u) > 0x104 )
    {
      Error = ResultFromKnownLastError();
    }
    else
    {
      Error = SHCreateItemFromParsingName(Dst, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Error >= 0 )
      {
        if ( a5 )
        {
          Error = GetFilteredShellItem((struct IShellItem *)ppv, (struct IShellItem **)&punk);
          if ( Error >= 0 )
          {
            Error = SHGetIDListFromObject(punk, ppidl);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        else
        {
          Error = SHGetIDListFromObject((IUnknown *)ppv, ppidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    CoTaskMemFree((LPVOID)lpSrc);
  }
  return (unsigned int)Error;
}
