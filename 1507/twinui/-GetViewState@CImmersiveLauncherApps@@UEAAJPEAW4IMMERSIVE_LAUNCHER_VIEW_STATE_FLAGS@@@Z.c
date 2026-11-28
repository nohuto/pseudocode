/*
 * XREFs of ?GetViewState@CImmersiveLauncherApps@@UEAAJPEAW4IMMERSIVE_LAUNCHER_VIEW_STATE_FLAGS@@@Z @ 0x18028E060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::GetViewState(
        CImmersiveLauncherApps *this,
        enum IMMERSIVE_LAUNCHER_VIEW_STATE_FLAGS *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, enum IMMERSIVE_LAUNCHER_VIEW_STATE_FLAGS *))(**((_QWORD **)this + 54) + 104LL))(
           *((_QWORD *)this + 54),
           a2);
}
