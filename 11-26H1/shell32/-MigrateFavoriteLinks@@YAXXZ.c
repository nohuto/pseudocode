/*
 * XREFs of ?MigrateFavoriteLinks@@YAXXZ @ 0x1802F7C94
 * Callers:
 *     DllInstall @ 0x1802FA1F0 (DllInstall.c)
 * Callees:
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void MigrateFavoriteLinks(void)
{
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v1; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST v2; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v3; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v4; // [rsp+60h] [rbp-A0h] BYREF
  int v5; // [rsp+68h] [rbp-98h] BYREF
  WCHAR FileName[264]; // [rsp+70h] [rbp-90h] BYREF

  v1 = 0LL;
  if ( (int)SHBindToObjectByName(
              L"shell:::{323CA680-C24D-4099-B94D-446DD2D7249E}",
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v1) >= 0 )
  {
    v4 = 0LL;
    if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v1 + 32LL))(
            v1,
            0LL,
            64LL,
            &v4) )
    {
      pidl = 0LL;
      v5 = 0;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v4 + 24LL))(
                 v4,
                 1LL,
                 &pidl,
                 &v5) )
      {
        v3 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, LPITEMIDLIST *, GUID *, _QWORD, __int64 *))(*(_QWORD *)v1 + 80LL))(
               v1,
               0LL,
               1LL,
               &pidl,
               &GUID_000214f9_0000_0000_c000_000000000046,
               0LL,
               &v3) >= 0 )
        {
          v2 = 0LL;
          if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v3 + 32LL))(v3, &v2) >= 0 )
          {
            if ( (int)SHGetNameAndFlagsW(v2, 0x8000u, FileName, 0x104u, 0LL) >= 0
              && (unsigned int)PathIsOneOf(FileName, &off_18061F7D0, 4LL)
              && DisplayNameOfW(v1, pidl, 0x8000u, FileName, 0x104u) >= 0 )
            {
              ILFree(pidl);
              pidl = 0LL;
              DeleteFileW(FileName);
            }
            ILFree(v2);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
        }
        ILFree(pidl);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
