/*
 * XREFs of ?s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CA_NPEBG@Z @ 0x1803CAFFC
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803C9590 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CPackageInstallStateStore::s_TilesAlreadyExistForPackage(const unsigned __int16 *a1)
{
  char v2; // si
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  v2 = 1;
  if ( CoCreateInstance(
         &CLSID_PackageInformation,
         0LL,
         1u,
         &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
         (LPVOID *)SecuritySet) < 0
    || (*(int (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**(_QWORD **)SecuritySet + 32LL))(
         *(_QWORD *)SecuritySet,
         a1,
         1LL) < 0 )
  {
    v2 = 0;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return v2;
}
