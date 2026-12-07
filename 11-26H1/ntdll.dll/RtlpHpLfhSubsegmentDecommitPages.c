/*
 * XREFs of RtlpHpLfhSubsegmentDecommitPages
 * Callers:
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentFindEmptyUnits
 *     RtlpHpTlLogGCScheduled
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     TpSetTimerEx
 */

void __fastcall RtlpHpLfhSubsegmentDecommitPages(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // esi
  __int64 v7; // r8
  int v8; // r13d
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // ebp
  unsigned int EmptyUnits; // eax
  unsigned int v20; // r12d
  char v21; // cl
  __int64 v22; // rax
  unsigned int v23; // edi
  unsigned int v24; // ebx
  unsigned int v26; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v27; // [rsp+88h] [rbp+20h]

  v27 = a4;
  v26 = 0;
  v4 = a4;
  v5 = a3;
  if ( a3 < 0 )
  {
    v8 = 1;
    v5 = 1;
  }
  else
  {
    v7 = *(_QWORD *)a1;
    v8 = 0;
    if ( (*(_BYTE *)(*(_QWORD *)a1 + 13LL) & 8) != 0 )
    {
      goto LABEL_17;
    }
    v9 = *(__int16 *)(v7 + 22);
    v10 = *(_QWORD *)(v9 + v7 + 8);
    v11 = *(_QWORD *)(v9 + v7 + 16) + *(_QWORD *)(v9 + v7 + 24);
    v12 = v10 >> *(_BYTE *)(v7 + 11);
    if ( v12 <= 8 )
    {
      v12 = 8LL;
    }
    v13 = v10 >> *(_BYTE *)(v7 + 12);
    if ( v13 <= 8 )
    {
      v13 = 8LL;
    }
    if ( v11 <= v12 )
    {
      return;
    }
    if ( !Timer || byte_1801C8928 )
    {
      goto LABEL_17;
    }
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, 0) )
    {
      TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
      if ( (RtlpHpHeapFeatures & 0x10) != 0 )
      {
        RtlpHpTlLogGCScheduled(v15, v14, v16, v17);
      }
    }
    if ( v11 <= v13 )
    {
      return;
    }
  }
  v4 = v27;
LABEL_17:
  if ( v5 >= *(unsigned __int8 *)(a2 + 39) )
  {
    return;
  }
  v18 = 0;
  do
  {
    EmptyUnits = RtlpHpLfhSubsegmentFindEmptyUnits(a2, v5, &v26);
    v5 = EmptyUnits;
    if ( EmptyUnits == -1 )
    {
      break;
    }
    v20 = v26;
    if ( v26 < v4 )
    {
      if ( !v8 )
      {
        break;
      }
      goto LABEL_30;
    }
    if ( v18 )
    {
      v21 = *(_BYTE *)(a2 + 38);
      v22 = EmptyUnits << 12 << v21;
      v23 = v22;
      v24 = v26 << 12 << v21;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32)))(
        *(_QWORD *)a1,
        a2 + v22,
        v24);
      RtlpHpLfhSubsegmentDecBlockCounts(a1, a2, v23, v24);
      if ( !v8 )
      {
        goto LABEL_21;
      }
      v4 = v27;
LABEL_30:
      v5 += v20;
      continue;
    }
    v18 = 2;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 56));
  }
  while ( v5 < *(unsigned __int8 *)(a2 + 39) );
  if ( !v18 )
  {
    return;
  }
LABEL_21:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 56));
}
