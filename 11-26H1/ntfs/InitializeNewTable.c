/*
 * XREFs of InitializeNewTable @ 0x14003CC20
 * Callers:
 *     NtfsExtendRestartTable @ 0x14003D030 (NtfsExtendRestartTable.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 *     NtfsInitializeRestartTable @ 0x14022CDF0 (NtfsInitializeRestartTable.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLinkRestartTable @ 0x140020F80 (NtfsLinkRestartTable.c)
 *     memset @ 0x14005A640 (memset.c)
 */

void *__fastcall InitializeNewTable(unsigned int a1, unsigned int a2, __int16 a3, __int64 a4)
{
  unsigned __int64 v6; // r10
  __int16 v8; // r14
  unsigned int v9; // ebx
  _WORD *PoolWithTag; // rax
  _WORD *v11; // rdi
  void *result; // rax
  unsigned int v13; // r8d

  v6 = a2 * (unsigned __int64)a1;
  v8 = a1;
  if ( v6 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v13 = 1448868;
LABEL_10:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v13);
LABEL_11:
    ExRaiseStatus(-1073741437);
  }
  if ( (int)v6 + 24 < (unsigned int)v6 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v13 = 1448872;
    goto LABEL_10;
  }
  v9 = v6 + 24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v6 + 24), 0x4C46744Eu);
  *(_QWORD *)(a4 + 208) = PoolWithTag;
  v11 = PoolWithTag;
  result = memset(PoolWithTag, 0, v9);
  *v11 = v8;
  v11[1] = a2;
  *((_DWORD *)v11 + 3) = -1;
  v11[3] = a3;
  if ( a2 )
    return (void *)NtfsLinkRestartTable(a3, v11);
  return result;
}
