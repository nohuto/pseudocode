/*
 * XREFs of ?pop_front@?$deque@UForegroundSwitchData@Discover@PenWorkspace@@V?$allocator@UForegroundSwitchData@Discover@PenWorkspace@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?AdvanceGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJ_K@Z
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall std::deque<PenWorkspace::Discover::ForegroundSwitchData>::pop_front(__int64 a1)
{
  if ( (*(_QWORD *)(a1 + 32))-- == 1LL )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  else
  {
    ++*(_QWORD *)(a1 + 24);
  }
}
