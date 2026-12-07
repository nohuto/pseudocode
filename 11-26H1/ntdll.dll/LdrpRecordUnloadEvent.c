/*
 * XREFs of LdrpRecordUnloadEvent
 * Callers:
 *     LdrpProcessDetachNode
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     WerEscalationReadImageVersionInfoForModuleBaseSafe
 */

PVOID __fastcall LdrpRecordUnloadEvent(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rbp
  __int64 v4; // rbx
  unsigned __int16 v5; // r14
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  int v8; // ebp
  int v9; // r14d
  int v10; // r15d
  int v11; // r12d
  int v12; // ett
  __int64 v13; // r13
  __int64 v14; // rbx
  PVOID result; // rax
  __int64 v16; // rax
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 v18; // [rsp+70h] [rbp+8h]
  size_t Size; // [rsp+78h] [rbp+10h]

  v1 = LdrpUnloadIndex;
  v3 = LdrpUnloadIndex & 0xF;
  v4 = 52 * v3;
  v17 = 0LL;
  *(_DWORD *)&RtlpUnloadEventTrace[v4 + 8] = LdrpUnloadIndex;
  *(_QWORD *)&RtlpUnloadEventTrace[v4] = *(_QWORD *)(a1 + 48);
  *(_QWORD *)&RtlpUnloadEventTrace[v4 + 4] = *(unsigned int *)(a1 + 64);
  v5 = *(_WORD *)(a1 + 88);
  LdrpUnloadIndex = v1 + 1;
  if ( v5 > 0x40u )
  {
    v5 = 64;
  }
  v18 = v5;
  Size = v5;
  memmove(&RtlpUnloadEventTrace[v4 + 14], *(const void **)(a1 + 96), v5);
  v6 = (unsigned __int64)v5 >> 1;
  if ( v5 < 0x40u )
  {
    RtlpUnloadEventTrace[52 * v3 + 14 + v6] = 0;
  }
  WerEscalationReadImageVersionInfoForModuleBaseSafe(*(char **)(a1 + 48), *(_DWORD *)(a1 + 64), (__int64)&v17);
  v7 = RtlpUnloadEventTraceEx;
  v8 = v17;
  v9 = DWORD1(v17);
  v10 = DWORD2(v17);
  v11 = HIDWORD(v17);
  *(_DWORD *)&RtlpUnloadEventTrace[v4 + 10] = v17;
  *(_DWORD *)&RtlpUnloadEventTrace[v4 + 12] = v9;
  *(_DWORD *)&RtlpUnloadEventTrace[v4 + 46] = v10;
  *(_DWORD *)&RtlpUnloadEventTrace[v4 + 48] = v11;
  if ( v7 )
  {
    goto LABEL_6;
  }
  v16 = (unsigned int)RtlpUnloadEventTraceExNumber;
  if ( (unsigned int)RtlpUnloadEventTraceExNumber > 0xFFFF )
  {
    v16 = 0xFFFFLL;
    RtlpUnloadEventTraceExNumber = 0xFFFF;
  }
  result = RtlAllocateHeap_0(LdrpHeap, (NtdllBaseTag + 0x40000) | 8, 104 * v16);
  RtlpUnloadEventTraceEx = (__int64)result;
  v7 = (__int64)result;
  if ( result )
  {
LABEL_6:
    v12 = LdrpUnloadIndexEx;
    v13 = (unsigned __int16)(LdrpUnloadIndexEx % (unsigned int)RtlpUnloadEventTraceExNumber);
    v14 = 104 * v13;
    *(_DWORD *)(v14 + v7 + 16) = LdrpUnloadIndexEx;
    LdrpUnloadIndexEx = v12 + 1;
    *(_QWORD *)(v14 + RtlpUnloadEventTraceEx) = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(v14 + RtlpUnloadEventTraceEx + 8) = *(unsigned int *)(a1 + 64);
    memmove((void *)(104 * v13 + RtlpUnloadEventTraceEx + 28), *(const void **)(a1 + 96), Size);
    if ( v18 < 0x40u )
    {
      *(_WORD *)(RtlpUnloadEventTraceEx + 2 * (v6 + 52 * v13) + 28) = 0;
    }
    *(_DWORD *)(v14 + RtlpUnloadEventTraceEx + 20) = v8;
    *(_DWORD *)(v14 + RtlpUnloadEventTraceEx + 24) = v9;
    *(_DWORD *)(v14 + RtlpUnloadEventTraceEx + 92) = v10;
    result = (PVOID)RtlpUnloadEventTraceEx;
    *(_DWORD *)(v14 + RtlpUnloadEventTraceEx + 96) = v11;
  }
  return result;
}
