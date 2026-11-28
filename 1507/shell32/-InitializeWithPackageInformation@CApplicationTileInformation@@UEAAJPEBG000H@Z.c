/*
 * XREFs of ?InitializeWithPackageInformation@CApplicationTileInformation@@UEAAJPEBG000H@Z @ 0x1800251E0
 * Callers:
 *     ?_CreateAppInfo@CPackageInformation@@AEAAJHPEAUPACKAGE_INFORMATION@1@PEAPEAUIApplicationTileInformation@@@Z @ 0x180029160 (-_CreateAppInfo@CPackageInformation@@AEAAJHPEAUPACKAGE_INFORMATION@1@PEAPEAUIApplicationTileInfo.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall CApplicationTileInformation::InitializeWithPackageInformation(
        CApplicationTileInformation *this,
        WCHAR *a2,
        WCHAR *a3,
        WCHAR *a4,
        const unsigned __int16 *a5,
        int a6)
{
  __int64 *v6; // r14
  HRESULT result; // eax
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rdi
  BOOL SecuritySet[2]; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR *v17; // [rsp+30h] [rbp-D8h]
  WCHAR pszPath[264]; // [rsp+48h] [rbp-C0h] BYREF

  v6 = (__int64 *)((char *)this + 80);
  *((_DWORD *)this + 28) = 58367;
  *((_DWORD *)this + 29) = a6 != 0;
  *((_DWORD *)this + 30) = a2 != 0LL;
  result = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)this + 10);
  if ( result < 0 )
    goto LABEL_14;
  v12 = *v6;
  LOWORD(SecuritySet[0]) = 31;
  v17 = a2;
  result = (*(__int64 (__fastcall **)(__int64, void *, BOOL *))(*(_QWORD *)v12 + 48LL))(
             v12,
             &PKEY_Software_Publisher,
             SecuritySet);
  if ( result < 0 )
    goto LABEL_14;
  v13 = *v6;
  LOWORD(SecuritySet[0]) = 31;
  v17 = a3;
  result = (*(__int64 (__fastcall **)(__int64, __int128 *, BOOL *))(*(_QWORD *)v13 + 48LL))(
             v13,
             &PKEY_AppUserModel_PackageFamilyName,
             SecuritySet);
  if ( result < 0 )
    goto LABEL_14;
  v14 = *v6;
  LOWORD(SecuritySet[0]) = 31;
  v17 = a4;
  result = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, BOOL *))(*(_QWORD *)v14 + 48LL))(
             v14,
             &PKEY_AppUserModel_PackageFullName,
             SecuritySet);
  if ( result < 0 )
    goto LABEL_14;
  if ( !(unsigned int)SHExpandEnvironmentStringsW(a5, pszPath, 260LL) )
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
      goto LABEL_14;
  }
  result = PathCchRemoveBackslash(pszPath, 0x104uLL);
  if ( result < 0
    || (v15 = *v6,
        v17 = pszPath,
        LOWORD(SecuritySet[0]) = 31,
        result = (*(__int64 (__fastcall **)(__int64, __int128 *, BOOL *))(*(_QWORD *)v15 + 48LL))(
                   v15,
                   &PKEY_AppUserModel_PackageInstallPath,
                   SecuritySet),
        result < 0) )
  {
LABEL_14:
    if ( !*((_DWORD *)this + 34) )
      *((_DWORD *)this + 34) = 12;
  }
  return result;
}
