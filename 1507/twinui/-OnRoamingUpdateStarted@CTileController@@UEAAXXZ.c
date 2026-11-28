/*
 * XREFs of ?OnRoamingUpdateStarted@CTileController@@UEAAXXZ @ 0x18058DF90
 * Callers:
 *     <none>
 * Callees:
 *     ?BeginContentTransition@CTileController@@UEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@_N@Z @ 0x180117430 (-BeginContentTransition@CTileController@@UEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATIO.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::OnRoamingUpdateStarted(CTileController *this)
{
  CTileController::BeginContentTransition((__int64)this - 8, 2u, 2u, 1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 920LL))(*((_QWORD *)this + 8));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 320LL))(*((_QWORD *)this + 6));
}
