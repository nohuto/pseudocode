/*
 * XREFs of ?GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18017D180
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180185050 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x18019AF2C (-ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z.c)
 */

int __fastcall CConnectedSearchShellService::GetICP(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  int result; // eax
  CSettingsManager *v4; // rcx

  *a2 = 0LL;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( result >= 0 )
    return CSettingsManager::ReadSettingsStrings(v4, L"ConnectedSearchICPTitle", 0LL, a2, 0LL);
  return result;
}
