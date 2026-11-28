/*
 * XREFs of ?GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020CEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180213B7C (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x180229D9C (-ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetICP(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  CSettingsManager *v4; // rcx

  *a2 = 0LL;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( (int)result >= 0 )
    return CSettingsManager::ReadSettingsStrings(v4, L"ConnectedSearchICPTitle", 0LL, a2, 0LL);
  return result;
}
