/*
 * XREFs of ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     PowerConnectionEvent
 *     SetProtocolType
 *     UserPowerInfoCallout
 * Callees:
 *     ?_UpdateLastInputTime@CInputGlobals@@AEAAX_KW4_LINP_SOURCE@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CInputGlobals::UpdateLastInputTime(unsigned __int64 *a1, __int64 a2, unsigned int a3)
{
  W32AcquirePushLockExclusiveEx(a1);
  CInputGlobals::_UpdateLastInputTime((__int64 *)a1, a2, a3);
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1);
}
