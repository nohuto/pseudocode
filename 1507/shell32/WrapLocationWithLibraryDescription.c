/*
 * XREFs of WrapLocationWithLibraryDescription @ 0x1800FCA50
 * Callers:
 *     ?_InitializeFromLocation@CSearchConnectorFolder@@AEAAJPEAUILocationDescription@@@Z @ 0x1800FC5E0 (-_InitializeFromLocation@CSearchConnectorFolder@@AEAAJPEAUILocationDescription@@@Z.c)
 * Callees:
 *     SetIncludeNonFileSystemLocationsInLibrary @ 0x1800FC9C0 (SetIncludeNonFileSystemLocationsInLibrary.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall WrapLocationWithLibraryDescription(__int64 a1, __int64 *a2)
{
  int Instance; // esi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_LibraryDescription,
               0LL,
               &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
               (void **)&v6);
  if ( Instance >= 0 )
  {
    Instance = SetIncludeNonFileSystemLocationsInLibrary(v6);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v6)[16])(
                   v6,
                   a1);
      if ( Instance >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 144LL))(a1, v7) >= 0 )
          Instance = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _BYTE *))(*v6)[8])(
                       v6,
                       v7);
        if ( Instance >= 0 )
          Instance = (**v6)(v6, &GUID_86187c37_e662_4d1e_a122_7478676d7e6e, a2);
      }
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v6)[2])(v6);
  }
  return (unsigned int)Instance;
}
