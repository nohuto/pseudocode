/*
 * XREFs of ??1?$_Optional_destruct_base@UMonitorIDFinder@SnapAccessibilityHelpers@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ??1HotkeyHandler@@UEAA@XZ
 * Callees:
 *     ??1MonitorIDFinder@SnapAccessibilityHelpers@@QEAA@XZ
 */

void __fastcall std::_Optional_destruct_base<SnapAccessibilityHelpers::MonitorIDFinder,0>::~_Optional_destruct_base<SnapAccessibilityHelpers::MonitorIDFinder,0>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 40) )
  {
    SnapAccessibilityHelpers::MonitorIDFinder::~MonitorIDFinder((void **)a1);
  }
}
