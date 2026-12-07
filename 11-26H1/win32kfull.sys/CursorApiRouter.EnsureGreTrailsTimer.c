/*
 * XREFs of ?EnsureGreTrailsTimer@CursorApiRouter@@AEBAXXZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetMouseTrails@CursorApiRouter@@QEBAXI@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     _PostMessage
 */

void __fastcall CursorApiRouter::EnsureGreTrailsTimer(CursorApiRouter *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 UserSessionState; // rax

  if ( !*(_QWORD *)(W32GetUserSessionState(this, a2, a3, a4) + 17312) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6, v7);
    PostMessage(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 69840) + 496LL) + 24LL), 1025LL, 0LL, 0LL);
  }
}
