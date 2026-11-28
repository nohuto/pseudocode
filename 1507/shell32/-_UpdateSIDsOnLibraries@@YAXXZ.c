/*
 * XREFs of ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x180235F88
 * Callers:
 *     DllInstall @ 0x1802361D0 (DllInstall.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_SetMode @ 0x18014E8C0 (BindCtx_SetMode.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ResetLibraryLocationTarget@@YAJW4RLLTFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804F3B5C (-ResetLibraryLocationTarget@@YAJW4RLLTFLAGS@@PEAUILibraryDescription@@@Z.c)
 *     TagLibraryWithUserSID @ 0x1804F5B44 (TagLibraryWithUserSID.c)
 *     SHRegSetBOOLW @ 0x18055802C (SHRegSetBOOLW.c)
 */

void __fastcall _UpdateSIDsOnLibraries(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  LPBC v5; // [rsp+30h] [rbp-40h] BYREF
  BOOL v6[2]; // [rsp+38h] [rbp-38h] BYREF
  BOOL v7[2]; // [rsp+40h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h] BYREF
  int v11; // [rsp+60h] [rbp-10h] BYREF

  if ( ((int)SHRegGetBOOLWithREGSAM(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
               L"SIDUpdatedOnLibraries",
               a4,
               &v11) < 0
     || !v11)
    && SHGetKnownFolderItem(
         &FOLDERID_UsersLibraries,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)SecuritySet) >= 0 )
  {
    if ( (int)BindCtx_SetMode(0LL, 2, &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, BOOL *))(**(_QWORD **)SecuritySet + 24LL))(
             *(_QWORD *)SecuritySet,
             v5,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             v7) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)v7 + 32LL))(
                *(_QWORD *)v7,
                0LL,
                32LL,
                &v10) )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     1LL,
                     &pv,
                     &v11) )
          {
            if ( (*(int (__fastcall **)(_QWORD, LPVOID, LPBC, GUID *, BOOL *))(**(_QWORD **)v7 + 40LL))(
                   *(_QWORD *)v7,
                   pv,
                   v5,
                   &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                   v6) >= 0 )
            {
              ResetLibraryLocationTarget(v4, *(_QWORD *)v6);
              TagLibraryWithUserSID(*(_QWORD *)v6, 0LL);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 16LL))(*(_QWORD *)v6);
            }
            CoTaskMemFree(pv);
          }
          SHRegSetBOOLW(
            -2147483647LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
            L"SIDUpdatedOnLibraries",
            1LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
      }
      ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
}
