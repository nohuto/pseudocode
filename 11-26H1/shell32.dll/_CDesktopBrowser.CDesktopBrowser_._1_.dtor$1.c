/*
 * XREFs of _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAA@XZ
 */

void __fastcall CDesktopBrowser::CDesktopBrowser_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::~unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>((DispatcherQueueHelper **)(*(_QWORD *)(a2 + 64) + 232LL));
}
