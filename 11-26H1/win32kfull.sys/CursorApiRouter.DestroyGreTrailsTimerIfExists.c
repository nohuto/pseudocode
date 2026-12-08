/*
 * XREFs of ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetMouseTrails@CursorApiRouter@@QEBAXI@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _lambda_49ba710cdad7805a04ef9893981131b8_::operator()
 */

void __fastcall CursorApiRouter::DestroyGreTrailsTimerIfExists(CursorApiRouter *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned int v3; // edi
  char v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = 0;
  if ( IS_USERCRIT_OWNED_EXCLUSIVE() )
  {
    lambda_49ba710cdad7805a04ef9893981131b8_::operator()(v2, v1);
  }
  else
  {
    v4 = *((_BYTE *)PtiCurrent() + 1764);
    UserSessionSwitchLeaveCrit();
    EnterCrit(1LL, 0LL);
    lambda_49ba710cdad7805a04ef9893981131b8_::operator()(v6, v5);
    UserSessionSwitchLeaveCrit();
    LOBYTE(v3) = v4 != 1;
    EnterSharedCrit(0LL, v3);
  }
}
