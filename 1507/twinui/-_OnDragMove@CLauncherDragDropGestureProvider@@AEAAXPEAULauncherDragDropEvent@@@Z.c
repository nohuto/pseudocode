/*
 * XREFs of ?_OnDragMove@CLauncherDragDropGestureProvider@@AEAAXPEAULauncherDragDropEvent@@@Z @ 0x180582A20
 * Callers:
 *     ?OnEvent@CLauncherDragDropGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1805826E0 (-OnEvent@CLauncherDragDropGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CLauncherDragDropGestureProvider::_OnDragMove(
        CLauncherDragDropGestureProvider *this,
        struct LauncherDragDropEvent *a2)
{
  unsigned __int64 v2; // rsi

  v2 = 0LL;
  if ( *((_BYTE *)this + 81) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 5) + 8 * v2) + 32LL))(*(_QWORD *)(*((_QWORD *)this + 5) + 8 * v2));
        ++v2;
      }
      while ( v2 < *((_QWORD *)this + 6) );
    }
    *((_BYTE *)a2 + 16) = 1;
  }
}
