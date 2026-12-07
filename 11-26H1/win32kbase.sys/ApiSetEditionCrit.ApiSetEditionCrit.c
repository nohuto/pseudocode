/*
 * XREFs of ??0ApiSetEditionCrit@@QEAA@H@Z
 * Callers:
 *     ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 * Callees:
 *     ApiSetEnterEditionCrit
 */

ApiSetEditionCrit *__fastcall ApiSetEditionCrit::ApiSetEditionCrit(ApiSetEditionCrit *this)
{
  *(_DWORD *)this = 1;
  *((_DWORD *)this + 1) = ApiSetEnterEditionCrit((__int64)this);
  return this;
}
