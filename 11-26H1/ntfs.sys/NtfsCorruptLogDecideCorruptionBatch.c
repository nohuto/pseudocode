/*
 * XREFs of NtfsCorruptLogDecideCorruptionBatch
 * Callers:
 *     NtfsCorruptLogPurgeRecords
 * Callees:
 *     NtfsCorruptLogReadRecord
 *     NtfsDecideCorruption
 *     NtfsInitializeCorruptionReference
 *     NtfsIsCorruptionRecordWellFormed
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCorruptLogDecideCorruptionBatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6)
{
  unsigned __int64 v6; // r15
  int v8; // ebx
  unsigned int v9; // r12d
  _DWORD *PoolWithTag; // rdi
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  _BOOL8 v16; // rax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  _BOOL8 v20; // rax
  int v21; // eax
  unsigned int v22; // r8d
  unsigned int v23; // edx
  char IsCorruptionRecordWellFormed; // al
  int v25; // edx
  int v26; // r9d
  size_t v28; // [rsp+28h] [rbp-80h]
  __int64 v29; // [rsp+50h] [rbp-58h]
  __int64 v30[9]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v33; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int64 v34; // [rsp+C8h] [rbp+20h] BYREF

  v6 = a4;
  v8 = 0;
  *(_OWORD *)v30 = 0LL;
  v9 = 4096;
  v33 = 0;
  PoolWithTag = 0LL;
  v11 = *(_QWORD *)(a3 + 40);
  v12 = *(_QWORD *)(a3 + 56);
  v34 = v12;
  v29 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  if ( a4 == -1LL )
  {
    v6 = v12;
  }
  if ( !v6 )
  {
    return 0LL;
  }
  v13 = HIWORD(v11);
  v14 = HIWORD(v6);
  v15 = HIWORD(v11) - HIWORD(v6);
  if ( HIWORD(v6) >= HIWORD(v11) )
  {
    v15 = HIWORD(v6) - HIWORD(v11);
  }
  if ( v15 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
  {
    if ( v14 < v13 )
    {
      return 0LL;
    }
    LODWORD(v16) = 0;
  }
  else
  {
    v16 = v14 > v13;
  }
  if ( v16 || v14 == v13 && (v6 & 0xFFFFFFFFFFFFLL) < (v11 & 0xFFFFFFFFFFFFLL) || v6 == v11 || !*(_DWORD *)(a3 + 32) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v17 = HIWORD(v6);
    v18 = HIWORD(v11);
    v19 = HIWORD(v6) - HIWORD(v11);
    if ( HIWORD(v11) >= HIWORD(v6) )
    {
      v19 = HIWORD(v11) - HIWORD(v6);
    }
    if ( v19 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
    {
      if ( v18 < v17 )
      {
        goto LABEL_24;
      }
      LODWORD(v20) = 0;
    }
    else
    {
      v20 = v18 > v17;
    }
    if ( !v20 && (v18 != v17 || (v11 & 0xFFFFFFFFFFFFLL) >= (v6 & 0xFFFFFFFFFFFFLL)) )
    {
      goto LABEL_51;
    }
    do
    {
LABEL_24:
      if ( v9 < v33 )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        v9 = v33;
      }
      if ( !PoolWithTag )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 'lFtN');
      }
      LODWORD(v28) = v9;
      v21 = NtfsCorruptLogReadRecord(v19, a2, (int *)a3, v11, (PUCHAR)PoolWithTag, v28, &v33, (__int64 *)&v34);
      v8 = v21;
    }
    while ( v21 == -2147483643 );
    if ( v21 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v21 < 0xFFFFFFED
        && v21 != -1073741802
        && v21 != -2147483642
        && v21 != -1073741807
        && v21 != -1073741608 )
      {
        v22 = 4395857;
        v23 = v21;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, v23, v22);
        goto LABEL_51;
      }
      goto LABEL_51;
    }
    if ( (int)NtfsInitializeCorruptionReference((__int64)v30, PoolWithTag + 6, 0, v33, 0) < 0 )
    {
      ++*(_DWORD *)(v29 + 7288);
      v8 = 0;
      goto LABEL_55;
    }
    IsCorruptionRecordWellFormed = NtfsIsCorruptionRecordWellFormed((__int64)(PoolWithTag + 6), &v33, 0LL);
    v25 = a6;
    if ( !IsCorruptionRecordWellFormed )
    {
      v25 = -805304310;
    }
    v26 = a5;
    if ( !IsCorruptionRecordWellFormed )
    {
      v26 = 9;
    }
    v8 = NtfsDecideCorruption(a1, v29, v30, v26, v25, (__int64 *)&v34, a2 == *(_QWORD *)(v29 + 176));
    if ( v8 < 0 )
    {
      break;
    }
LABEL_55:
    v11 = v34;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v8 < 0xFFFFFFED
    && v8 != -1073741802
    && v8 != -1073741807
    && (unsigned int)(v8 + 2147483643) > 1
    && v8 != -1073741608 )
  {
    v22 = 4395911;
    v23 = v8;
    goto LABEL_50;
  }
LABEL_51:
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return (unsigned int)v8;
}
