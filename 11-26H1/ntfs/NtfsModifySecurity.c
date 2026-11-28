/*
 * XREFs of NtfsModifySecurity @ 0x1401817E8
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x140181030 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x140020840 (NtfsDereferenceSharedSecurity.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsMoveQuotaOwner @ 0x14011FA94 (NtfsMoveQuotaOwner.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsGrowStandardInformation @ 0x140175DE4 (NtfsGrowStandardInformation.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x14017FD28 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x140194A80 (NtfsCacheSharedSecurityByDescriptor.c)
 *     TxfModifySecurity @ 0x140196088 (TxfModifySecurity.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x14026A9E8 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsStoreSecurityDescriptor @ 0x1402765DC (NtfsStoreSecurityDescriptor.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  volatile signed __int32 **v8; // r15
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v10; // eax
  unsigned __int32 v11; // r14d
  ULONG v12; // r13d
  PVOID *v13; // r12
  __int64 v14; // r13
  int v15; // ebx
  __int16 *v16; // rax
  __int64 v17; // rcx
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+58h] [rbp-E0h] BYREF
  int v20; // [rsp+60h] [rbp-D8h]
  int v21; // [rsp+64h] [rbp-D4h]
  volatile signed __int32 *v22; // [rsp+68h] [rbp-D0h] BYREF
  PVOID *v23; // [rsp+70h] [rbp-C8h] BYREF
  int v24; // [rsp+78h] [rbp-C0h]
  __int64 v25; // [rsp+80h] [rbp-B8h]
  UNICODE_STRING v26; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v27[2]; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-90h]
  int *v29[12]; // [rsp+B0h] [rbp-88h] BYREF

  v23 = 0LL;
  v21 = 0;
  v8 = (volatile signed __int32 **)(a3 + 208);
  if ( !*(_QWORD *)(a3 + 208) )
    NtfsLoadSecurityDescriptor(a1, a3);
  ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(*v8 + 7);
  GenericMapping = IoGetFileObjectGenericMapping();
  v10 = SeSetSecurityDescriptorInfoEx(
          0LL,
          a4,
          ModificationDescriptor,
          &ObjectsSecurityDescriptor,
          0x4000u,
          PoolType,
          GenericMapping);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v10 < 0xFFFFFFED
      && v10 != -1073741802
      && (unsigned int)(v10 + 2147483643) > 1
      && v10 != -1073741807
      && v10 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v10, 0x1F04B9u);
    }
    NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 2032825LL);
  }
  v12 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F04CCu);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 2032844LL);
  }
  v13 = *(PVOID **)(a3 + 120);
  v23 = v13;
  v24 = *(_DWORD *)(a3 + 264);
  v21 = v24;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 96) + 104LL) )
  {
    v25 = 0LL;
    v22 = 0LL;
    v20 = 0;
    *(_OWORD *)v27 = 0LL;
    v28 = 0LL;
    v14 = NtfsCacheSharedSecurityByDescriptor(a1, ObjectsSecurityDescriptor, v12, 1);
    v25 = v14;
    memset(v29, 0, 0x58uLL);
    v22 = *v8;
    v15 = *(_DWORD *)(a3 + 280);
    v20 = v15;
    ExAcquirePushLockExclusiveEx(a3 + 216, 0LL);
    NtfsMoveQuotaOwner(
      a1,
      a3,
      ObjectsSecurityDescriptor,
      (unsigned __int64)v27 & -(__int64)(*(_QWORD *)(a1 + 400) != 0LL));
    *v8 = (volatile signed __int32 *)v14;
    *(_DWORD *)(a3 + 280) = *(_DWORD *)(v14 + 12);
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v15 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
      {
        *(_QWORD *)&v26.Length = 0x20000LL;
        v26.Buffer = (PWCH)&word_140066E08;
        NtfsDeleteAttributeRecord(a1, a3, 7, v29);
        v16 = NtfsCreateScb(a1, a3, 80, &v26, 1, 0LL, 0LL);
        if ( v16 )
          *((_DWORD *)v16 + 128) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 400) )
      TxfModifySecurity(a1, v15, (__int64)v27);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v17, v29);
    NtfsDereferenceSharedSecurity(&v22);
    ExReleasePushLockEx(a3 + 216, 0LL);
  }
  else
  {
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor, 0LL);
    ExAcquirePushLockExclusiveEx(a3 + 216, 0LL);
    NtfsDereferenceSharedSecurity(v8);
    NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v12, 1, 1);
    ExReleasePushLockEx(a3 + 216, 0LL);
    NtfsStoreSecurityDescriptor(a1, a3, 1);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(PVOID **)(a3 + 120) != v13 && v13 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 96), &v23, 0);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 184) |= 0x100u;
  return v11;
}
