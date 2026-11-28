/*
 * XREFs of ?CreatePreviewTilesForPackage@CPackageInstallStateStore@@UEAAJPEBG0IPEAPEBG@Z @ 0x1803C9C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803CAEC8 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

__int64 __fastcall CPackageInstallStateStore::CreatePreviewTilesForPackage(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        __int64 a5)
{
  HRESULT Instance; // edi
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-48h] BYREF

  Instance = CPackageInstallStateStore::_WriteInstallationState(this, a2, 7LL);
  if ( Instance >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_PackageInformation,
                 0LL,
                 1u,
                 &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                 (LPVOID *)SecuritySet);
    if ( Instance < 0
      || (Instance = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, _QWORD, __int64, _BYTE, _DWORD))(**(_QWORD **)SecuritySet + 56LL))(
                       *(_QWORD *)SecuritySet,
                       a2,
                       a3,
                       a4,
                       a5,
                       0,
                       0),
          Instance < 0)
      || (Instance = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 104LL))(*(_QWORD *)SecuritySet),
          Instance < 0)
      || (Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 120LL))(
                       *(_QWORD *)SecuritySet,
                       0LL),
          Instance < 0) )
    {
      (*(void (__fastcall **)(CPackageInstallStateStore *, _QWORD, const unsigned __int16 *))(*(_QWORD *)this + 40LL))(
        this,
        0LL,
        a2);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  return (unsigned int)Instance;
}
