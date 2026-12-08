/*
 * XREFs of NtfsModifySecurity
 * Callers:
 *     NtfsCommonSetSecurityInfo
 * Callees:
 *     memset
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteAttributeRecord
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsDereferenceSharedSecurity
 *     NtfsGrowStandardInformation
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupInFileRecord
 *     NtfsMoveQuotaOwner
 *     NtfsRaiseStatusInternal
 *     NtfsSetFcbSecurityFromDescriptor
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsStoreSecurityDescriptor
 *     NtfsUpdateStandardInformation
 *     TxfModifySecurity
 */

__int64 __fastcall NtfsModifySecurity(
        _QWORD *a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        ULONG *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  volatile signed __int32 **v8; // r15
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v10; // eax
  unsigned int v11; // r14d
  ULONG v12; // r13d
  PVOID *QuadPart; // r12
  volatile signed __int32 *v14; // r13
  ULONG v15; // ebx
  __int16 *v16; // rax
  __int64 v17; // rcx
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+58h] [rbp-E0h] BYREF
  ULONG v20; // [rsp+60h] [rbp-D8h]
  ULONG v21; // [rsp+64h] [rbp-D4h]
  volatile signed __int32 *v22; // [rsp+68h] [rbp-D0h] BYREF
  PVOID *v23; // [rsp+70h] [rbp-C8h] BYREF
  ULONG LowPart; // [rsp+78h] [rbp-C0h]
  volatile signed __int32 *v25; // [rsp+80h] [rbp-B8h]
  UNICODE_STRING v26; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v27[2]; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-90h]
  int *v29[12]; // [rsp+B0h] [rbp-88h] BYREF

  v23 = 0LL;
  v21 = 0;
  v8 = (volatile signed __int32 **)&a3[26];
  if ( !a3[26].QuadPart )
  {
    NtfsLoadSecurityDescriptor(a1, (__int64)a3);
  }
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
      && v10 != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(v10 + 2147483643) > 1
      && v10 != STATUS_END_OF_FILE
      && v10 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v10, 0x1F04B9u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v11, 0, 0, 2032825LL);
  }
  v12 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1F04CCu);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 2032844LL);
  }
  QuadPart = (PVOID *)a3[15].QuadPart;
  v23 = QuadPart;
  LowPart = a3[33].LowPart;
  v21 = LowPart;
  if ( *(_QWORD *)(a3[12].QuadPart + 104) )
  {
    v25 = 0LL;
    v22 = 0LL;
    v20 = 0;
    *(_OWORD *)v27 = 0LL;
    v28 = 0LL;
    v14 = NtfsCacheSharedSecurityByDescriptor(a1, ObjectsSecurityDescriptor, v12, 1, 1);
    v25 = v14;
    memset(v29, 0, 0x58uLL);
    v22 = *v8;
    v15 = a3[35].LowPart;
    v20 = v15;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)&a3[27].QuadPart, 0);
    NtfsMoveQuotaOwner(a1, (__int64)a3, ObjectsSecurityDescriptor, (unsigned __int64)v27 & -(__int64)(a1[50] != 0LL));
    *v8 = v14;
    a3[35].LowPart = *((_DWORD *)v14 + 3);
    if ( (a3->HighPart & 0x800) == 0 )
    {
      NtfsGrowStandardInformation((__int64)a1, (__int64)a3);
    }
    if ( !v15 )
    {
      if ( NtfsLookupInFileRecord((__int64)a1, (__int64)a3, &a3[1], 80LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
      {
        *(_QWORD *)&v26.Length = 0x20000LL;
        v26.Buffer = (PWCH)&word_140066E08;
        NtfsDeleteAttributeRecord((__int64)a1, (__int64)a3, 7, v29);
        v16 = NtfsCreateScb((__int64)a1, (__int64)a3, 80, &v26, 1, 0LL, 0LL);
        if ( v16 )
        {
          *((_DWORD *)v16 + 128) |= 0x40u;
        }
      }
    }
    if ( a1[50] )
    {
      TxfModifySecurity(a1, a2, a3, LowPart, v15, (__int64)v27);
    }
    NtfsUpdateStandardInformation((__int64)a1, (__int64)a3, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsCleanupAttributeContext(v17, v29);
    NtfsDereferenceSharedSecurity(&v22);
    ExReleasePushLockEx((__int64)&a3[27], 0LL);
  }
  else
  {
    NtfsMoveQuotaOwner(a1, (__int64)a3, ObjectsSecurityDescriptor, 0LL);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)&a3[27].QuadPart, 0);
    NtfsDereferenceSharedSecurity(v8);
    NtfsSetFcbSecurityFromDescriptor((__int64)a1, (__int64)a3, ObjectsSecurityDescriptor, v12, 1, 1);
    ExReleasePushLockEx((__int64)&a3[27], 0LL);
    NtfsStoreSecurityDescriptor(a1, a3, 1);
    NtfsUpdateStandardInformation((__int64)a1, (__int64)a3, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( (PVOID *)a3[15].QuadPart != QuadPart && QuadPart )
  {
    NtfsDereferenceQuotaControlBlock(a3[12].QuadPart, &v23, 0);
  }
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  a3[23].LowPart |= 0x100u;
  return v11;
}
