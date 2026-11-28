/*
 * XREFs of ?IsNonCustomizableKnownFolder@@YAHPEBG@Z @ 0x1800271E0
 * Callers:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180027338 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsNonCustomizableKnownFolder(const unsigned __int16 *a1)
{
  __int64 v3; // [rsp+30h] [rbp-40h] BYREF
  void *v4; // [rsp+38h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-30h] BYREF
  BOOL pfRet; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  pfRet = 0;
  if ( SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, _QWORD, __int64 *))(*(_QWORD *)v4 + 80LL))(
           v4,
           a1,
           0LL,
           &v3) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v3)(v3, &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d, &v5) >= 0 )
      {
        memset(&propvarIn, 0, sizeof(propvarIn));
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v5 + 24LL))(
               v5,
               L"NoCustomize",
               &propvarIn) >= 0 )
        {
          PropVariantToBoolean(&propvarIn, &pfRet);
          PropVariantClear(&propvarIn);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return pfRet;
}
