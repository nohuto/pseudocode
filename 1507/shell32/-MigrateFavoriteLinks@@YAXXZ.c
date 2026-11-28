/*
 * XREFs of ?MigrateFavoriteLinks@@YAXXZ @ 0x180234D54
 * Callers:
 *     DllInstall @ 0x1802361D0 (DllInstall.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PathIsOneOf @ 0x18020D360 (PathIsOneOf.c)
 *     SHBindToObjectByName @ 0x18020D818 (SHBindToObjectByName.c)
 */

void __fastcall MigrateFavoriteLinks(__int64 a1, __int64 a2)
{
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  CControlPanelCategoryFolder *v3; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v5; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v6; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v7[8]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR FileName[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( (int)SHBindToObjectByName(a1, a2, (void **)&v3) >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(CControlPanelCategoryFolder *, _QWORD, __int64, __int64 *))(*(_QWORD *)v3 + 32LL))(
            v3,
            0LL,
            64LL,
            &v6) )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 1LL,
                 &pv,
                 v7) )
      {
        if ( (*(int (__fastcall **)(CControlPanelCategoryFolder *, _QWORD, __int64, LPVOID *, GUID *, _QWORD, __int64 *))(*(_QWORD *)v3 + 80LL))(
               v3,
               0LL,
               1LL,
               &pv,
               &GUID_000214f9_0000_0000_c000_000000000046,
               0LL,
               &v5) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v5 + 32LL))(v5, &pidl) >= 0 )
          {
            if ( (int)SHGetNameAndFlagsW(pidl, 0x8000u, FileName, 0x104u, 0LL) >= 0
              && (unsigned int)PathIsOneOf(FileName, &off_180689F80, 4u)
              && DisplayNameOfW(v3, (const struct _ITEMID_CHILD *)pv, 0x8000u, FileName, 0x104u) >= 0 )
            {
              CoTaskMemFree(pv);
              pv = 0LL;
              DeleteFileW(FileName);
            }
            CoTaskMemFree((LPVOID)pidl);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(CControlPanelCategoryFolder *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
