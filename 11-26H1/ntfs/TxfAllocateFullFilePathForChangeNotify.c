/*
 * XREFs of TxfAllocateFullFilePathForChangeNotify @ 0x1401EA460
 * Callers:
 *     TxfReportDirNotifyOnAbort @ 0x1401E9344 (TxfReportDirNotifyOnAbort.c)
 *     TxfReportDirNotifyOnCommit @ 0x1401E9F40 (TxfReportDirNotifyOnCommit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

__int64 __fastcall TxfAllocateFullFilePathForChangeNotify(__int64 a1, __int64 a2, __int64 a3)
{
  const void *v3; // rbx
  char v7; // r12
  unsigned __int16 v8; // si
  unsigned int v9; // edx
  _WORD *PoolWithTag; // rax
  __int16 v11; // ax

  v3 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 64) + 8LL) == 5 )
  {
    v7 = 1;
    v8 = 2;
  }
  else
  {
    v7 = 0;
    v8 = *(_WORD *)(*(_QWORD *)(a1 + 48) + 656LL) + 2;
  }
  v9 = v8 + 2 * *(unsigned __int8 *)(a2 + 2);
  if ( v9 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x4109C3u);
    ExRaiseStatus(-1073741562);
  }
  *(_WORD *)a3 = v9;
  *(_WORD *)(a3 + 2) = v9;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v9, 0x52667854u);
  *(_QWORD *)(a3 + 8) = PoolWithTag;
  if ( v7 )
  {
    *PoolWithTag = 92;
  }
  else
  {
    memmove(
      PoolWithTag,
      *(const void **)(*(_QWORD *)(a1 + 48) + 664LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 656LL));
    *(_WORD *)(*(_QWORD *)(a3 + 8) + 2 * ((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 656LL) >> 1)) = 92;
  }
  v11 = *(_WORD *)a2 & 3;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v3 = (const void *)(a2 + 16);
    }
    else if ( v11 == 2 )
    {
      v3 = (const void *)(a2 + 102);
    }
  }
  else
  {
    v3 = *(const void **)(a2 + 8);
  }
  memmove((void *)(*(_QWORD *)(a3 + 8) + v8), v3, 2LL * *(unsigned __int8 *)(a2 + 2));
  return v8;
}
