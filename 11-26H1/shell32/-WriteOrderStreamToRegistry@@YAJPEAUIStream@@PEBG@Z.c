/*
 * XREFs of ?WriteOrderStreamToRegistry@@YAJPEAUIStream@@PEBG@Z @ 0x1802F8F98
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x1802F7734 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 * Callees:
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WriteOrderStreamToRegistry(struct IStream *a1, const unsigned __int16 *a2)
{
  IStream *v4; // rdi
  int v5; // ebx
  HKEY hkey; // [rsp+50h] [rbp-78h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v10; // [rsp+70h] [rbp-58h]

  hkey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 0x20006u, &hkey) )
  {
    v5 = 0;
LABEL_10:
    RegCloseKey(hkey);
    return (unsigned int)v5;
  }
  dwDisposition = 0;
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, a2, 0, 0LL, 0, 0x20006u, 0LL, &hkey, &dwDisposition) )
  {
    v4 = SHOpenRegStream2W(hkey, &pszStart, L"Order", 0x1001u);
    if ( v4 )
    {
      memset_0(v9, 0, 0x50uLL);
      v5 = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))a1->lpVtbl->Stat)(a1, v9, 1LL);
      if ( v5 >= 0 )
        v5 = ((__int64 (__fastcall *)(struct IStream *, IStream *, __int64, _QWORD, _QWORD))a1->lpVtbl->CopyTo)(
               a1,
               v4,
               v10,
               0LL,
               0LL);
      ((void (__fastcall *)(IStream *))v4->lpVtbl->Release)(v4);
    }
    else
    {
      v5 = -2147024882;
    }
    goto LABEL_10;
  }
  return (unsigned int)ResultFromLastError();
}
