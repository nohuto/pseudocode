/*
 * XREFs of ??0xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired@@QEAA@XZ
 * Callers:
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired *__fastcall xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired::xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired(
        xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired *this,
        __int64 a2)
{
  bool v3; // al
  __int64 v4; // rdx
  __int64 v5; // rcx

  v3 = IS_USERCRIT_OWNED_SHAREDONLY((__int64)this, a2);
  *(_BYTE *)this = v3;
  if ( !v3 && !IS_USERCRIT_OWNED_EXCLUSIVE(v5, v4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 145);
  }
  if ( *(_BYTE *)this )
  {
    UserSessionSwitchLeaveCrit();
    EnterCrit(1LL, 0LL);
  }
  return this;
}
