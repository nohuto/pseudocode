/*
 * XREFs of NtfsTelemetryPostVolumeInfo
 * Callers:
 *     NtfsTelemetryMount
 *     NtfsTelemetryVolumeSizeChange
 * Callees:
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsTelemetryPostVolumeInfo(__int64 a1)
{
  __int64 v2; // rax
  GUID *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 0, &v3);
  if ( v3 )
  {
    NtfsSetIrpContextVcb((__int64)v3, a1);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 284));
    *(_QWORD *)(v2 + 160) = 0LL;
    *(_QWORD *)(v2 + 168) = NtfsTelemetryVolumeInfoWorkItem;
    *(_QWORD *)(v2 + 176) = v2;
    *(_QWORD *)(v2 + 152) = 0LL;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v2 + 152), DelayedWorkQueue);
  }
}
