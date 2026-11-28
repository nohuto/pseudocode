/*
 * XREFs of ShareUnshareLibraryLocations @ 0x1804D6594
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804D43E4 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ShareUnshareLibraryLocations(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  int v11; // [rsp+40h] [rbp-38h] BYREF

  Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 56LL))(a4, &v11);
  if ( Instance >= 0 )
  {
    if ( v11 )
    {
      Instance = STORAGE_SHCreateShellItemArrayFromShellItem(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v10);
      if ( Instance >= 0 )
      {
        Instance = SHCoCreateInstance(
                     0LL,
                     &CLSID_SharingConfigurationManager,
                     0LL,
                     &GUID_14aa4ab8_abe3_4a07_a290_1d5dccdd2fc2,
                     (void **)SecuritySet);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**(_QWORD **)SecuritySet + 72LL))(
                       *(_QWORD *)SecuritySet,
                       0LL,
                       v10,
                       a4,
                       a2);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  return (unsigned int)Instance;
}
