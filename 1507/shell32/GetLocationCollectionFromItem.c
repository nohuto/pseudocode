/*
 * XREFs of GetLocationCollectionFromItem @ 0x1804D4F2C
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804CFA64 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     LibraryAddLocation @ 0x1804D5D24 (LibraryAddLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetRealLocation @ 0x1804F4DE0 (GetRealLocation.c)
 *     IsAccessibleLibraryLocation @ 0x1804F5020 (IsAccessibleLibraryLocation.c)
 */

__int64 __fastcall GetLocationCollectionFromItem(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT Instance; // esi
  unsigned int v6; // r14d
  __int64 v7; // rdi
  HRESULT v8; // eax
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-28h] BYREF
  BOOL v12[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)a1 + 24LL))(
               a1,
               0LL,
               &BHID_SFObject,
               &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
               v12);
  if ( Instance >= 0 )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_ShellItemArrayAsCollection,
                 0LL,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 (void **)SecuritySet);
    if ( Instance >= 0 )
    {
      v6 = 0;
      Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v12 + 104LL))(*(_QWORD *)v12, &v14);
      if ( Instance >= 0 )
      {
        do
        {
          if ( v6 >= v14 )
            break;
          Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)v12 + 112LL))(
                       *(_QWORD *)v12,
                       v6,
                       &v13);
          if ( Instance >= 0 )
          {
            if ( (unsigned int)IsAccessibleLibraryLocation(v13) )
            {
              Instance = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v13 + 112LL))(
                           v13,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v10);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)SecuritySet + 40LL))(
                             *(_QWORD *)SecuritySet,
                             v10);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          ++v6;
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
          Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))SecuritySet)(
                       *(_QWORD *)SecuritySet,
                       &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                       a3);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    v7 = *(_QWORD *)v12;
    goto LABEL_17;
  }
  if ( (int)GetRealLocation(a1, &v10) >= 0 )
  {
    v8 = STORAGE_SHCreateShellItemArrayFromShellItem(v10, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a3);
    v7 = v10;
    Instance = v8;
LABEL_17:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Instance;
}
