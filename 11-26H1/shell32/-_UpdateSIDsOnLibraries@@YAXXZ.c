/*
 * XREFs of ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x1802F9B78
 * Callers:
 *     DllInstall @ 0x1802FA1F0 (DllInstall.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?ResetLibraryLocationTarget@@YAJW4RLLTFLAGS@@PEAUILibraryDescription@@@Z @ 0x18024DA44 (-ResetLibraryLocationTarget@@YAJW4RLLTFLAGS@@PEAUILibraryDescription@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802E70D0 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x1802F8C1C (-TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void _UpdateSIDsOnLibraries(void)
{
  __int64 v0; // rcx
  LPBC ppbc; // [rsp+30h] [rbp-50h] BYREF
  __int64 v2; // [rsp+38h] [rbp-48h] BYREF
  __int64 v3; // [rsp+40h] [rbp-40h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-38h] BYREF
  void *ppv; // [rsp+50h] [rbp-30h] BYREF
  int v6; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v7[2]; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"SIDUpdatedOnLibraries",
              0,
              &v6) < 0
    || !v6 )
  {
    ppv = 0LL;
    if ( SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) >= 0 )
    {
      ppbc = 0LL;
      if ( CreateBindCtx(0, &ppbc) >= 0 )
      {
        v7[0] = 16LL;
        v7[1] = 2LL;
        if ( ((int (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v7) >= 0 )
        {
          v3 = 0LL;
          if ( (*(int (__fastcall **)(void *, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 ppbc,
                 &BHID_SFObject,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v3) >= 0 )
          {
            v7[0] = 0LL;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v3 + 32LL))(
                    v3,
                    0LL,
                    32LL,
                    v7) )
            {
              v6 = 0;
              for ( pidl = 0LL;
                    !(*(unsigned int (__fastcall **)(_QWORD, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v7[0] + 24LL))(
                       v7[0],
                       1LL,
                       &pidl,
                       &v6);
                    ILFree(pidl) )
              {
                v2 = 0LL;
                if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST, LPBC, GUID *, __int64 *))(*(_QWORD *)v3 + 40LL))(
                       v3,
                       pidl,
                       ppbc,
                       &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                       &v2) >= 0 )
                {
                  ResetLibraryLocationTarget(v0, v2);
                  TagLibraryWithUserSID(v2, 0);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
                }
              }
              SHRegSetBOOL(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"SIDUpdatedOnLibraries",
                1);
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[0] + 16LL))(v7[0]);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
          }
          ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        }
        else
        {
          SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
