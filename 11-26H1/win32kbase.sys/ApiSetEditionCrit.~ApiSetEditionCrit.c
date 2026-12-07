/*
 * XREFs of ??1ApiSetEditionCrit@@QEAA@XZ
 * Callers:
 *     ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 * Callees:
 *     ApiSetLeaveEditionCrit
 */

void __fastcall ApiSetEditionCrit::~ApiSetEditionCrit(ApiSetEditionCrit *this)
{
  if ( *(_DWORD *)this )
  {
    if ( !*((_DWORD *)this + 1) )
    {
      ApiSetLeaveEditionCrit((__int64)this);
    }
  }
}
