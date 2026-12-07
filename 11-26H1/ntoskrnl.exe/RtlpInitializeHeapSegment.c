/*
 * XREFs of RtlpInitializeHeapSegment
 * Callers:
 *     RtlpCreateHeap
 *     RtlpExtendHeap
 * Callees:
 *     RtlpCreateUCREntry
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapFailure
 *     ZwAllocateVirtualMemory
 */

char __fastcall RtlpInitializeHeapSegment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char *BaseAddress,
        unsigned __int64 a8)
{
  unsigned __int64 v8; // r15
  __int64 v9; // r14
  char *v12; // r10
  signed __int64 v13; // rsi
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r14
  __int16 v19; // cx
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned __int64 v22; // rsi
  __int64 *v24; // rcx
  unsigned __int64 v25; // r8
  ULONG_PTR RegionSize[9]; // [rsp+30h] [rbp-48h] BYREF

  v8 = a8;
  v9 = a8 - a6;
  RegionSize[0] = 0LL;
  if ( a8 - a6 > 0xFFFFF000 )
  {
    return 0;
  }
  v12 = BaseAddress;
  v13 = (a3 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = v13 + a2;
  v15 = v13 + a2 + 80;
  if ( v15 >= (unsigned __int64)BaseAddress )
  {
    if ( v15 < a8 )
    {
      v16 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672);
      RegionSize[0] = (v14 - (_QWORD)BaseAddress + 4111) & 0xFFFFFFFFFFFFF000uLL;
      if ( (unsigned int)RtlpHpHeapCheckCommitLimit(RegionSize[0], v16, a1, (unsigned __int64 *)(a1 + 376))
        && ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)&BaseAddress, 0LL, RegionSize, 0x1000u, 4u) >= 0 )
      {
        v12 = &BaseAddress[RegionSize[0]];
        BaseAddress += RegionSize[0];
        goto LABEL_7;
      }
      ++*(_DWORD *)(a1 + 640);
    }
    return 0;
  }
LABEL_7:
  *(_WORD *)(a2 + 10) = 1;
  *(_BYTE *)(a2 + 15) = 1;
  v17 = v9 / 4096;
  v18 = (__int64)(v8 - (_QWORD)v12) / 4096;
  *(_WORD *)(a2 + 8) = v13 >> 4;
  v19 = *(_WORD *)(a1 + 140);
  *(_DWORD *)(a2 + 20) = a5;
  *(_WORD *)(a2 + 12) = v19;
  *(_QWORD *)(a2 + 40) = a1;
  *(_DWORD *)(a2 + 16) = -1114130;
  *(_QWORD *)(a2 + 48) = a6;
  *(_QWORD *)(a2 + 64) = v14;
  *(_DWORD *)(a2 + 56) = v17;
  *(_DWORD *)(a2 + 80) = 0;
  v20 = (unsigned int)((_DWORD)v17 << 12);
  *(_QWORD *)(a2 + 72) = a6 + v20;
  *(_QWORD *)(a1 + 576) += v20;
  *(_QWORD *)(a1 + 568) += v20;
  *(_QWORD *)(a2 + 104) = a2 + 96;
  *(_QWORD *)(a2 + 96) = a2 + 96;
  *(_BYTE *)(a2 + 14) = *(_QWORD *)(a2 + 40) != a2;
  *(_WORD *)(v14 + 12) = *(_WORD *)(a2 + 8) ^ *(_WORD *)(a1 + 140);
  v21 = *(_QWORD *)(a2 + 40);
  if ( v21 == a2 )
  {
    LOBYTE(v22) = 0;
  }
  else
  {
    v22 = ((unsigned __int64)v13 >> 16) + 1;
    if ( v22 >= 0xFE )
    {
      RtlpLogHeapFailure(3, v21, v14, a2, 0LL, 0LL);
      v12 = BaseAddress;
    }
  }
  *(_BYTE *)(v14 + 14) = v22;
  RtlpCreateUCREntry(a1, a2, (__int64)(v12 - 48), (unsigned int)((_DWORD)v18 << 12), v14, (__int64 *)RegionSize);
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_BYTE *)(a2 + 11) = *(_BYTE *)(a2 + 8) ^ *(_BYTE *)(a2 + 9) ^ *(_BYTE *)(a2 + 10);
    *(_DWORD *)(a2 + 8) ^= *(_DWORD *)(a1 + 136);
  }
  if ( RegionSize[0] )
  {
    RtlpInsertFreeBlock(a1, v14, (__int64 *)RegionSize[0]);
  }
  v24 = *(__int64 **)(a1 + 296);
  v25 = a1 + 288;
  if ( *v24 == a1 + 288 )
  {
    *(_QWORD *)(a2 + 32) = v24;
    *(_QWORD *)(a2 + 24) = v25;
    *v24 = a2 + 24;
    *(_QWORD *)(a1 + 296) = a2 + 24;
  }
  else
  {
    RtlpLogHeapFailure(13, 0LL, v25, 0LL, *v24, 0LL);
  }
  ++*(_DWORD *)(a1 + 608);
  return 1;
}
