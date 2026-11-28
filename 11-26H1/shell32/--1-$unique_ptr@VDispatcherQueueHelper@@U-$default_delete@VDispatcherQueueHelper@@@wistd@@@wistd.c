/*
 * XREFs of ??1?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAA@XZ @ 0x180232F98
 * Callers:
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$1 @ 0x1805CDB70 (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::~unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>(
        __int64 a1)
{
  return wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::reset(a1, 0LL);
}
