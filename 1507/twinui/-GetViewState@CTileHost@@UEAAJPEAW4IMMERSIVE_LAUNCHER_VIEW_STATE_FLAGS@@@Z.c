/*
 * XREFs of ?GetViewState@CTileHost@@UEAAJPEAW4IMMERSIVE_LAUNCHER_VIEW_STATE_FLAGS@@@Z @ 0x1802A28D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::GetViewState(CTileHost *this, enum IMMERSIVE_LAUNCHER_VIEW_STATE_FLAGS *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, enum IMMERSIVE_LAUNCHER_VIEW_STATE_FLAGS *))(**((_QWORD **)this + 24) + 904LL))(
           *((_QWORD *)this + 24),
           a2);
}
