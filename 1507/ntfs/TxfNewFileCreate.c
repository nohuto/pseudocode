/*
 * XREFs of TxfNewFileCreate @ 0x1C01B206C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00142FC (RemoveReferenceSharedSecurityUnsafe.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C0040788 (TxfCurrentWritableVersion.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DC394 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01AA6F4 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01AF730 (TxfFillLogRecFileNameAttribute.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C01B062C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01B89E8 (TxfWriteAttributeLogRecord.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01BE5A4 (TxfAddTxfFileIdInternal.c)
 *     TxfGenerateTxfFileId @ 0x1C01BEA54 (TxfGenerateTxfFileId.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01C71BC (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C01C7584 (TxfAddLogRecAlignment.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

void __fastcall TxfNewFileCreate(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 *a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v11; // rsi
  __int64 v12; // rbx
  unsigned __int16 *v13; // rdi
  _WORD *PoolWithTag; // r14
  __int64 v15; // rbx
  unsigned __int16 v16; // cx
  int v17; // ecx
  _DWORD *v18; // rbx
  int v19; // edi
  int v20; // edx
  __int64 v21; // rcx
  _WORD *v22; // rdi
  unsigned __int16 *v23; // rbx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // [rsp+20h] [rbp-178h]
  __int64 v27; // [rsp+40h] [rbp-158h]
  _WORD v28[2]; // [rsp+70h] [rbp-128h] BYREF
  char v29; // [rsp+74h] [rbp-124h]
  int v30; // [rsp+78h] [rbp-120h] BYREF
  __int16 *v31; // [rsp+80h] [rbp-118h]
  unsigned __int16 *v32; // [rsp+88h] [rbp-110h] BYREF
  _WORD *v33; // [rsp+90h] [rbp-108h] BYREF
  __int64 v34; // [rsp+98h] [rbp-100h] BYREF
  _WORD *v35; // [rsp+A0h] [rbp-F8h]
  __int64 v36; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-E8h] BYREF
  _DWORD *v38; // [rsp+B8h] [rbp-E0h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-D8h] BYREF
  __int16 v40; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-C8h]
  __int64 v42; // [rsp+D8h] [rbp-C0h]
  int v43; // [rsp+E0h] [rbp-B8h]
  int v44; // [rsp+E4h] [rbp-B4h]
  __int64 v45; // [rsp+E8h] [rbp-B0h]
  _WORD *v46; // [rsp+F0h] [rbp-A8h] BYREF
  _DWORD v47[22]; // [rsp+F8h] [rbp-A0h]

  v33 = a2;
  v31 = a6;
  v37 = a9;
  v11 = *(_QWORD *)(a8 + 168);
  v42 = v11;
  v12 = *(_QWORD *)(a1 + 360);
  v36 = v12;
  v35 = 0LL;
  v38 = 0LL;
  v29 = 0;
  v40 = 2 * *(unsigned __int8 *)(a3 + 64);
  v41 = a3 + 66;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v13 = (unsigned __int16 *)(a5 + 16);
      v31 = &v40;
      v12 = v36;
      goto LABEL_6;
    }
    v31 = 0LL;
  }
  v13 = (unsigned __int16 *)&v40;
LABEL_6:
  v32 = v13;
  TxfGenerateTxfFileId(*(_QWORD *)(v11 + 280), &v39);
  v30 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x67667854u);
  v35 = PoolWithTag;
  v46 = PoolWithTag;
  v47[0] = 200;
  v28[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (*(_DWORD *)(v12 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 1;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(v11 + 8);
  v15 = v39;
  *((_QWORD *)PoolWithTag + 1) = v39;
  v16 = ((*(_DWORD *)(v11 + 160) & 0x10000000) != 0) | PoolWithTag[98];
  PoolWithTag[98] = v16;
  v17 = (a7 != 0 ? 4 : 0) | v16;
  PoolWithTag[98] = v17;
  PoolWithTag[98] = v17 | 2;
  v45 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  *((_DWORD *)PoolWithTag + 46) = *(unsigned __int16 *)(v45 + 24);
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v46,
    (unsigned int)v28,
    (unsigned int)&v30,
    (__int64)(PoolWithTag + 48),
    (__int64)v33);
  *((_QWORD *)PoolWithTag + 10) = v15;
  TxfFillLogRecFileNameAttribute(
    (int)&v46,
    (int)v28,
    (int)&v30,
    (__int64)(PoolWithTag + 56),
    v11,
    (__int64)v13,
    (__int64)v31,
    1);
  v18 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(v11 + 88), *(_DWORD *)(v11 + 248));
  v38 = v18;
  v29 = 1;
  v19 = v30;
  v44 = v30;
  TxfAddLogRecAlignment(&v46, v28, &v30, 8LL);
  *((_DWORD *)PoolWithTag + 47) = v30;
  v20 = v18[6] - 20;
  *((_DWORD *)PoolWithTag + 48) = v20;
  v21 = 2LL * v28[0];
  v47[2 * v21] = v20;
  *(_QWORD *)&v47[2 * v21 - 2] = v18 + 7;
  ++v28[0];
  v43 = (*(_BYTE *)PoolWithTag & 2) != 0 ? v19 : 0;
  v34 = TxfTransWriteLogArray(v36, (unsigned int)&v46, v28[0], 0, a1, 1, 1, v43, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  v35 = 0LL;
  v22 = v33;
  TxfAddTxfFileIdInternal(a1, 0, (__int64)&v34, v37);
  v23 = v32;
  TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)v22, v11, v32, 0);
  if ( *(_DWORD *)(a8 + 240) == 128 && *(_WORD *)(a8 + 248) )
  {
    v34 = TxfWriteAttributeLogRecord(a1, v11, 128, (int)a8 + 248, 0LL, 0, 1, 1, 17);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v11,
      v24,
      v25,
      v26,
      0,
      (*(_DWORD *)(v11 + 4) & 0x100000) == 0,
      &v34,
      &v34,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 672LL));
  RemoveReferenceSharedSecurityUnsafe(&v38);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 672LL));
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 360),
    v11,
    (__int64)v22,
    a3 + 8,
    *(_BYTE *)(a3 + 65),
    v23,
    v31,
    v27,
    &v37,
    &v33,
    &v32,
    &v36,
    0LL);
  *(_WORD *)v37 |= 0x10u;
  if ( v33 )
    *v33 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)v22 + 64) + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL), 1u);
  *(_DWORD *)(*(_QWORD *)(v11 + 296) + 20LL) = 1;
  _InterlockedOr((volatile signed __int32 *)(TxfCurrentWritableVersion(*(_QWORD *)(a8 + 512), 1, 0) + 8), 4u);
  *(_DWORD *)(*(_QWORD *)(a8 + 512) + 24LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)(v11 + 296) + 4LL) |= 0x8100u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL));
}
