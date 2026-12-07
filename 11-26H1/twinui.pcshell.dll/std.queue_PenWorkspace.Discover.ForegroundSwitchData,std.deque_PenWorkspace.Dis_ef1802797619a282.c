/*
 * XREFs of ?front@?$queue@UForegroundSwitchData@Discover@PenWorkspace@@V?$deque@UForegroundSwitchData@Discover@PenWorkspace@@V?$allocator@UForegroundSwitchData@Discover@PenWorkspace@@@std@@@std@@@std@@QEAAAEAUForegroundSwitchData@Discover@PenWorkspace@@XZ
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ
 * Callees:
 *     ?front@?$deque@UInputSwitcherAsyncAction@implementation@Shell@Internal@Windows@winrt@@V?$allocator@UInputSwitcherAsyncAction@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@QEAAAEAUInputSwitcherAsyncAction@implementation@Shell@Internal@Windows@winrt@@XZ
 */

// attributes: thunk
__int64 __fastcall std::queue<PenWorkspace::Discover::ForegroundSwitchData>::front(_QWORD *a1)
{
  return std::deque<winrt::Windows::Internal::Shell::implementation::InputSwitcherAsyncAction>::front(a1);
}
