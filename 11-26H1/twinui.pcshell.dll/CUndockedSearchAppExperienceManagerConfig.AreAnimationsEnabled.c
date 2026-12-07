/*
 * XREFs of ?AreAnimationsEnabled@CUndockedSearchAppExperienceManagerConfig@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAnyProviderActive@?$consume_Windows_Internal_Shell_IRemoteSessionWindowManager@UIRemoteSessionWindowManager@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

char __fastcall CUndockedSearchAppExperienceManagerConfig::AreAnimationsEnabled(
        CUndockedSearchAppExperienceManagerConfig *this)
{
  return winrt::impl::consume_Windows_Internal_Shell_IRemoteSessionWindowManager<winrt::Windows::Internal::Shell::IRemoteSessionWindowManager>::IsAnyProviderActive((__int64 *)this + 2);
}
