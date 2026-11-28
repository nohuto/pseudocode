/*
 * XREFs of NtfsMoveQuotaOwner @ 0x14011FA94
 * Callers:
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1401216A4 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsMoveQuotaOwner(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  NTSTATUS OwnerSecurityDescriptor; // eax
  unsigned __int32 v8; // esi
  unsigned int OwnerId; // r12d
  int v10; // r9d
  __int64 v11; // rcx
  BOOLEAN OwnerDefaulted[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A0h]
  PSID Owner; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v15[17]; // [rsp+70h] [rbp-88h] BYREF

  v13 = 0LL;
  Owner = 0LL;
  OwnerDefaulted[0] = 0;
  if ( *(_QWORD *)(a2 + 120) )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(a3, &Owner, OwnerDefaulted);
    v8 = OwnerSecurityDescriptor;
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && OwnerSecurityDescriptor != -1073741807
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0x2A0CFDu);
      }
      NtfsRaiseStatusInternal(a1, v8, 0LL, a2, 2755837LL);
    }
    if ( Owner )
    {
      OwnerId = NtfsGetOwnerId(a1, Owner);
      if ( OwnerId != *(_DWORD *)(a2 + 264) )
      {
        memset(v15, 0, 0x58uLL);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL), 0);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2755894, v10, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8E002A0D36LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A0D36u);
          NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 2755894LL);
        }
        v13 = -*(_QWORD *)(*(unsigned __int16 *)(v15[0] + 20LL) + v15[0] + 56LL);
        NtfsCleanupAttributeContext(v15[0], v15);
        NtfsUpdateFileQuota(a1, a2, 0);
        if ( a4 )
        {
          *(_QWORD *)a4 = -v13;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(a2 + 120);
          *(_WORD *)(a4 + 16) |= 1u;
        }
        *(_DWORD *)(a2 + 264) = OwnerId;
        *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 96), OwnerId);
        v13 = -v13;
        NtfsUpdateFileQuota(a1, a2, 1);
        *(_DWORD *)(a2 + 4) |= 0x10u;
        NtfsCleanupAttributeContext(v11, v15);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL) + 184LL), 0);
      }
    }
  }
}
