/*
 * XREFs of NtfsDeleteAttributeAllocation @ 0x14019B2D8
 * Callers:
 *     NtfsDeleteAllocationInternal @ 0x1401694E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsMergeFileRecords2 @ 0x140199CE4 (NtfsMergeFileRecords2.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsRestartChangeMapping @ 0x14019B110 (NtfsRestartChangeMapping.c)
 *     NtfsGetSizeForMappingPairs @ 0x14019D230 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x14019D5E0 (NtfsBuildMappingPairs.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 */

void __fastcall NtfsDeleteAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, char a6)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  char v10; // cl
  __int64 v11; // r8
  __int64 v12; // r14
  unsigned int v13; // r13d
  _BYTE *PoolWithTag; // rsi
  __int64 v15; // rbx
  int v16; // r9d
  unsigned int v17; // r12d
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r8
  int v21; // r13d
  __int64 *Src; // rbx
  int v23; // edx
  __int64 *v24; // rcx
  __int64 v25; // r14
  unsigned int v26; // r15d
  LARGE_INTEGER v27; // rax
  LARGE_INTEGER *v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rdx
  int v31; // r8d
  signed __int64 v32; // r9
  signed __int64 v33; // r10
  size_t Size; // [rsp+30h] [rbp-108h]
  __int64 v35; // [rsp+70h] [rbp-C8h] BYREF
  int v36; // [rsp+78h] [rbp-C0h]
  int v37[2]; // [rsp+80h] [rbp-B8h]
  _BYTE *v38; // [rsp+88h] [rbp-B0h]
  __int64 v39; // [rsp+90h] [rbp-A8h]
  void **v40; // [rsp+98h] [rbp-A0h]
  int v41[4]; // [rsp+A0h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  *(_QWORD *)v37 = a1;
  v35 = 0LL;
  v39 = *(_QWORD *)(a2 + 192);
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(_QWORD *)(v8 + 96);
  v10 = *(_BYTE *)(v9 + 492);
  if ( a5[6] )
    v11 = *(unsigned int *)(a5[4] + 16LL);
  else
    v11 = *(unsigned int *)(v8 + 8);
  v40 = (void **)(a5 + 2);
  NtfsPinMappedData(a1, *(_QWORD *)(v9 + 48), v11 << v10, *(unsigned int *)(v9 + 360), a5 + 2);
  v12 = *a5;
  *(_QWORD *)v41 = a5[1];
  v36 = v12 - v41[0];
  v13 = (NtfsGetSizeForMappingPairs((int)a2 + 400, (__int64)&v35) + 7) & 0xFFFFFFF8;
  PoolWithTag = Source1;
  v38 = Source1;
  if ( v13 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v13 + 8, 0x4146744Eu);
    v38 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v13);
  NtfsBuildMappingPairs(*(_QWORD *)v37, a2 + 400, *(_QWORD *)(v12 + 16), &v35, PoolWithTag);
  v15 = *(unsigned __int16 *)(v12 + 32);
  v16 = RtlCompareMemory(PoolWithTag, (const void *)(v12 + v15), v13);
  v17 = v16 + v15;
  v18 = *(_QWORD *)(a2 + 184);
  if ( a5[6] )
    v19 = *(unsigned int *)(a5[4] + 16LL);
  else
    v19 = *(unsigned int *)(v18 + 8);
  v20 = v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL);
  v21 = v13 - v16;
  Src = (__int64 *)&PoolWithTag[v16];
  v23 = *(_DWORD *)(v12 + 4) - v17;
  v24 = (__int64 *)(v12 + v17);
  v25 = v39;
  v26 = v36;
  v27 = NtfsWriteLog(
          *(__int64 *)v37,
          *(_QWORD *)(v39 + 48),
          *v40,
          9,
          Src,
          v21,
          9,
          v24,
          v23,
          v20,
          v36,
          v17,
          *(_DWORD *)(v39 + 360));
  v28 = *(LARGE_INTEGER **)v41;
  *(LARGE_INTEGER *)(*(_QWORD *)v41 + 8LL) = v27;
  LODWORD(Size) = v21;
  NtfsRestartChangeMapping(
    *(__int64 *)v37,
    v29,
    (__int64)v28,
    v26,
    v17,
    Src,
    Size,
    (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
    a2);
  if ( a6 )
  {
    v30 = ++v35 << *(_BYTE *)(v25 + 488);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v30 && *(_QWORD *)(a2 + 464) > v30 )
      *(_QWORD *)(a2 + 464) = v30;
    *(_QWORD *)(a2 + 24) = v30;
    if ( *(_QWORD *)(a2 + 40) <= v30 )
      goto LABEL_24;
    v31 = *(_DWORD *)(a2 + 200);
    if ( (v31 & 0x20000) != 0 )
    {
      v32 = *(_QWORD *)(a2 + 464);
      if ( v32 < v30 )
      {
LABEL_22:
        *(_QWORD *)(a2 + 464) = v30;
        goto LABEL_23;
      }
      if ( *(_QWORD *)(a2 + 40) > v30 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v30 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v33 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v33 < v32 )
            *(_QWORD *)(a2 + 464) = v33;
          goto LABEL_23;
        }
        goto LABEL_22;
      }
    }
LABEL_23:
    *(_QWORD *)(a2 + 40) = v30;
LABEL_24:
    if ( *(_QWORD *)(a2 + 32) > v30 )
      *(_QWORD *)(a2 + 32) = v30;
    if ( v30 < *(_QWORD *)(a2 + 464) && (*(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0) )
      *(_QWORD *)(a2 + 464) = v30;
  }
  if ( PoolWithTag != Source1 )
    ExFreePoolWithTag(PoolWithTag, 0);
}
