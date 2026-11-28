/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800C0170
 * Callers:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180027644 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x180027828 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1800BFF00 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?UnhideHiddenPackages@@YAJXZ @ 0x1801267F4 (-UnhideHiddenPackages@@YAJXZ.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1803CA91C (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 * Callees:
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x1800C0320 (-Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1800C03BC (-Lock@CBaseMutex@@QEAAJK@Z.c)
 */

int __fastcall CPerUserGlobalMutex::InitializeAndLock(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int result; // eax

  result = CPerUserGlobalMutex::Initialize(this, a2, a3);
  if ( result >= 0 )
    return CBaseMutex::Lock((CPerUserGlobalMutex *)((char *)this + 8), a4);
  return result;
}
