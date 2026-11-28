/*
 * XREFs of NtfsUpdateCorruptLogBytesUsed @ 0x1400BC008
 * Callers:
 *     NtfsCorruptLogPutRecord @ 0x1400C79D0 (NtfsCorruptLogPutRecord.c)
 *     NtfsStartCorruptLog @ 0x140243A40 (NtfsStartCorruptLog.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall NtfsUpdateCorruptLogBytesUsed(__int64 a1, int a2)
{
  _UNKNOWN **result; // rax
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // ebp
  unsigned int v12; // r9d
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rcx
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v4 = *(_QWORD *)(a1 + 184);
    v5 = 7156LL;
    v6 = 7136LL;
    v7 = 7168LL;
    v8 = 7160LL;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 176);
    v5 = 7084LL;
    v6 = 7064LL;
    v7 = 7096LL;
    v8 = 7088LL;
  }
  v9 = *(_QWORD *)(v6 + a1 + 40);
  v10 = *(_QWORD *)(v6 + a1 + 56);
  v11 = *(_DWORD *)(v6 + a1);
  v12 = *(_DWORD *)(v6 + a1 + 4);
  v13 = v10 & 0xFFFFFFFFFFFFLL;
  if ( (v9 & 0xFFFFFFFFFFFFLL) != 0 )
    v10 = v9;
  v14 = v10 & 0xFFFFFFFFFFFFLL;
  if ( v14 <= v13 )
    v15 = v13 - v14;
  else
    v15 = v13 + *(_QWORD *)(v4 + 32) - v11 * (v12 >> 1) - v14 - v11 * (((v12 + 1) >> 1) + 1);
  result = (_UNKNOWN **)*(unsigned int *)(a1 + v5);
  if ( (unsigned __int64)result < v15 )
  {
    result = (_UNKNOWN **)*(unsigned int *)(v7 + a1);
    *(_DWORD *)(a1 + v8) = (_DWORD)result;
    *(_DWORD *)(a1 + v5) = v15;
  }
  return result;
}
