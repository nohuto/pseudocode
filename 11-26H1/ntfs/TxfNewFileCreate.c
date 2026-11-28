/*
 * XREFs of TxfNewFileCreate @ 0x140197F8C
 * Callers:
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsDereferenceSharedSecurity @ 0x140020840 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x14016FBC4 (TxfAddUnicodeStringToLogRec.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x14016FDE4 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x14018D3D8 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140194440 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfGenerateTxfFileId @ 0x140196898 (TxfGenerateTxfFileId.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 *     TxfWriteAttributeLogRecord @ 0x1401986B8 (TxfWriteAttributeLogRecord.c)
 */

void __fastcall TxfNewFileCreate(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        unsigned __int16 *a6,
        int a7,
        __int64 a8,
        char *a9)
{
  __int64 v10; // rbx
  __int64 v11; // rdi
  unsigned __int16 *v12; // r12
  _WORD *PoolWithTag; // rsi
  __int16 v14; // ax
  __int16 v15; // cx
  __int64 v16; // r11
  unsigned int v17; // edx
  unsigned int v18; // r9d
  unsigned int v19; // ecx
  ULONG v20; // r8d
  __int64 v21; // rax
  ULONG v22; // eax
  __int16 v23; // r10
  __int64 v24; // rcx
  _QWORD *v25; // rsi
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int16 v28; // r15
  unsigned int v29; // r8d
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 i; // rcx
  int v34; // [rsp+20h] [rbp-178h]
  int v35; // [rsp+20h] [rbp-178h]
  int v36; // [rsp+40h] [rbp-158h]
  int v37; // [rsp+74h] [rbp-124h] BYREF
  unsigned int v38; // [rsp+78h] [rbp-120h] BYREF
  __int64 ullOffset; // [rsp+80h] [rbp-118h] BYREF
  __int64 v40; // [rsp+88h] [rbp-110h] BYREF
  unsigned __int16 *v41; // [rsp+90h] [rbp-108h]
  volatile signed __int32 *v42; // [rsp+98h] [rbp-100h] BYREF
  _WORD *v43; // [rsp+A0h] [rbp-F8h]
  LONGLONG v44; // [rsp+A8h] [rbp-F0h]
  _QWORD *v45; // [rsp+B0h] [rbp-E8h]
  _WORD *v46; // [rsp+B8h] [rbp-E0h] BYREF
  _WORD *v47; // [rsp+C0h] [rbp-D8h] BYREF
  __int128 v48; // [rsp+C8h] [rbp-D0h] BYREF
  char *v49; // [rsp+D8h] [rbp-C0h]
  __int64 v50; // [rsp+E0h] [rbp-B8h]
  CLFS_WRITE_ENTRY v51[6]; // [rsp+F0h] [rbp-A8h] BYREF

  v50 = a3;
  v45 = a2;
  v41 = a6;
  v49 = a9;
  v48 = 0LL;
  v10 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v11 = *(_QWORD *)(a8 + 184);
  v44 = *(_QWORD *)(a1 + 400);
  v40 = 0LL;
  v43 = 0LL;
  v42 = 0LL;
  LOWORD(v48) = 2 * *(unsigned __int8 *)(a3 + 64);
  *((_QWORD *)&v48 + 1) = a3 + 66;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v12 = (unsigned __int16 *)(a5 + 16);
      v41 = (unsigned __int16 *)&v48;
      goto LABEL_6;
    }
    v41 = 0LL;
  }
  v12 = (unsigned __int16 *)&v48;
LABEL_6:
  TxfGenerateTxfFileId(*(_QWORD *)(v11 + 320), &v40);
  v38 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 0x67667854u);
  v43 = PoolWithTag;
  v51[0].Buffer = PoolWithTag;
  v51[0].ByteLength = 200;
  LOWORD(v37) = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v14 = 0;
  if ( (*(_DWORD *)(v44 + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v14 = 2;
  }
  *PoolWithTag = v14 | 1;
  *((_DWORD *)PoolWithTag + 1) = 1;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(v11 + 8);
  *((_QWORD *)PoolWithTag + 1) = v40;
  PoolWithTag[98] |= (*(_DWORD *)(v11 + 176) & 0x10000000) != 0;
  v15 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v15;
  PoolWithTag[98] = v15 | 2;
  *((_DWORD *)PoolWithTag + 46) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL) + 24LL);
  TxfAddFileIdentityToLogRec(a1, (int)v51, (int)&v37, (int)&v38, (__int64)(PoolWithTag + 48), v45);
  *((_QWORD *)PoolWithTag + 10) = v40;
  TxfAddUnicodeStringToLogRec((__int64)v51, &v37, &v38, PoolWithTag + 56, v12);
  if ( v41 )
    TxfAddUnicodeStringToLogRec((__int64)v51, &v37, &v38, PoolWithTag + 58, v41);
  *((_BYTE *)PoolWithTag + 176) = 1;
  *(_OWORD *)(PoolWithTag + 60) = *(_OWORD *)(v11 + 128);
  *(_OWORD *)(PoolWithTag + 68) = *(_OWORD *)(v11 + 144);
  *(_OWORD *)(PoolWithTag + 76) = *(_OWORD *)(v11 + 160);
  *((_QWORD *)PoolWithTag + 21) = *(_QWORD *)(v11 + 176);
  v16 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(v11 + 96), *(_DWORD *)(v11 + 280));
  v42 = (volatile signed __int32 *)v16;
  v17 = v38;
  v18 = v38;
  if ( v38 + 7 < v38 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_38;
    v29 = 3222522;
    goto LABEL_37;
  }
  v19 = (v38 + 7) & 0xFFFFFFF8;
  v20 = v19 - v38;
  if ( v19 != v38 )
  {
    if ( v19 >= v38 )
    {
      v17 = (v38 + 7) & 0xFFFFFFF8;
      v38 = v17;
      v21 = (unsigned __int16)v37;
      v51[v21].Buffer = "        ";
      v51[v21].ByteLength = v20;
      LOWORD(v37) = v37 + 1;
      goto LABEL_14;
    }
    v38 = -1;
    if ( !NtfsStatusDebugFlags )
LABEL_38:
      ExRaiseStatus(-1073741437);
    v29 = 3222536;
LABEL_37:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v29);
    goto LABEL_38;
  }
LABEL_14:
  *((_DWORD *)PoolWithTag + 47) = v17;
  v22 = *(_DWORD *)(v16 + 24) - 20;
  *((_DWORD *)PoolWithTag + 48) = v22;
  v23 = v37;
  v24 = (unsigned __int16)v37;
  v51[v24].ByteLength = v22;
  v51[v24].Buffer = (PVOID)(v16 + 28);
  LOWORD(v37) = v23 + 1;
  ullOffset = TxfTransWriteLogArray(
                v44,
                v51,
                (unsigned __int16)(v23 + 1),
                0,
                a1,
                1,
                1,
                (*(_BYTE *)PoolWithTag & 2) != 0 ? v18 : 0,
                0LL).ullOffset;
  ExFreePoolWithTag(PoolWithTag, 0);
  v43 = 0LL;
  LOWORD(v37) = *(_WORD *)(v11 + 32);
  *(_QWORD *)(v11 + 312) = v40;
  TxfAddTxfDataAttribute(a1, *(_QWORD *)(v11 + 320), v11, v49, 0, 1, &ullOffset);
  v25 = v45;
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v45[23],
    v26,
    v27,
    v34,
    0,
    ~(*(_DWORD *)(v45[23] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &ullOffset,
    0LL,
    0LL,
    0LL);
  v28 = v37;
  while ( *(_WORD *)(v11 + 32) > v28 )
    NtfsReleaseFcbEx(a1, v11, 0);
  TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)v25, v11, v12, 0);
  if ( *(_DWORD *)(a8 + 256) == 128 && *(_WORD *)(a8 + 264) )
  {
    ullOffset = TxfWriteAttributeLogRecord(a1, v11, 128, (int)a8 + 264, 0LL, 0, 1, 1, 17);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v11,
      v30,
      v31,
      v35,
      0,
      ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
      &ullOffset,
      &ullOffset,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  NtfsDereferenceSharedSecurity(&v42);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 400),
    v11,
    (__int64)v25,
    v50 + 8,
    *(_BYTE *)(v50 + 65),
    v12,
    v41,
    v36,
    &v46,
    &v47,
    &v37,
    &v38,
    0LL);
  *v46 |= 0x10u;
  if ( v47 )
    *v47 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v25[66] + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL), 1u);
  *(_DWORD *)(*(_QWORD *)(v11 + 328) + 20LL) = 1;
  v32 = *(_QWORD *)(a8 + 528);
  if ( v32 )
  {
    for ( i = *(_QWORD *)(v32 + 56); i && *(_WORD *)(i + 304) && (*(_DWORD *)(i + 8) & 0x2000) != 0; i = *(_QWORD *)(i + 32) )
      ;
    if ( i && (*(_DWORD *)(i + 8) & 0x2001) != 0 )
      i = 0LL;
    v10 = i;
  }
  _InterlockedOr((volatile signed __int32 *)(v10 + 8), 4u);
  *(_DWORD *)(*(_QWORD *)(a8 + 528) + 24LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)(v11 + 328) + 4LL) |= 0x8100u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
}
