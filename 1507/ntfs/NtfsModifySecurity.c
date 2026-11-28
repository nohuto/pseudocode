/*
 * XREFs of NtfsModifySecurity @ 0x1C00F5CA0
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C00F58BC (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00142FC (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C001B72C (NtfsDereferenceSharedSecurity.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C0037848 (EvaluateCurrentState.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00AF7D0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsMoveQuotaOwner @ 0x1C00F60D0 (NtfsMoveQuotaOwner.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0104430 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C015E898 (NtfsGrowStandardInformation.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0192430 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsSetFcbSecurityFromDescriptorUnsafe @ 0x1C019842C (NtfsSetFcbSecurityFromDescriptorUnsafe.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01984A8 (NtfsStoreSecurityDescriptor.c)
 *     TxfModifySecurity @ 0x1C01B10BC (TxfModifySecurity.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  _DWORD **v8; // r14
  GENERIC_MAPPING *GenericMapping; // rax
  int v10; // eax
  unsigned int v11; // r12d
  ULONG v12; // r15d
  __int64 v13; // r13
  _DWORD *v14; // r15
  int v15; // eax
  int v16; // eax
  int v17; // esi
  PSLIST_ENTRY Scb; // rax
  __int64 v19; // rcx
  int v20; // eax
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+50h] [rbp-E8h] BYREF
  _DWORD *v23; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-D8h] BYREF
  int v25; // [rsp+68h] [rbp-D0h]
  int v26; // [rsp+6Ch] [rbp-CCh]
  int v27; // [rsp+70h] [rbp-C8h]
  int v28; // [rsp+74h] [rbp-C4h]
  _DWORD *v29; // [rsp+78h] [rbp-C0h]
  const void *v30[2]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v31[4]; // [rsp+90h] [rbp-A8h] BYREF
  int *v32[12]; // [rsp+B0h] [rbp-88h] BYREF

  v24 = 0LL;
  v25 = 0;
  v8 = (_DWORD **)(a3 + 192);
  if ( !*(_QWORD *)(a3 + 192) )
    NtfsLoadSecurityDescriptor(a1, a3);
  ObjectsSecurityDescriptor = *v8 + 7;
  GenericMapping = IoGetFileObjectGenericMapping();
  v10 = SeSetSecurityDescriptorInfo(
          0LL,
          a4,
          ModificationDescriptor,
          &ObjectsSecurityDescriptor,
          PagedPool,
          GenericMapping);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v10, 2032745);
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2032745LL);
  }
  v12 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v12 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2032758);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032758LL);
  }
  v13 = *(_QWORD *)(a3 + 200);
  v24 = v13;
  v26 = *(_DWORD *)(a3 + 240);
  v25 = v26;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 88) + 104LL) )
  {
    v23 = 0LL;
    v14 = NtfsCacheSharedSecurityByDescriptor(a1, (__int64)ObjectsSecurityDescriptor, v12, 1);
    v29 = v14;
    memset(v32, 0, 0x58uLL);
    if ( *(_QWORD *)(a1 + 360) )
      memset(v31, 0, 24);
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor);
    v23 = *v8;
    v27 = *(_DWORD *)(a3 + 248);
    v28 = v27;
    LOBYTE(v15) = EvaluateCurrentState((int **)&reg_FeatureDescriptors_a);
    if ( v15 )
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a3 + 88) + 672LL));
    *v8 = v14;
    LOBYTE(v16) = EvaluateCurrentState((int **)&reg_FeatureDescriptors_a);
    if ( v16 )
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a3 + 88) + 672LL));
    *(_DWORD *)(a3 + 248) = v14[3];
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    v17 = v27;
    if ( !v27 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
      {
        LODWORD(v30[0]) = 0x20000;
        v30[1] = qword_1C012FAA0;
        NtfsDeleteAttributeRecord(a1, a3, 7, v32);
        Scb = NtfsCreateScb(a1, a3, 80, v30, 1, 0LL, 0LL);
        if ( Scb )
          LODWORD(Scb[31].Next) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 360) )
      TxfModifySecurity(a1, v17, (__int64)v31);
    NtfsUpdateStandardInformation(a1, a3);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v19, v32);
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a3 + 88), &v23);
  }
  else
  {
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor);
    LOBYTE(v20) = EvaluateCurrentState((int **)&reg_FeatureDescriptors_a);
    if ( v20 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a3 + 88) + 672LL));
      RemoveReferenceSharedSecurityUnsafe(v8);
      NtfsSetFcbSecurityFromDescriptorUnsafe(a1, a3, ObjectsSecurityDescriptor, v12);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a3 + 88) + 672LL));
    }
    else
    {
      NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a3 + 88), v8);
      NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v12, 1);
    }
    NtfsStoreSecurityDescriptor(a1, a3, 1);
    NtfsUpdateStandardInformation(a1, a3);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 200) != v13 && v13 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 88), &v24, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 168) |= 0x100u;
  return v11;
}
