/*
 * XREFs of ??0EnterLeaveSharedCritIfNotHeld@@QEAA@XZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

EnterLeaveSharedCritIfNotHeld *__fastcall EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld(
        EnterLeaveSharedCritIfNotHeld *this,
        __int64 a2)
{
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(this, a2) )
  {
    *(_BYTE *)this = 0;
  }
  else
  {
    *(_BYTE *)this = 1;
    EnterSharedCrit(0LL, 1LL);
  }
  return this;
}
