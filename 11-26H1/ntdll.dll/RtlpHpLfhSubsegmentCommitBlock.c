/*
 * XREFs of RtlpHpLfhSubsegmentCommitBlock
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpReallocMove
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NpSetInformationVirtualMemory
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpTlLogGCScheduled
 *     RtlReleaseSRWLockExclusive
 *     TpSetTimerEx
 */

__int64 __fastcall RtlpHpLfhSubsegmentCommitBlock(unsigned __int64 a1, unsigned __int64 a2, unsigned int a3)
{
  char v3; // cl
  __int64 v5; // rax
  __int64 v6; // r9
  unsigned int v7; // edi
  unsigned int v8; // edi
  signed __int16 *v9; // rbx
  unsigned __int64 v10; // r15
  __int64 v11; // rbp
  int v12; // r13d
  int v13; // esi
  signed __int16 v14; // ax
  signed __int16 v15; // tt
  unsigned int v16; // ebp
  unsigned __int64 v17; // r10
  int v18; // eax
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // ecx
  __int64 v26; // rdx
  char v27; // cl
  unsigned int v28; // r15d
  __int64 v29; // r13
  unsigned __int64 v30; // rsi
  int v31; // ebx
  unsigned __int64 v32; // r9
  char v33; // cl
  signed __int16 *v34; // r10
  __int64 v35; // rbx
  int v36; // edx
  unsigned __int64 v37; // r8
  signed __int16 v38; // ax
  signed __int16 v39; // tt
  int v40; // eax
  char v41; // cl
  unsigned __int64 i; // rcx
  unsigned __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rbp
  char *v49; // rax
  int v50; // r8d
  unsigned __int64 v51; // rdx
  signed __int16 v52; // cx
  int v53; // eax
  unsigned __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // [rsp+28h] [rbp-70h]
  int v60; // [rsp+30h] [rbp-68h]
  _QWORD v61[12]; // [rsp+38h] [rbp-60h] BYREF
  int v63; // [rsp+A8h] [rbp+10h] BYREF
  int v64; // [rsp+B0h] [rbp+18h] BYREF
  unsigned int v65; // [rsp+B8h] [rbp+20h]

  v3 = *(_BYTE *)(a2 + 38);
  v5 = *(unsigned __int8 *)(a2 + 24);
  v6 = a3 >> 12 >> v3;
  v7 = a3 + (unsigned __int16)(qword_1801C3EC8 ^ *(_WORD *)(a2 + 40) ^ (a2 >> 12)) - 1;
  v63 = 0;
  v65 = a3 >> 12;
  v8 = v7 >> 12;
  v61[0] = a2 + 8 * v5;
  v9 = (signed __int16 *)(v61[0] + 2 * v6);
  _m_prefetchw(v9);
  v10 = v61[0] + 2 * (v6 + (v8 >> v3) - (unsigned int)v6 + 1);
  if ( (unsigned __int64)v9 >= v10 )
  {
    return 0LL;
  }
  v11 = v61[0];
  v12 = 0;
  v60 = 0;
  v64 = -1;
  v13 = 0;
  do
  {
    while ( 1 )
    {
      v14 = *v9;
      while ( v14 > 0 )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange16(v9, v14 + 1, v14);
        if ( v15 == v14 )
        {
          goto LABEL_6;
        }
      }
      if ( v12 )
      {
        break;
      }
      v12 = 1;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 56));
    }
    if ( v14 )
    {
      v25 = v64;
      ++v13;
      v26 = ((__int64)v9 - v11) >> 1;
      v60 = v26;
      if ( v64 == -1 )
      {
        v25 = v26;
      }
      v64 = v25;
    }
    else
    {
      --v13;
    }
    *v9 = v14 + 1;
LABEL_6:
    ++v9;
  }
  while ( (unsigned __int64)v9 < v10 );
  v16 = v65;
  v17 = a1;
  if ( v13 )
  {
    v18 = (v13 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v18);
    if ( v18 > 0 )
    {
      v20 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
      if ( !*(_BYTE *)(v20 + a1 + 92) )
      {
        *(_BYTE *)(v20 + a1 + 92) = 1;
        if ( !(_DWORD)qword_1801C4280
          && Timer
          && !byte_1801C8928
          && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, 0) )
        {
          TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
          if ( (RtlpHpHeapFeatures & 0x10) != 0 )
          {
            RtlpHpTlLogGCScheduled(v22, v21, v23, v24);
          }
          v17 = a1;
        }
      }
    }
  }
  if ( v64 == -1 )
  {
    if ( v12 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 56));
    }
    return 0LL;
  }
  v27 = *(_BYTE *)(a2 + 38);
  v28 = v64 << 12 << v27;
  v29 = (unsigned int)((v60 - v64 + 1) << 12 << v27);
  v30 = v28 + a2;
  v31 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64, _QWORD, int *))(v17 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v17 + 24)))(
          *(_QWORD *)v17,
          v30,
          (unsigned int)v29,
          &v63);
  v32 = a2 + 8LL * *(unsigned __int8 *)(a2 + 24);
  v33 = *(_BYTE *)(a2 + 38);
  if ( v31 >= 0 )
  {
    v34 = (signed __int16 *)(v32 + 2LL * (v28 >> 12 >> v33));
    _m_prefetchw(v34);
    LODWORD(v35) = -1;
    v36 = 0;
    v37 = v32
        + 2
        * ((v28 >> 12 >> v33) + (unsigned __int64)((((unsigned int)v29 + v28 - 1) >> 12 >> v33) - (v28 >> 12 >> v33) + 1));
    if ( (unsigned __int64)v34 >= v37 )
    {
      goto LABEL_38;
    }
    do
    {
      v38 = *v34;
      while ( v38 > 0 )
      {
        v39 = v38;
        v38 = _InterlockedCompareExchange16(v34, v38 + 1, v38);
        if ( v39 == v38 )
        {
          goto LABEL_34;
        }
      }
      if ( v38 )
      {
        ++v36;
        if ( (_DWORD)v35 == -1 )
        {
          v35 = (__int64)((__int64)v34 - v32) >> 1;
        }
      }
      else
      {
        --v36;
      }
      *v34 = v38 + 1;
LABEL_34:
      ++v34;
    }
    while ( (unsigned __int64)v34 < v37 );
    if ( v36 )
    {
      v40 = (v36 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v40);
      if ( v40 > 0 )
      {
        v43 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
        if ( !*(_BYTE *)(v43 + a1 + 92) )
        {
          *(_BYTE *)(v43 + a1 + 92) = 1;
          if ( !(_DWORD)qword_1801C4280 )
          {
            if ( Timer )
            {
              if ( !byte_1801C8928 && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, 0) )
              {
                TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
                if ( (RtlpHpHeapFeatures & 0x10) != 0 )
                {
                  RtlpHpTlLogGCScheduled(v45, v44, v46, v47);
                }
              }
            }
          }
        }
      }
    }
    if ( (_DWORD)v35 == -1 )
    {
LABEL_38:
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 56));
    }
    v41 = 3;
    if ( !v63 )
    {
      v41 = 2;
    }
    if ( (RtlpHpLfhPerfFlags & 2) != 0 )
    {
      if ( (v41 & 1) != 0 )
      {
        LODWORD(v59) = 4;
        v61[0] = v28 + a2;
        v61[1] = (unsigned int)v29;
        v64 = 1;
        NpSetInformationVirtualMemory(-1LL, 0LL, 1LL, (__int64)v61, (__int64)&v64, v59);
      }
      for ( i = v30 + v29; v30 < i; v30 += 4096LL )
      {
        ;
      }
    }
    return 0LL;
  }
  v48 = v16 >> v33;
  v49 = (char *)(v32 + 2 * v48);
  _m_prefetchw(v49);
  v50 = 0;
  v51 = v32 + 2 * ((unsigned int)v48 + (unsigned __int64)((v8 >> v33) - (unsigned int)v48 + 1));
  if ( (unsigned __int64)v49 < v51 )
  {
    do
    {
      v52 = _InterlockedDecrement16((volatile signed __int16 *)v49);
      if ( v52 )
      {
        if ( v52 == -1 )
        {
          --v50;
        }
      }
      else
      {
        ++v50;
      }
      v49 += 2;
    }
    while ( (unsigned __int64)v49 < v51 );
    if ( v50 )
    {
      v53 = (v50 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v53);
      if ( v53 > 0 )
      {
        v54 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
        if ( !*(_BYTE *)(v54 + a1 + 92) )
        {
          *(_BYTE *)(v54 + a1 + 92) = 1;
          if ( !(_DWORD)qword_1801C4280 )
          {
            if ( Timer )
            {
              if ( !byte_1801C8928 && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, 0) )
              {
                TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
                if ( (RtlpHpHeapFeatures & 0x10) != 0 )
                {
                  RtlpHpTlLogGCScheduled(v56, v55, v57, v58);
                }
              }
            }
          }
        }
      }
    }
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 56));
  return (unsigned int)v31;
}
