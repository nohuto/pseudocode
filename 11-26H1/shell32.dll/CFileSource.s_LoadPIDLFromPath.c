/*
 * XREFs of ?s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_NH@Z
 * Callers:
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z
 *     ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_NH@Z
 * Callees:
 *     ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
 */

__int64 __fastcall CFileSource::s_LoadPIDLFromPath(
        struct ICachedPrivateProfile *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4,
        LPITEMIDLIST *ppidl,
        bool *a6)
{
  signed int Error; // ebx
  __int64 v10; // rax
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpSrc[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v15[64]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Dst[264]; // [rsp+E0h] [rbp-20h] BYREF

  *ppidl = 0LL;
  if ( a6 )
  {
    *a6 = 1;
  }
  Error = StringCchPrintfW(v15, 0x40uLL, L"%s%s", a3, L"Path");
  if ( Error < 0
    || (v10 = *(_QWORD *)a1,
        lpSrc[0] = 0LL,
        Error = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, unsigned __int16 *, _QWORD, int, LPCWSTR *))(v10 + 48))(
                  a1,
                  a2,
                  v15,
                  0LL,
                  1,
                  lpSrc),
        Error < 0) )
  {
    if ( a6 )
    {
      *a6 = 0;
    }
  }
  else
  {
    if ( ExpandEnvironmentStringsW(lpSrc[0], Dst, 0x104u) > 0x104 )
    {
      Error = ResultFromKnownLastError();
    }
    else
    {
      ppv = 0LL;
      Error = SHCreateItemFromParsingName(Dst, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Error >= 0 )
      {
        if ( a4 )
        {
          punk = 0LL;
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
    CoTaskMemFree((LPVOID)lpSrc[0]);
  }
  return (unsigned int)Error;
}
