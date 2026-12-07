/*
 * XREFs of ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 * Callers:
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnFlushDelayZonePalmRejectInputTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnRimDeviceClosed@CTouchProcessor@@QEAAXPEAX@Z
 *     ?ProcessDelayZonePalmRejection@CTouchProcessor@@AEAA_NPEAUCPointerInputFrame@@@Z
 *     AddEdgePalmRejectionZone
 *     AddPalmRejectionDelayZone
 *     NtUserDestroyPalmRejectionDelayZone
 *     RemoveAllEdgePalmRejectionZonesForDevice
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?Initialize@DelayZonePalmRejection@@AEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

struct DelayZonePalmRejection *__fastcall DelayZonePalmRejection::GetInstance(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  struct DelayZonePalmRejection *result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( *(_QWORD *)(UserSessionState + 18400) )
  {
    return *(struct DelayZonePalmRejection **)(UserSessionState + 18400);
  }
  result = (struct DelayZonePalmRejection *)Win32AllocPoolZInitImpl(256LL, 0x80uLL, 2053403477LL);
  *(_QWORD *)(UserSessionState + 18400) = result;
  if ( result )
  {
    DelayZonePalmRejection::Initialize(result);
    return *(struct DelayZonePalmRejection **)(UserSessionState + 18400);
  }
  return result;
}
