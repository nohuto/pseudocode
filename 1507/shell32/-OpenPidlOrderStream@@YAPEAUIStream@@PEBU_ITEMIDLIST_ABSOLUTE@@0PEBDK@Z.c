/*
 * XREFs of ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x180511670
 * Callers:
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x180536390 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x180536430 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ILGetNext @ 0x1800BE650 (ILGetNext.c)
 *     _ILIsParent @ 0x1800C871C (_ILIsParent.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     DisplayNameOfAsString @ 0x18010A79C (DisplayNameOfAsString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

struct IStream *__fastcall OpenPidlOrderStream(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const ITEMIDLIST *a2,
        const char *a3,
        DWORD a4)
{
  LPITEMIDLIST v6; // rbx
  LPITEMIDLIST v7; // rax
  ITEMIDLIST *v8; // r14
  const ITEMIDLIST *v9; // rax
  const ITEMIDLIST *i; // rcx
  USHORT cb; // r15
  LPITEMIDLIST v12; // rax
  ITEMIDLIST *v13; // rsi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pwszDst[256]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszSubkey[2088]; // [rsp+240h] [rbp+140h] BYREF

  ppidl = 0LL;
  SHAnsiToUnicode("\\MenuOrder\\Favorites", pwszDst, 256);
  StringCchCopyW((char *)pszSubkey, 2084LL, (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer");
  StringCchCatW(pszSubkey, 2084LL, (char *)pwszDst);
  v6 = 0LL;
  if ( SHGetSpecialFolderLocation(0LL, 6, &ppidl) >= 0 )
    v6 = ppidl;
  if ( !v6 )
    return 0LL;
  v7 = ILClone(a2);
  v8 = v7;
  if ( v7 )
  {
    v9 = (const ITEMIDLIST *)ILIsParent(v6, v7, 0);
    if ( v9 )
    {
      for ( i = v9; ; i = v13 )
      {
        v12 = ILGetNext(i);
        v13 = v12;
        if ( !v12 )
          break;
        cb = v12->mkid.cb;
        v12->mkid.cb = 0;
        if ( SHBindToParent(v8, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
        {
          if ( (int)DisplayNameOfAsString((IShellFolder *)ppv, ppidlLast, 0, (LPWSTR *)&pv) >= 0 )
          {
            StringCchCatW(pszSubkey, 2084LL, (char *)L"\\");
            StringCchCatW(pszSubkey, 2084LL, (char *)pv);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        v13->mkid.cb = cb;
      }
    }
    CoTaskMemFree(v8);
  }
  CoTaskMemFree(ppidl);
  return SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, L"Order", a4);
}
