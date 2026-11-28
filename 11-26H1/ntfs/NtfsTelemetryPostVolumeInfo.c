/*
 * XREFs of NtfsTelemetryPostVolumeInfo @ 0x14004017C
 * Callers:
 *     NtfsTelemetryVolumeSizeChange @ 0x1400FA8D8 (NtfsTelemetryVolumeSizeChange.c)
 *     NtfsTelemetryMount @ 0x14026DB38 (NtfsTelemetryMount.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 */

void __fastcall NtfsTelemetryPostVolumeInfo(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 0, &v3);
  if ( v3 )
  {
    NtfsSetIrpContextVcb(v3, a1);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 284));
    *(_QWORD *)(v2 + 160) = 0LL;
    *(_QWORD *)(v2 + 168) = NtfsTelemetryVolumeInfoWorkItem;
    *(_QWORD *)(v2 + 176) = v2;
    *(_QWORD *)(v2 + 152) = 0LL;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v2 + 152), DelayedWorkQueue);
  }
}
