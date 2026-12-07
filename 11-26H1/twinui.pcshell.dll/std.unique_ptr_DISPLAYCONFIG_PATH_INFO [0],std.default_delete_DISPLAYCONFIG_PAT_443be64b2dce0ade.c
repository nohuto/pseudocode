/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@U?$default_delete@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??_G_COUNTER_BUFFER@@QEAAPEAXI@Z
 *     ?BuildMonitorIndex@MonitorIDFinder@SnapAccessibilityHelpers@@QEAAXXZ
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$4
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$5
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$6
 *     _CQueryKnownGameList::GetGameEntryFromPID_::_1_::dtor$0
 *     _SnapAccessibilityHelpers::MonitorIDFinder::BuildMonitorIndex_::_1_::dtor$1
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(
        void **a1,
        const struct std::nothrow_t *a2)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    operator delete(v2, a2);
  }
}
