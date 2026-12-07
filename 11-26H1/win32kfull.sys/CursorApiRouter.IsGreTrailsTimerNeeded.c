/*
 * XREFs of ?IsGreTrailsTimerNeeded@CursorApiRouter@@AEBA_NXZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetMouseTrails@CursorApiRouter@@QEBAXI@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     IsRemoteConnection
 */

char __fastcall CursorApiRouter::IsGreTrailsTimerNeeded(CursorApiRouter *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // bl

  v8 = 0;
  if ( !IsRemoteConnection((__int64)this, a2, a3, a4) )
  {
    return *(_DWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 17304) != 0;
  }
  return v8;
}
