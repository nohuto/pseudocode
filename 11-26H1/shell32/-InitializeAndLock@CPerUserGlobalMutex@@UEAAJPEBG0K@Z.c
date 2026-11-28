/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800EBE40
 * Callers:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1800EB770 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1800EB93C (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x1802789DC (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x18038FE40 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x1800EBFBC (-Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z.c)
 *     SHCreateSharedMutex @ 0x1800EC660 (SHCreateSharedMutex.c)
 */

int __fastcall CPerUserGlobalMutex::InitializeAndLock(
        HANDLE *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        DWORD a4)
{
  int result; // eax
  __int64 v7; // rcx
  char v8; // bl
  DWORD v9; // eax

  result = CPerUserGlobalMutex::Initialize((CPerUserGlobalMutex *)this, a2, a3);
  if ( result >= 0 )
  {
    result = -2147019873;
    if ( *((_WORD *)this + 4) )
    {
      v8 = 1;
      result = 1;
      if ( !this[66] )
      {
        result = SHCreateSharedMutex(v7, this + 1, this + 66);
        if ( result >= 0 )
        {
          v9 = WaitForSingleObject(this[66], a4);
          if ( v9 == -1 || v9 == 258 )
            v8 = 0;
          *((_BYTE *)this + 536) = v8;
          if ( v8 )
            return 0;
          else
            return ResultFromKnownLastError();
        }
      }
    }
  }
  return result;
}
