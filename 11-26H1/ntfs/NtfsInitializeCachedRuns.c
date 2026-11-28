/*
 * XREFs of NtfsInitializeCachedRuns @ 0x1401393E4
 * Callers:
 *     NtfsCreateDefaultTier @ 0x1400B90A4 (NtfsCreateDefaultTier.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1400C2AE4 (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsUpdateTieringInfo @ 0x140176AE4 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     NtfsGetCachedBinIndex @ 0x140139580 (NtfsGetCachedBinIndex.c)
 *     NtfsAddDelWindow @ 0x140142720 (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsInitializeCachedRuns(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  __int64 v4; // rsi
  __int64 v6; // rdi
  unsigned int v8; // r14d
  PVOID PoolWithTag; // rax
  __int64 v10; // r9
  PVOID v11; // rax
  int v12; // r9d
  int v13; // ecx
  int v14; // ecx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 104);
  v6 = (unsigned __int16)word_140099E72;
  *(_QWORD *)a3 = a2;
  v8 = a4;
  *(_WORD *)(a3 + 56) = a4;
  *(_WORD *)(a3 + 76) = a4;
  *(_QWORD *)(a3 + 8) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 24 * v6, 0x414C744Eu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2 * v6, 0x614C744Eu);
  *(_WORD *)(a3 + 60) = v6;
  *(_QWORD *)(a3 + 16) = PoolWithTag;
  v10 = (unsigned __int16)(NtfsGetCachedBinIndex(a1, v4, 0xFFFFLL, *(_QWORD *)(v4 + 1360)) + 1);
  *(_WORD *)(a3 + 68) = v10;
  *(_WORD *)(a3 + 58) = v8 / (unsigned int)v10;
  *(_QWORD *)(a3 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), 2 * v10, 0x4142744Eu);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 32) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x444C744Eu);
  v11 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x644C744Eu);
  v12 = (unsigned __int16)(*(_WORD *)(a3 + 60) - 1);
  *(_QWORD *)(a3 + 40) = v11;
  NtfsAddDelWindow(v13, a3, 0, v12, 1);
  NtfsAddDelWindow(v14, a3, 0, (unsigned __int16)(*(_WORD *)(a3 + 60) - 1), 0);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(a3 + 48) = 0x7FFFFFFFFFFFFFFFLL;
  *(_WORD *)(a3 + 62) = 0;
  *(_DWORD *)(a3 + 72) = 0;
  return result;
}
