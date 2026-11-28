/*
 * XREFs of NtfsDeleteAttributeAllocation @ 0x1C00FD514
 * Callers:
 *     NtfsDeleteAllocationInternal @ 0x1C00E29E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsMergeFileRecords2 @ 0x1C00F7B10 (NtfsMergeFileRecords2.c)
 *     MoveAttributeToOwnRecord @ 0x1C00FC51C (MoveAttributeToOwnRecord.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BD050 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BD3F0 (NtfsBuildMappingPairs.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsRestartChangeMapping @ 0x1C00FD838 (NtfsRestartChangeMapping.c)
 */

void __fastcall NtfsDeleteAttributeAllocation(__int64 a1, _QWORD *a2, __int64 a3, __int64 *a4, PVOID *a5, char a6)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  char v11; // cl
  __int64 v12; // r8
  unsigned __int16 *v13; // rsi
  unsigned __int8 v14; // al
  int v15; // edx
  int v16; // eax
  unsigned int v17; // r15d
  _BYTE *PoolWithTag; // r14
  __int64 v19; // r12
  int v20; // r9d
  unsigned int v21; // r12d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // r15d
  __int64 *Src; // rbx
  __int64 v27; // r13
  LARGE_INTEGER v28; // rax
  int v29; // r8d
  int v30; // edx
  __int64 v31; // rbx
  size_t Size; // [rsp+30h] [rbp-108h]
  int v33; // [rsp+70h] [rbp-C8h]
  __int64 v34; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE *v35; // [rsp+80h] [rbp-B8h]
  int v36[2]; // [rsp+88h] [rbp-B0h]
  void **v37; // [rsp+90h] [rbp-A8h]
  int v38[2]; // [rsp+98h] [rbp-A0h]
  __int64 v39; // [rsp+A0h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  *(_QWORD *)v36 = a1;
  v39 = a2[22];
  v9 = a2[21];
  v10 = *(_QWORD *)(v9 + 88);
  v11 = *(_BYTE *)(v10 + 476);
  if ( a5[6] )
    v12 = *((unsigned int *)a5[4] + 4);
  else
    v12 = *(unsigned int *)(v9 + 8);
  v37 = a5 + 2;
  NtfsPinMappedData(a1, *(_QWORD *)(v10 + 48), (LARGE_INTEGER)(v12 << v11), *(_DWORD *)(v10 + 344), a5 + 2);
  v13 = (unsigned __int16 *)*a5;
  *(_QWORD *)v38 = a5[1];
  v33 = (_DWORD)v13 - v38[0];
  v14 = *((_BYTE *)v13 + 9);
  v15 = *((_DWORD *)v13 + 1);
  if ( v14 )
  {
    v15 -= (2 * v14 + 7) & 0xFFFFFFF8;
    v16 = v13[5];
  }
  else
  {
    v16 = v13[16];
  }
  v17 = (NtfsGetSizeForMappingPairs((__int64)(a2 + 48), v15 - v16, *((_QWORD *)v13 + 2), a4, &v34) + 7) & 0xFFFFFFF8;
  PoolWithTag = Source1;
  v35 = Source1;
  if ( v17 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v17 + 8, 0x4146744Eu);
    v35 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v17);
  NtfsBuildMappingPairs((__int64)(a2 + 48), *((_QWORD *)v13 + 2), &v34, PoolWithTag);
  v19 = v13[16];
  v20 = RtlCompareMemory(PoolWithTag, (char *)v13 + v19, v17);
  v21 = v20 + v19;
  if ( a5[6] )
  {
    v23 = *(_QWORD *)(a2[21] + 88LL);
    v24 = *((unsigned int *)a5[4] + 4);
  }
  else
  {
    v22 = a2[21];
    v23 = *(_QWORD *)(v22 + 88);
    v24 = *(unsigned int *)(v22 + 8);
  }
  v25 = v17 - v20;
  Src = (__int64 *)&PoolWithTag[v20];
  v27 = v39;
  v28 = NtfsWriteLog(
          *(__int64 *)v36,
          *(_QWORD *)(v39 + 48),
          *v37,
          9,
          Src,
          v25,
          9,
          (__int64 *)((char *)v13 + v21),
          *((_DWORD *)v13 + 1) - v21,
          v24 << *(_BYTE *)(v23 + 476),
          v33,
          v21,
          *(_DWORD *)(v39 + 344));
  v29 = v38[0];
  *(LARGE_INTEGER *)(*(_QWORD *)v38 + 8LL) = v28;
  LODWORD(Size) = v25;
  NtfsRestartChangeMapping(v36[0], v30, v29, v33, v21, Src, Size, a2[21] + 8LL, (__int64)a2);
  if ( a6 )
  {
    v31 = ++v34 << *(_BYTE *)(v27 + 472);
    a2[3] = v31;
    if ( a2[5] > v31 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 205213);
      a2[5] = v31;
    }
    if ( a2[4] > v31 )
      a2[4] = v31;
    if ( v31 < a2[56] )
      a2[56] = v31;
  }
  if ( PoolWithTag != Source1 )
    ExFreePoolWithTag(PoolWithTag, 0);
}
