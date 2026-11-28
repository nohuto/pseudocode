/*
 * XREFs of NtfsVerifyAndFixSecurityId @ 0x1C01A68B8
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01A51CC (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00DC5B4 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01A30DC (NtfsRepairStandardInformationSecurityId.c)
 */

void __fastcall NtfsVerifyAndFixSecurityId(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v10; // rdi
  int v11; // r14d
  int v12; // [rsp+28h] [rbp-50h]
  PVOID v13; // [rsp+48h] [rbp-30h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  v10 = *(_QWORD *)(a1 + 64);
  v11 = *(_DWORD *)(*(unsigned __int16 *)(a4 + 20) + a4 + 52);
  Bcb = 0LL;
  if ( v11 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 104) + 168LL), *(_QWORD *)(v10 + 104), 0);
    if ( !MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, v10, v11, &v13, &Bcb) )
      NtfsRepairStandardInformationSecurityId(a1, a2, a3, a4, a5, v12, a6);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 104) + 168LL));
  }
}
