/*
 * XREFs of NtfsDeleteAttributeAllocation
 * Callers:
 *     MoveAttributeToOwnRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsMergeFileRecords2
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsBuildMappingPairs
 *     NtfsGetSizeForMappingPairs
 *     NtfsPinMappedData
 *     NtfsRestartChangeMapping
 *     NtfsWriteLog
 */

void __fastcall NtfsDeleteAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _QWORD *a5, char a6)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  char v11; // cl
  __int64 v12; // r8
  __int64 v13; // r14
  int v14; // eax
  int v15; // edx
  int v16; // eax
  unsigned int v17; // r13d
  _BYTE *PoolWithTag; // rsi
  __int64 v19; // rbx
  int v20; // r9d
  unsigned int v21; // r12d
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r8
  int v25; // r13d
  unsigned __int64 *Src; // rbx
  int v27; // edx
  unsigned __int64 *v28; // rcx
  __int64 v29; // r14
  unsigned int v30; // r15d
  LARGE_INTEGER v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rdx
  int v35; // r8d
  signed __int64 v36; // r9
  signed __int64 v37; // r10
  size_t Size; // [rsp+30h] [rbp-108h]
  __int64 v39; // [rsp+70h] [rbp-C8h] BYREF
  int v40; // [rsp+78h] [rbp-C0h]
  int v41[2]; // [rsp+80h] [rbp-B8h]
  _BYTE *v42; // [rsp+88h] [rbp-B0h]
  __int64 v43; // [rsp+90h] [rbp-A8h]
  void **v44; // [rsp+98h] [rbp-A0h]
  int v45[4]; // [rsp+A0h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  *(_QWORD *)v41 = a1;
  v39 = 0LL;
  v43 = *(_QWORD *)(a2 + 192);
  v9 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(v9 + 96);
  v11 = *(_BYTE *)(v10 + 492);
  if ( a5[6] )
  {
    v12 = *(unsigned int *)(a5[4] + 16LL);
  }
  else
  {
    v12 = *(unsigned int *)(v9 + 8);
  }
  v44 = (void **)(a5 + 2);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(v10 + 48),
    (LARGE_INTEGER)(v12 << v11),
    *(unsigned int *)(v10 + 360),
    (PVOID *)a5 + 2);
  v13 = *a5;
  *(_QWORD *)v45 = a5[1];
  v40 = v13 - v45[0];
  v14 = *(unsigned __int8 *)(v13 + 9);
  v15 = *(_DWORD *)(v13 + 4);
  if ( (_BYTE)v14 )
  {
    v15 -= (2 * v14 + 7) & 0xFFFFFFF8;
    v16 = *(unsigned __int16 *)(v13 + 10);
  }
  else
  {
    v16 = *(unsigned __int16 *)(v13 + 32);
  }
  v17 = (NtfsGetSizeForMappingPairs(a2 + 400, v15 - v16, *(_QWORD *)(v13 + 16), a4, &v39) + 7) & 0xFFFFFFF8;
  PoolWithTag = Source1;
  v42 = Source1;
  if ( v17 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v17 + 8, 'AFtN');
    v42 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v17);
  NtfsBuildMappingPairs(*(__int64 *)v41, a2 + 400, *(_QWORD *)(v13 + 16), &v39, PoolWithTag);
  v19 = *(unsigned __int16 *)(v13 + 32);
  v20 = RtlCompareMemory(PoolWithTag, (const void *)(v13 + v19), v17);
  v21 = v20 + v19;
  v22 = *(_QWORD *)(a2 + 184);
  if ( a5[6] )
  {
    v23 = *(unsigned int *)(a5[4] + 16LL);
  }
  else
  {
    v23 = *(unsigned int *)(v22 + 8);
  }
  v24 = v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL);
  v25 = v17 - v20;
  Src = (unsigned __int64 *)&PoolWithTag[v20];
  v27 = *(_DWORD *)(v13 + 4) - v21;
  v28 = (unsigned __int64 *)(v13 + v21);
  v29 = v43;
  v30 = v40;
  v31 = NtfsWriteLog(
          *(__int64 *)v41,
          *(_CC_FILE_SIZES **)(v43 + 48),
          *v44,
          9,
          Src,
          v25,
          9,
          v28,
          v27,
          v24,
          v40,
          v21,
          *(_DWORD *)(v43 + 360));
  v32 = *(_QWORD *)v45;
  *(LARGE_INTEGER *)(*(_QWORD *)v45 + 8LL) = v31;
  LODWORD(Size) = v25;
  NtfsRestartChangeMapping(*(__int64 *)v41, v33, v32, v30, v21, Src, Size, (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL), a2);
  if ( a6 )
  {
    v34 = ++v39 << *(_BYTE *)(v29 + 488);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v34 && *(_QWORD *)(a2 + 464) > v34 )
    {
      *(_QWORD *)(a2 + 464) = v34;
    }
    *(_QWORD *)(a2 + 24) = v34;
    if ( *(_QWORD *)(a2 + 40) <= v34 )
    {
      goto LABEL_27;
    }
    v35 = *(_DWORD *)(a2 + 200);
    if ( (v35 & 0x20000) != 0 )
    {
      v36 = *(_QWORD *)(a2 + 464);
      if ( v36 < v34 )
      {
LABEL_25:
        *(_QWORD *)(a2 + 464) = v34;
        goto LABEL_26;
      }
      if ( *(_QWORD *)(a2 + 40) > v34 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v34 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v37 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v37 < v36 )
          {
            *(_QWORD *)(a2 + 464) = v37;
          }
          goto LABEL_26;
        }
        goto LABEL_25;
      }
    }
LABEL_26:
    *(_QWORD *)(a2 + 40) = v34;
LABEL_27:
    if ( *(_QWORD *)(a2 + 32) > v34 )
    {
      *(_QWORD *)(a2 + 32) = v34;
    }
    if ( v34 < *(_QWORD *)(a2 + 464) && (*(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0) )
    {
      *(_QWORD *)(a2 + 464) = v34;
    }
  }
  if ( PoolWithTag != Source1 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
