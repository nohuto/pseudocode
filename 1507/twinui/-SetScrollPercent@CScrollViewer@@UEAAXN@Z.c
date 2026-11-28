/*
 * XREFs of ?SetScrollPercent@CScrollViewer@@UEAAXN@Z @ 0x1803A4930
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x18009B924 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x1801BBF64 (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 */

void __fastcall CScrollViewer::SetScrollPercent(CScrollViewer *this, double a2)
{
  int MinScrollOffset; // eax

  if ( (*(unsigned __int8 (__fastcall **)(CScrollViewer *))(*(_QWORD *)this + 64LL))(this) && a2 >= 0.0 && a2 <= 100.0 )
  {
    MinScrollOffset = CScrollViewer::_GetMinScrollOffset((CScrollViewer *)((char *)this - 200));
    CScrollViewer::_ApplyScroll((CScrollViewer *)((char *)this - 200), (int)((double)MinScrollOffset * a2 / 100.0), 0);
  }
}
