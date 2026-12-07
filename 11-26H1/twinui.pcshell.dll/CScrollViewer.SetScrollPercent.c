/*
 * XREFs of ?SetScrollPercent@CScrollViewer@@UEAAXN@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScrollViewer::SetScrollPercent(CScrollViewer *this, double a2)
{
  CScrollViewer *v2; // rbx
  int MinScrollOffset; // eax

  v2 = (CScrollViewer *)((char *)this - 208);
  if ( (*(unsigned __int8 (__fastcall **)(CScrollViewer *))(*(_QWORD *)this + 64LL))(this) && a2 >= 0.0 && a2 <= 100.0 )
  {
    MinScrollOffset = CScrollViewer::_GetMinScrollOffset(v2);
    CScrollViewer::_ApplyScroll(v2, (int)((double)MinScrollOffset * a2 / 100.0), 0);
  }
}
