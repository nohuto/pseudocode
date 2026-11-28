/*
 * XREFs of ?_GetAppNameFromCLSID@CFileInUseWrapper@@AEAAJAEBU_GUID@@PEAPEAG@Z @ 0x1803C0730
 * Callers:
 *     ?GetAppName@CFileInUseWrapper@@UEAAJPEAPEAG@Z @ 0x1803BFDB0 (-GetAppName@CFileInUseWrapper@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileInUseWrapper::_GetAppNameFromCLSID(
        CFileInUseWrapper *this,
        const struct _GUID *a2,
        unsigned __int16 **a3)
{
  HRESULT v4; // esi
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  clsid = CLSID_QueryAssociations;
  v4 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v4 >= 0 )
  {
    v4 = ProgIDFromCLSID(a2, (LPOLESTR *)&clsid);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             *(_QWORD *)&clsid.Data1,
             0LL,
             0LL);
      if ( v4 >= 0 )
      {
        v4 = -2147024882;
        (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 32LL, 4LL);
      }
      CoTaskMemFree(*(LPVOID *)&clsid.Data1);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
