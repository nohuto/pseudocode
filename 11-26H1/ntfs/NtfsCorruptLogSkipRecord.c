/*
 * XREFs of NtfsCorruptLogSkipRecord @ 0x1400C81B4
 * Callers:
 *     NtfsCorruptLogCountRecords @ 0x1400C6B10 (NtfsCorruptLogCountRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsValidateCorruptLogRecordMinimal @ 0x1400C8AD4 (NtfsValidateCorruptLogRecordMinimal.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x14028E4C4 (NtfsDetermineCorruptLogRecordSegments.c)
 */

__int64 __fastcall NtfsCorruptLogSkipRecord(__int64 a1, _QWORD *a2, int *a3, __int64 a4, _QWORD *a5)
{
  _DWORD *PoolWithTag; // rdi
  bool v9; // r12
  int v10; // ecx
  unsigned int v11; // r8d
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  int v14; // ecx
  unsigned int v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rcx
  signed int v18; // ebx
  unsigned int v19; // r8d
  unsigned int v21[14]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v22; // [rsp+90h] [rbp+8h] BYREF
  __int64 v23; // [rsp+98h] [rbp+10h] BYREF

  v22 = a1;
  *(_OWORD *)v21 = 0LL;
  PoolWithTag = 0LL;
  v9 = a2 == *(_QWORD **)(*(_QWORD *)(a2[23] + 96LL) + 176LL);
  v22 = a4;
  v10 = *a3;
  v11 = a3[1];
  v12 = v10 * (((v11 + 1) >> 1) + 1);
  v13 = a2[4] - v10 * (v11 >> 1);
  v14 = a3[4];
  if ( v14 )
  {
    v15 = 44;
    if ( v14 != 2 )
      v15 = 40;
  }
  else
  {
    v15 = 40;
  }
  v23 = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v12 || (a4 & 0xFFFFFFFFFFFFuLL) >= v13 )
  {
    v18 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v19 = 4395317;
    goto LABEL_24;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x6C46744Eu);
  LOBYTE(v16) = 1;
  CcCopyReadEx(a2[35], &v23, v15, v16, PoolWithTag, v21, 0LL);
  if ( (v21[0] & 0x80000000) != 0 )
  {
    v18 = v21[0];
    if ( NtfsStatusDebugFlags
      && ((v21[0] - 294) & 0xFFFFFFFA) != 0
      && v21[0] < 0xFFFFFFED
      && v21[0] != -1073741608
      && v21[0] != -1073741802
      && v21[0] != -1073741807
      && v21[0] + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v21[0], 0x431152u);
      v18 = v21[0];
    }
    goto LABEL_25;
  }
  LOBYTE(v17) = v9;
  if ( !(unsigned __int8)NtfsValidateCorruptLogRecordMinimal(v17, PoolWithTag, (unsigned int)a3[4], a4) )
  {
    v18 = -1073739766;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v19 = 4395359;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    goto LABEL_25;
  }
  v18 = NtfsDetermineCorruptLogRecordSegments((_DWORD)a2, (_DWORD)a3, a4, PoolWithTag[1] - v15, 0LL, (__int64)&v22);
  if ( v18 >= 0 )
    *a5 = v22;
LABEL_25:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)v18;
}
