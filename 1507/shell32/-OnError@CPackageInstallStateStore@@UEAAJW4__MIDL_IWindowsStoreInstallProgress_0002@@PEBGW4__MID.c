/*
 * XREFs of ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x1803CA0D0
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1803CA91C (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z @ 0x1803CAB78 (-_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803CAEC8 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180581F74 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnError(__int64 a1, int a2, const wchar_t *a3, __int64 a4, int a5)
{
  unsigned int v7; // ebx
  char v8; // di
  __int64 v9; // r8
  int InstallationError; // ebp
  const unsigned __int16 *v11; // rdx
  CPackageInstallStateStore *v12; // rcx
  enum PackageOrigin v13; // edx
  const unsigned __int16 *v14; // r8
  _BYTE v16[8]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    Template_zq(a1, &TileManagement_PackageInfo_InstallFailed, a3, a5);
  v7 = 0;
  if ( a2 != 2 && a5 != -1069588477 )
  {
    v8 = 1;
    if ( a2 == 1 )
    {
      v9 = 0LL;
    }
    else
    {
      InstallationError = CPackageInstallStateStore::_GetInstallationError((CPackageInstallStateStore *)a1, a5);
      if ( CPackageInstallStateStore::_GetCurrentInstallationState(v12, v11, a3) != 8
        || (a1 = (unsigned int)(InstallationError + 2147009292), (unsigned int)a1 > 1) )
      {
        v8 = 0;
      }
      if ( InstallationError == -1069600752 || v8 )
      {
        LOBYTE(v13) = InstallationError == -1069600752;
        MaybeShowActivationErrorPopupIfCritical(InstallationError, v13, v14, (enum ACTIVATIONERROR_DISMISS_METHOD *)v16);
        v9 = 7LL;
      }
      else
      {
        v9 = 0xFFFFFFFFLL;
      }
    }
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(a1, a3, v9);
  }
  return v7;
}
