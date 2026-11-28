/*
 * XREFs of ?CommitSwipe@TabletModeViewManager@@UEAAJIUtagPOINT@@@Z @ 0x1804C3B90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModeViewManager::CommitSwipe(TabletModeViewManager *this, unsigned int a2, struct tagPOINT a3)
{
  if ( !*((_BYTE *)this + 80) )
    (*(void (__fastcall **)(_QWORD, _QWORD, struct tagPOINT))(**((_QWORD **)this + 7) + 40LL))(
      *((_QWORD *)this + 7),
      a2,
      a3);
  return 0LL;
}
