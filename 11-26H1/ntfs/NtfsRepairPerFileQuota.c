/*
 * XREFs of NtfsRepairPerFileQuota @ 0x1400E7820
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1401213C0 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1401216A4 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsGrowStandardInformation @ 0x140175DE4 (NtfsGrowStandardInformation.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x14017FD28 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsRepairPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  NTSTATUS OwnerSecurityDescriptor; // eax
  unsigned __int32 v7; // esi
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF
  PSID Owner[5]; // [rsp+40h] [rbp-28h] BYREF
  BOOLEAN OwnerDefaulted; // [rsp+88h] [rbp+20h] BYREF

  v8 = 0LL;
  Owner[0] = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  Owner[1] = (PSID)v4;
  OwnerDefaulted = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 320) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 320) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 320) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 288LL) + 184LL) != a2 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 136), 0);
    *(_DWORD *)(a2 + 264) = 0;
    if ( *(_QWORD *)(a2 + 120) )
      NtfsDereferenceQuotaControlBlock(v4, a2 + 120, 0LL);
    if ( !*(_QWORD *)(a2 + 208) )
      NtfsLoadSecurityDescriptor(a1, a2);
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(
                                (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
                                Owner,
                                &OwnerDefaulted);
    v7 = OwnerSecurityDescriptor;
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && OwnerSecurityDescriptor != -1073741807
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0x2A125Cu);
      }
      NtfsRaiseStatusInternal(a1, v7, 0LL, a2, 2757212LL);
    }
    if ( !Owner[0] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000005A, 0x2A1261u);
      NtfsRaiseStatusInternal(a1, 3221225562LL, 0LL, a2, 2757217LL);
    }
    *(_DWORD *)(a2 + 264) = NtfsGetOwnerId(a1, Owner[0]);
    *(_DWORD *)(a2 + 4) |= 0x10u;
    if ( _bittest((const signed __int32 *)(a2 + 4), 0xBu) )
      NtfsUpdateStandardInformation(a1, a2);
    else
      NtfsGrowStandardInformation(a1, a2);
    *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(v4, *(unsigned int *)(a2 + 264));
    NtfsCalculateQuotaAdjustment(a1, a2, &v8);
    if ( v8 || _bittest((const signed __int32 *)(v4 + 4504), 0xBu) )
      NtfsUpdateFileQuota(a1, a2, 0);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 184LL), 0);
  }
  return 0LL;
}
