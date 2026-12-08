/*
 * XREFs of RtlpInitializeHeapSegment
 * Callers:
 *     RtlpCreateHeap
 *     RtlpExtendHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlLogStackBackTraceEx
 *     RtlpCreateUCREntry
 *     RtlpGetHeapProtection
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapCommit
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
  unsigned __int64 v8; // r12
  signed __int64 v10; // r15
  struct _PEB *v11; // rax
  __int64 v13; // r14
  char *v14; // r8
  signed __int64 v15; // r14
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned __int64 v22; // r14
  __int64 *v23; // rcx
  unsigned __int64 v24; // r8
  __int64 v26; // rdx
  ULONG PageProtection; // eax
  _BYTE *v28; // rcx
  __int16 v29; // ax
  ULONG_PTR RegionSize[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int NtGlobalFlag; // [rsp+A8h] [rbp+60h]

  v8 = a8;
  v10 = a8 - a6;
  RegionSize[0] = 0LL;
  v11 = NtCurrentPeb();
  if ( a8 - a6 > 0xFFFFF000 )
  {
    return 0;
  }
  v13 = a3 + 15;
  v14 = BaseAddress;
  v15 = v13 & 0xFFFFFFFFFFFFFFF0uLL;
  NtGlobalFlag = v11->NtGlobalFlag;
  v16 = v15 + a2;
  v17 = v15 + a2 + 80;
  if ( v17 >= (unsigned __int64)BaseAddress )
  {
    if ( v17 < a8 )
    {
      v26 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672);
      RegionSize[0] = (v16 - (_QWORD)BaseAddress + 4111) & 0xFFFFFFFFFFFFF000uLL;
      if ( (unsigned int)RtlpHpHeapCheckCommitLimit(RegionSize[0], v26, a1, (__int64 *)(a1 + 376)) )
      {
        PageProtection = RtlpGetHeapProtection(a1, 1);
        if ( ZwAllocateVirtualMemory(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               (PVOID *)&BaseAddress,
               0LL,
               RegionSize,
               0x1000u,
               PageProtection) >= 0 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v28 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v28 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v28 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapCommit(a1, (__int64)BaseAddress, RegionSize[0], 3);
          }
          v14 = &BaseAddress[RegionSize[0]];
          BaseAddress += RegionSize[0];
          goto LABEL_3;
        }
      }
      ++*(_DWORD *)(a1 + 640);
    }
    return 0;
  }
LABEL_3:
  *(_WORD *)(a2 + 10) = 1;
  *(_BYTE *)(a2 + 15) = 1;
  v18 = v10 / 4096;
  a8 = v10 / 4096;
  *(_WORD *)(a2 + 8) = v15 >> 4;
  *(_WORD *)(a2 + 12) = *(_WORD *)(a1 + 140);
  v19 = (__int64)(v8 - (_QWORD)v14) / 4096;
  if ( (NtGlobalFlag & 0x1000) != 0 )
  {
    v29 = RtlLogStackBackTraceEx(1);
    v14 = BaseAddress;
    LODWORD(v18) = a8;
    *(_WORD *)(a2 + 88) = v29;
  }
  *(_DWORD *)(a2 + 20) = a5;
  *(_QWORD *)(a2 + 40) = a1;
  *(_DWORD *)(a2 + 16) = -1114130;
  *(_QWORD *)(a2 + 48) = a6;
  *(_QWORD *)(a2 + 64) = v16;
  *(_DWORD *)(a2 + 56) = v18;
  *(_DWORD *)(a2 + 80) = 0;
  v20 = (unsigned int)((_DWORD)v18 << 12);
  *(_QWORD *)(a2 + 72) = a6 + v20;
  *(_QWORD *)(a1 + 576) += v20;
  *(_QWORD *)(a1 + 568) += v20;
  *(_QWORD *)(a2 + 104) = a2 + 96;
  *(_QWORD *)(a2 + 96) = a2 + 96;
  *(_BYTE *)(a2 + 14) = *(_QWORD *)(a2 + 40) != a2;
  *(_WORD *)(v16 + 12) = *(_WORD *)(a2 + 8) ^ *(_WORD *)(a1 + 140);
  v21 = *(_QWORD *)(a2 + 40);
  if ( v21 == a2 )
  {
    LOBYTE(v22) = 0;
  }
  else
  {
    v22 = ((unsigned __int64)v15 >> 16) + 1;
    if ( v22 >= 0xFE )
    {
      RtlpLogHeapFailure(3, v21, v16, a2, 0LL, 0LL);
      v14 = BaseAddress;
    }
  }
  *(_BYTE *)(v16 + 14) = v22;
  RtlpCreateUCREntry(a1, a2, (__int64)(v14 - 48), (unsigned int)((_DWORD)v19 << 12), v16, (__int64 *)RegionSize);
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_BYTE *)(a2 + 11) = *(_BYTE *)(a2 + 8) ^ *(_BYTE *)(a2 + 9) ^ *(_BYTE *)(a2 + 10);
    *(_DWORD *)(a2 + 8) ^= *(_DWORD *)(a1 + 136);
  }
  if ( RegionSize[0] )
  {
    RtlpInsertFreeBlock(a1, v16, RegionSize[0]);
  }
  v23 = *(__int64 **)(a1 + 296);
  v24 = a1 + 288;
  if ( *v23 == a1 + 288 )
  {
    *(_QWORD *)(a2 + 32) = v23;
    *(_QWORD *)(a2 + 24) = v24;
    *v23 = a2 + 24;
    *(_QWORD *)(a1 + 296) = a2 + 24;
  }
  else
  {
    RtlpLogHeapFailure(13, 0LL, v24, 0LL, *v23, 0LL);
  }
  ++*(_DWORD *)(a1 + 608);
  return 1;
}
