/*
 * XREFs of RtlpHpLfhSubsegmentIncBlockCounts
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpLfhSubsegmentIncBlockCounts(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        _DWORD *a5,
        int a6,
        char *a7)
{
  int v7; // ebp
  char v10; // r15
  char v11; // cl
  __int64 v12; // rdx
  __int64 v13; // r10
  signed __int16 *v14; // rbx
  struct _KTHREAD *v15; // r12
  int v16; // edi
  unsigned int v17; // r13d
  __int64 v18; // rax
  unsigned __int64 v19; // r14
  signed __int16 v20; // ax
  signed __int16 v21; // tt
  int v22; // eax
  unsigned __int64 v23; // rcx
  __int64 v26; // rcx
  int v27; // [rsp+20h] [rbp-68h]
  __int64 v28; // [rsp+30h] [rbp-58h]

  v7 = a6;
  if ( a6 )
  {
    v10 = *a7;
  }
  else
  {
    v10 = -1;
  }
  v11 = *(_BYTE *)(a2 + 38);
  v12 = a3 >> 12 >> v11;
  v13 = a2 + 8LL * *(unsigned __int8 *)(a2 + 24);
  v28 = v13;
  v14 = (signed __int16 *)(v13 + 2 * v12);
  _m_prefetchw(v14);
  v27 = 0;
  v15 = (struct _KTHREAD *)(a2 + 56);
  v16 = 0;
  v17 = -1;
  v18 = v12 + ((a3 + a4 - 1) >> 12 >> v11) - (unsigned int)v12 + 1;
  if ( (unsigned __int64)v14 >= v13 + 2 * v18 )
  {
    goto LABEL_17;
  }
  v19 = v13 + 2 * v18;
  do
  {
    while ( 1 )
    {
      v20 = *v14;
      while ( v20 > 0 )
      {
        v21 = v20;
        v20 = _InterlockedCompareExchange16(v14, v20 + 1, v20);
        if ( v21 == v20 )
        {
          goto LABEL_8;
        }
      }
      if ( v7 )
      {
        break;
      }
      v7 = 1;
      v10 = RtlpHpAcquireLockExclusive(v15, *(unsigned __int8 *)(a1 + 65));
    }
    if ( v20 )
    {
      ++v16;
      v26 = ((__int64)v14 - v28) >> 1;
      v27 = v26;
      if ( v17 == -1 )
      {
        v17 = v26;
      }
    }
    else
    {
      --v16;
    }
    *v14 = v20 + 1;
LABEL_8:
    ++v14;
  }
  while ( (unsigned __int64)v14 < v19 );
  if ( v16 )
  {
    v22 = (v16 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v22);
    if ( v22 > 0 )
    {
      v23 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
      if ( !*(_BYTE *)(v23 + a1 + 92) )
      {
        *(_BYTE *)(v23 + a1 + 92) = 1;
        if ( !(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 56LL) + 1LL) == 1
             ? ExpHpGCScheduledNonPaged
             : ExpHpGCScheduledPaged) )
        {
          RtlpHpEnvCompactionSchedule(*(_QWORD *)(*(_QWORD *)a1 + 56LL));
        }
      }
    }
  }
  if ( v17 == -1 )
  {
LABEL_17:
    if ( v7 )
    {
      RtlpHpReleaseLockExclusive((volatile signed __int64 *)&v15->Header.Lock, *(unsigned __int8 *)(a1 + 65), v10);
    }
  }
  else
  {
    *a5 = v27 - v17 + 1;
    *a7 = v10;
  }
  return v17;
}
