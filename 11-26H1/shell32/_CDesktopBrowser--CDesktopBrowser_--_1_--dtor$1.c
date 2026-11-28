/*
 * XREFs of _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$1 @ 0x1805CDB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::CDesktopBrowser_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::~unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>(*(_QWORD *)(a2 + 64) + 232LL);
}
