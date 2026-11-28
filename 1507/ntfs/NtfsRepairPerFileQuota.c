/*
 * XREFs of NtfsRepairPerFileQuota @ 0x1C0193B90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsGetOwnerId @ 0x1C0107EE8 (NtfsGetOwnerId.c)
 *     NtfsGrowStandardInformation @ 0x1C015E898 (NtfsGrowStandardInformation.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0191018 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0192430 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0192DD4 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsRepairPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  int OwnerSecurityDescriptor; // [rsp+34h] [rbp-34h]
  _QWORD v7[2]; // [rsp+38h] [rbp-30h] BYREF
  PSID Owner; // [rsp+48h] [rbp-20h] BYREF
  BOOLEAN OwnerDefaulted; // [rsp+88h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 88);
  v7[1] = v4;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 280) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 280) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 280) + 288LL) + 168LL) != a2 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 136));
    *(_DWORD *)(a2 + 240) = 0;
    if ( *(_QWORD *)(a2 + 200) )
      NtfsDereferenceQuotaControlBlock(v4, (PVOID *)(a2 + 200), 0);
    if ( !*(_QWORD *)(a2 + 192) )
      NtfsLoadSecurityDescriptor(a1, a2);
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(
                                (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL),
                                &Owner,
                                &OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 2757103);
      NtfsRaiseStatusInternal(a1, OwnerSecurityDescriptor, 0, a2, 2757103LL);
    }
    if ( !Owner )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741734, 2757108);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, a2, 2757108LL);
    }
    *(_DWORD *)(a2 + 240) = NtfsGetOwnerId(a1, Owner, 1, 0LL);
    *(_DWORD *)(a2 + 4) |= 0x10u;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      NtfsUpdateStandardInformation(a1, a2);
    else
      NtfsGrowStandardInformation(a1, a2);
    *(_QWORD *)(a2 + 200) = NtfsInitializeQuotaControlBlock(v4, *(_DWORD *)(a2 + 240));
    NtfsCalculateQuotaAdjustment(a1, a2, v7);
    if ( v7[0] || (*(_DWORD *)(v4 + 4456) & 0x800) != 0 )
      NtfsUpdateFileQuota(a1, a2, 0);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL));
  }
  return 0LL;
}
