/*
 * XREFs of ?GetViewState@CTileView@@UEAAJPEAW4IMMERSIVE_LAUNCHER_VIEW_STATE_FLAGS@@@Z @ 0x1802CEBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::GetViewState(CTileView *this, enum IMMERSIVE_LAUNCHER_VIEW_STATE_FLAGS *a2)
{
  *(_DWORD *)a2 = 0;
  if ( *((_BYTE *)this + 1354) && !(*(unsigned __int8 (__fastcall **)(CTileView *))(*(_QWORD *)this + 352LL))(this) )
    *(_DWORD *)a2 |= 1u;
  return 0LL;
}
