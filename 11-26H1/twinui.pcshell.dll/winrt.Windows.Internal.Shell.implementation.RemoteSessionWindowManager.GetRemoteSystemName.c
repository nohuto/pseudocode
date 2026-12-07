/*
 * XREFs of ?GetRemoteSystemName@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEBA?AUhstring@6@XZ
 * Callers:
 *     ?GetRemoteSystemName@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ?GetRemoteDesktopName@RemoteSystemProvider@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@XZ
 */

_QWORD *__fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::GetRemoteSystemName(
        __int64 a1,
        _QWORD *a2)
{
  winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::GetRemoteDesktopName(a2);
  return a2;
}
