/*
 * XREFs of ?CommitDrag@TabletModeViewManager@@UEAAJUtagPOINT@@@Z @ 0x1804C3B40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModeViewManager::CommitDrag(TabletModeViewManager *this, struct tagPOINT a2)
{
  if ( !*((_BYTE *)this + 72) )
    (*(void (__fastcall **)(_QWORD, _QWORD, struct tagPOINT))(**((_QWORD **)this + 6) + 40LL))(
      *((_QWORD *)this + 6),
      0LL,
      a2);
  return 0LL;
}
