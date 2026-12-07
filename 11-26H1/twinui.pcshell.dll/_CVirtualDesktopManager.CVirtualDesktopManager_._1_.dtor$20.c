/*
 * XREFs of _CVirtualDesktopManager::CVirtualDesktopManager_::_1_::dtor$20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_winrt_event_token@UIRemoteSessionWindowManager@Shell@Internal@Windows@@@wil@@QEAA@XZ
 */

void __fastcall CVirtualDesktopManager::CVirtualDesktopManager_::_1_::dtor_20(__int64 a1, __int64 a2)
{
  wil::unique_winrt_event_token<Windows::Internal::Shell::IRemoteSessionWindowManager>::~unique_winrt_event_token<Windows::Internal::Shell::IRemoteSessionWindowManager>(*(_QWORD *)(a2 + 48) + 280LL);
}
