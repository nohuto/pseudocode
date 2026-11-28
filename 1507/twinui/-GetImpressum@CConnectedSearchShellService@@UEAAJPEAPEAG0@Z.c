/*
 * XREFs of ?GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z @ 0x18020CF30
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180213B7C (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x180229D9C (-ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetImpressum(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  CSettingsManager *v6; // rcx

  *a2 = 0LL;
  *a3 = 0LL;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( (int)result >= 0 )
    return CSettingsManager::ReadSettingsStrings(
             v6,
             L"ConnectedSearchImpressumTitle",
             L"ConnectedSearchImpressumUrl",
             a2,
             a3);
  return result;
}
