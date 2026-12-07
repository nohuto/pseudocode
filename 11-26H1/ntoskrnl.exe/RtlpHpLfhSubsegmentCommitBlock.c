/*
 * XREFs of RtlpHpLfhSubsegmentCommitBlock
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpLfhSubsegmentCommitBlock(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  char v5; // cl
  __int64 v6; // r9
  unsigned int v7; // ebx
  signed __int16 *v8; // rdi
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // r15
  int v11; // edx
  unsigned __int8 v12; // r8
  int v13; // ebp
  signed __int16 v14; // ax
  signed __int16 v15; // tt
  int v16; // r9d
  int v17; // eax
  unsigned __int64 v18; // rcx
  char v21; // al
  char v22; // cl
  __int64 v23; // rax
  unsigned int v24; // r12d
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // rbp
  int v28; // edi
  unsigned __int64 v29; // r9
  char v30; // cl
  signed __int16 *v31; // r10
  unsigned int v32; // edi
  __int64 v33; // rbx
  int v34; // edx
  unsigned __int64 v35; // r8
  signed __int16 v36; // ax
  signed __int16 v37; // tt
  int v38; // eax
  unsigned __int64 v39; // rcx
  unsigned __int64 i; // rcx
  __int64 v42; // rcx
  __int64 v43; // r15
  char *v44; // rax
  int v45; // edx
  unsigned __int64 v46; // r8
  signed __int16 v47; // cx
  int v48; // eax
  unsigned __int64 v49; // rcx
  unsigned int v51; // [rsp+34h] [rbp-54h]
  int v52; // [rsp+38h] [rbp-50h] BYREF
  __int64 v53; // [rsp+40h] [rbp-48h]
  unsigned __int64 v54; // [rsp+48h] [rbp-40h]
  int v55; // [rsp+98h] [rbp+10h]
  unsigned __int8 v56; // [rsp+A0h] [rbp+18h]
  int v57; // [rsp+A8h] [rbp+20h]

  v52 = 0;
  v5 = *(_BYTE *)(a2 + 38);
  v6 = a3 >> 12 >> v5;
  v51 = a3 >> 12;
  v7 = (a3 + (unsigned __int16)(qword_140E278C8 ^ *(_WORD *)(a2 + 40) ^ (a2 >> 12)) - 1) >> 12;
  v54 = a2 + 8LL * *(unsigned __int8 *)(a2 + 24);
  v8 = (signed __int16 *)(v54 + 2 * v6);
  _m_prefetchw(v8);
  v9 = v54 + 2 * (v6 + (v7 >> v5) - (unsigned int)v6 + 1);
  if ( (unsigned __int64)v8 >= v9 )
  {
    return 0LL;
  }
  v10 = v54;
  v11 = 0;
  v12 = -1;
  v55 = 0;
  v56 = -1;
  v13 = 0;
  LODWORD(v53) = 0;
  v57 = -1;
  do
  {
    while ( 1 )
    {
      v14 = *v8;
      while ( v14 > 0 )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange16(v8, v14 + 1, v14);
        if ( v15 == v14 )
        {
          v16 = v57;
          goto LABEL_7;
        }
      }
      if ( v11 )
      {
        break;
      }
      v55 = 1;
      v21 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a2 + 56), *(unsigned __int8 *)(a1 + 65));
      v11 = 1;
      v12 = v21;
      v56 = v21;
    }
    v16 = v57;
    if ( v14 )
    {
      ++v13;
      v42 = (__int64)((__int64)v8 - v10) >> 1;
      v53 = v42;
      if ( v57 == -1 )
      {
        v16 = v42;
      }
      v57 = v16;
    }
    else
    {
      --v13;
    }
    *v8 = v14 + 1;
LABEL_7:
    ++v8;
  }
  while ( (unsigned __int64)v8 < v9 );
  if ( v13 )
  {
    v17 = (v13 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v17);
    if ( v17 > 0 )
    {
      v18 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
      if ( !*(_BYTE *)(v18 + a1 + 92) )
      {
        *(_BYTE *)(v18 + a1 + 92) = 1;
        if ( !(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 56LL) + 1LL) == 1
             ? ExpHpGCScheduledNonPaged
             : ExpHpGCScheduledPaged) )
        {
          RtlpHpEnvCompactionSchedule(*(_QWORD *)(*(_QWORD *)a1 + 56LL));
          v12 = v56;
          v16 = v57;
        }
      }
    }
    v11 = v55;
  }
  if ( v16 == -1 )
  {
    if ( v11 )
    {
      RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a2 + 56), *(unsigned __int8 *)(a1 + 65), v12);
    }
    return 0LL;
  }
  v22 = *(_BYTE *)(a2 + 38);
  v23 = (unsigned int)(v16 << 12 << v22);
  v24 = v16 << 12 << v22;
  v25 = (unsigned int)(((_DWORD)v53 - v16 + 1) << 12 << v22);
  v26 = *(_QWORD *)a1;
  v27 = v23 + a2;
  v53 = v25;
  v28 = guard_dispatch_icall_no_overrides(v26, v23 + a2, (unsigned int)v25, &v52);
  v29 = a2 + 8LL * *(unsigned __int8 *)(a2 + 24);
  v30 = *(_BYTE *)(a2 + 38);
  if ( v28 >= 0 )
  {
    v31 = (signed __int16 *)(v29 + 2LL * (v24 >> 12 >> v30));
    _m_prefetchw(v31);
    v32 = v53;
    LODWORD(v33) = -1;
    v34 = 0;
    v35 = v29
        + 2 * ((v24 >> 12 >> v30) + (unsigned __int64)(((v24 + (_DWORD)v53 - 1) >> 12 >> v30) - (v24 >> 12 >> v30) + 1));
    if ( (unsigned __int64)v31 >= v35 )
    {
      goto LABEL_40;
    }
    do
    {
      v36 = *v31;
      while ( v36 > 0 )
      {
        v37 = v36;
        v36 = _InterlockedCompareExchange16(v31, v36 + 1, v36);
        if ( v37 == v36 )
        {
          goto LABEL_31;
        }
      }
      if ( v36 )
      {
        ++v34;
        if ( (_DWORD)v33 == -1 )
        {
          v33 = (__int64)((__int64)v31 - v29) >> 1;
        }
      }
      else
      {
        --v34;
      }
      *v31 = v36 + 1;
LABEL_31:
      ++v31;
    }
    while ( (unsigned __int64)v31 < v35 );
    if ( v34 )
    {
      v38 = (v34 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v38);
      if ( v38 > 0 )
      {
        v39 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
        if ( !*(_BYTE *)(v39 + a1 + 92) )
        {
          *(_BYTE *)(v39 + a1 + 92) = 1;
          if ( !(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 56LL) + 1LL) == 1
               ? ExpHpGCScheduledNonPaged
               : ExpHpGCScheduledPaged) )
          {
            RtlpHpEnvCompactionSchedule(*(_QWORD *)(*(_QWORD *)a1 + 56LL));
          }
        }
      }
    }
    if ( (_DWORD)v33 == -1 )
    {
LABEL_40:
      RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a2 + 56), *(unsigned __int8 *)(a1 + 65), v56);
    }
    if ( (RtlpHpLfhPerfFlags & 2) != 0 )
    {
      for ( i = v27 + v32; v27 < i; v27 += 4096LL )
      {
        ;
      }
    }
    return 0LL;
  }
  v43 = v51 >> v30;
  v44 = (char *)(v29 + 2 * v43);
  _m_prefetchw(v44);
  v45 = 0;
  v46 = v29 + 2 * ((unsigned int)v43 + (unsigned __int64)((v7 >> v30) - (unsigned int)v43 + 1));
  if ( (unsigned __int64)v44 < v46 )
  {
    do
    {
      v47 = _InterlockedDecrement16((volatile signed __int16 *)v44);
      if ( v47 )
      {
        if ( v47 == -1 )
        {
          --v45;
        }
      }
      else
      {
        ++v45;
      }
      v44 += 2;
    }
    while ( (unsigned __int64)v44 < v46 );
    if ( v45 )
    {
      v48 = (v45 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v48);
      if ( v48 > 0 )
      {
        v49 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
        if ( !*(_BYTE *)(v49 + a1 + 92) )
        {
          *(_BYTE *)(v49 + a1 + 92) = 1;
          if ( !(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 56LL) + 1LL) == 1
               ? ExpHpGCScheduledNonPaged
               : ExpHpGCScheduledPaged) )
          {
            RtlpHpEnvCompactionSchedule(*(_QWORD *)(*(_QWORD *)a1 + 56LL));
          }
        }
      }
    }
  }
  RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a2 + 56), *(unsigned __int8 *)(a1 + 65), v56);
  return (unsigned int)v28;
}
