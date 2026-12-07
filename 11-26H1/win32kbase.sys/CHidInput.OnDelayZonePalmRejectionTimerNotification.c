/*
 * XREFs of ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 *     ?PalmRejectTimerProc@DelayZonePalmRejection@@QEAAXXZ
 */

__int64 __fastcall CHidInput::OnDelayZonePalmRejectionTimerNotification(CHidInput *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  DelayZonePalmRejection *Instance; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  char v9; // [rsp+38h] [rbp+10h] BYREF
  void **v10; // [rsp+40h] [rbp+18h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
    &v10,
    "OnDelayZonePalmRejectionTimerNotification",
    0LL);
  ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)&v9);
  Instance = DelayZonePalmRejection::GetInstance(v2, v1, v3);
  DelayZonePalmRejection::PalmRejectTimerProc(Instance, v5, v6);
  ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v9);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v10, v7);
  return 0LL;
}
