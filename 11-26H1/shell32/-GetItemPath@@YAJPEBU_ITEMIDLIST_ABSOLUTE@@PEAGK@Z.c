/*
 * XREFs of ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180551F10
 * Callers:
 *     ?get_OfflineStatus@CFolder@@UEAAJPEAJ@Z @ 0x180553360 (-get_OfflineStatus@CFolder@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_VerifyUNC@@YAHPEAGK@Z @ 0x1805531F4 (-_VerifyUNC@@YAHPEAGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetItemPath(LPCITEMIDLIST pidl, LPWSTR lpRemoteName)
{
  int v4; // ebx
  unsigned int v5; // edx
  unsigned int v6; // edx
  __int64 v8; // [rsp+30h] [rbp-238h] BYREF
  void *ppv; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = -2147467259;
  if ( SHGetPathFromIDListW(pidl, pszPath) )
  {
    v4 = StringCchCopyW(lpRemoteName, 0x104uLL, pszPath);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)_VerifyUNC(lpRemoteName, v5) )
      {
        return 0;
      }
      else
      {
        ppv = 0LL;
        if ( SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          v8 = 0LL;
          if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                 ppv,
                 &GUID_000214f9_0000_0000_c000_000000000046,
                 &v8) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, LPWSTR, __int64, _QWORD, _DWORD))(*(_QWORD *)v8 + 24LL))(
                   v8,
                   lpRemoteName,
                   260LL,
                   0LL,
                   0) >= 0
              && (unsigned int)_VerifyUNC(lpRemoteName, v6) )
            {
              v4 = 0;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  return (unsigned int)v4;
}
