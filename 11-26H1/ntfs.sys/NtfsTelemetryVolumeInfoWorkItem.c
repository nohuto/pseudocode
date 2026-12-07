/*
 * XREFs of NtfsTelemetryVolumeInfoWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsMessageText
 *     NtfsTelemetryVolumeInfo
 *     NtfsUpdateIrpContextWithTopLevel
 */

void __fastcall NtfsTelemetryVolumeInfoWorkItem(_QWORD *a1)
{
  __int64 v1; // rbx
  ULONG_PTR v3; // rax
  _OWORD v4[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+50h] [rbp-18h]

  v1 = a1[13];
  v5 = 0LL;
  a1[22] = a1 + 21;
  a1[21] = a1 + 21;
  a1[20] = a1 + 19;
  a1[19] = a1 + 19;
  memset(v4, 0, sizeof(v4));
  NtfsMessageText(0x1F00u);
  v3 = NtfsInitializeTopLevelIrp((__int64)v4, 1, v1);
  NtfsUpdateIrpContextWithTopLevel((__int64)a1, v3);
  a1[14] = 0LL;
  KeEnterCriticalRegion();
  NtfsTelemetryVolumeInfo((__int64)a1, v1);
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0, 1);
  _InterlockedDecrement((volatile signed __int32 *)(v1 + 284));
  KeLeaveCriticalRegion();
}
