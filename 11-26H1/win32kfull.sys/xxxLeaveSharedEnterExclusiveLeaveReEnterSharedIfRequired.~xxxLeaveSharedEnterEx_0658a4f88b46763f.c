/*
 * XREFs of ??1xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired@@QEAA@XZ
 * Callers:
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     <none>
 */

void __fastcall xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired::~xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired(
        xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired *this)
{
  if ( *(_BYTE *)this )
  {
    UserSessionSwitchLeaveCrit();
    EnterSharedCrit(0LL, 1LL);
  }
}
