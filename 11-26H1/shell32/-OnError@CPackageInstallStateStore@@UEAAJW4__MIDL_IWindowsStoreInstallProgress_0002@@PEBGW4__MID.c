/*
 * XREFs of ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x180390170
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1800EB770 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18016CC18 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z @ 0x180390DE0 (-_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z.c)
 *     McTemplateU0zq_EtwEventWriteTransfer @ 0x1803910C8 (McTemplateU0zq_EtwEventWriteTransfer.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1805858C8 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACT.c)
 */

int __fastcall CPackageInstallStateStore::OnError(
        CPackageInstallStateStore *a1,
        int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  int result; // eax
  char v8; // bl
  unsigned int v9; // r8d
  unsigned int InstallationError; // edi
  const unsigned __int16 *v11; // rdx
  CPackageInstallStateStore *v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // [rsp+30h] [rbp-48h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McTemplateU0zq_EtwEventWriteTransfer(a1, &TileManagement_PackageInfo_InstallFailed, a3, a5);
  result = 0;
  if ( a2 != 2 && a5 != -1069588477 )
  {
    v8 = 1;
    if ( a2 == 1 )
    {
      v14 = 2;
      v9 = 0;
    }
    else
    {
      InstallationError = CPackageInstallStateStore::_GetInstallationError(a1, a5);
      if ( (unsigned int)CPackageInstallStateStore::_GetCurrentInstallationState(v12, v11, a3) != 8
        || (v13 = InstallationError + 2147009292, (unsigned int)v13 > 1) )
      {
        v8 = 0;
      }
      if ( InstallationError != -1069600752 && !v8 )
        return CPackageInstallStateStore::_WriteInstallationState(v13, a3, 0xFFFFFFFF, InstallationError, 0, 0, 0);
      MaybeShowActivationErrorPopupIfCritical(InstallationError);
      v14 = 0;
      v9 = 7;
    }
    return CPackageInstallStateStore::_WriteInstallationState((__int64)a1, a3, v9, 0, 0, 0, v14);
  }
  return result;
}
