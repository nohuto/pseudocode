/*
 * XREFs of NtfsTelemetryVolumeInfoWorkItem @ 0x14023A3E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsMessageText @ 0x14023A070 (NtfsMessageText.c)
 *     NtfsTelemetryVolumeInfo @ 0x14023A4AC (NtfsTelemetryVolumeInfo.c)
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
  NtfsTelemetryVolumeInfo(a1, v1);
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0, 1);
  _InterlockedDecrement((volatile signed __int32 *)(v1 + 284));
  KeLeaveCriticalRegion();
}
