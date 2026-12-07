/*
 * XREFs of NtfsMoveQuotaOwner
 * Callers:
 *     NtfsModifySecurity
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsGetOwnerId
 *     NtfsInitializeQuotaControlBlock
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 */

void __fastcall NtfsMoveQuotaOwner(_QWORD *a1, __int64 a2, void *a3, __int64 a4)
{
  NTSTATUS OwnerSecurityDescriptor; // eax
  int v8; // esi
  int OwnerId; // r12d
  __int64 v10; // r9
  __int64 v11; // rcx
  BOOLEAN OwnerDefaulted[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A0h] BYREF
  PSID Owner; // [rsp+60h] [rbp-98h] BYREF
  __int64 v15[17]; // [rsp+70h] [rbp-88h] BYREF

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
        && OwnerSecurityDescriptor != STATUS_MORE_PROCESSING_REQUIRED
        && OwnerSecurityDescriptor != STATUS_END_OF_FILE
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, OwnerSecurityDescriptor, 0x2A0CFDu);
      }
      NtfsRaiseStatusInternal((__int64)a1, v8, 0, a2, 2755837LL);
    }
    if ( Owner )
    {
      OwnerId = NtfsGetOwnerId(a1, Owner, 1, 0LL);
      if ( OwnerId != *(_DWORD *)(a2 + 264) )
      {
        memset(v15, 0, 0x58uLL);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL), 0);
        if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x8E002A0D36LL, v10, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x8E002A0D36LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2A0D36u);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 2755894LL);
        }
        v13 = -*(_QWORD *)(*(unsigned __int16 *)(v15[0] + 20) + v15[0] + 56);
        NtfsCleanupAttributeContext(v15[0], v15);
        NtfsUpdateFileQuota((__int64)a1, a2, &v13, 1, 0);
        if ( a4 )
        {
          *(_QWORD *)a4 = -v13;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(a2 + 120);
          *(_WORD *)(a4 + 16) |= 1u;
        }
        *(_DWORD *)(a2 + 264) = OwnerId;
        *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 96), OwnerId);
        v13 = -v13;
        NtfsUpdateFileQuota((__int64)a1, a2, &v13, 1, 1);
        *(_DWORD *)(a2 + 4) |= 0x10u;
        NtfsCleanupAttributeContext(v11, v15);
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL) + 184LL), 0);
      }
    }
  }
}
