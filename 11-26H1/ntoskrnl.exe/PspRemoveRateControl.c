/*
 * XREFs of PspRemoveRateControl
 * Callers:
 *     PspJobDelete
 *     PspSetJobRateControl
 * Callees:
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspFreeRateControl
 *     PspModifyAncestorBits
 */

void __fastcall PspRemoveRateControl(__int64 a1)
{
  __int128 v2; // [rsp+30h] [rbp-38h] BYREF
  __int128 v3; // [rsp+40h] [rbp-28h]
  __int64 v4; // [rsp+50h] [rbp-18h]

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1552), 0xFBFFFFFF);
  v2 = 0uLL;
  LODWORD(v4) = 0;
  BYTE4(v4) = 0;
  v3 = 0LL;
  PspEnumJobsAndProcessesInJobHierarchy(
    (_QWORD *)a1,
    (__int64)PspSetRateControlJobPreCallback,
    0LL,
    (__int64)PspSetRateControlProcessCallback,
    (__int64)&v2,
    5);
  PspModifyAncestorBits(a1, 0x2000000u, 0);
  PspFreeRateControl(*(PVOID **)(a1 + 1544), 0);
  *(_QWORD *)(a1 + 1544) = 0LL;
}
