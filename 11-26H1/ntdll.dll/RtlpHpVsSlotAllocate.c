/*
 * XREFs of RtlpHpVsSlotAllocate
 * Callers:
 *     RtlpHpVsContextAllocate
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsSlotAddSubsegment
 *     RtlpHpVsSubsegmentCreate
 *     RtlpLogHeapFailure
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 __fastcall RtlpHpVsSlotAllocate(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  _RTL_SRWLOCK *v5; // r12
  unsigned int v6; // r10d
  unsigned __int64 *v7; // r14
  unsigned __int64 v11; // rdx
  _BYTE *v12; // r9
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r8
  char v16; // cl
  int v17; // ecx
  unsigned __int64 v18; // rax
  __int64 v19; // rbx
  unsigned __int64 v20; // r8

  v5 = (_RTL_SRWLOCK *)(a2 + 8);
  v6 = a4;
  v7 = (unsigned __int64 *)(a2 + 16);
  while ( 1 )
  {
    v11 = *v7;
    if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
    {
      if ( v11 )
      {
        v11 ^= (unsigned __int64)v7;
      }
      else
      {
        v11 = 0LL;
      }
    }
    v12 = 0LL;
    while ( v11 )
    {
      v13 = RtlpHpHeapGlobals ^ (v11 - 8) ^ *(_QWORD *)(v11 - 8);
      if ( v6 < (unsigned int)v13 )
      {
        v18 = *(_QWORD *)v11;
        v12 = (_BYTE *)v11;
      }
      else
      {
        if ( v6 <= (unsigned int)v13 )
        {
          v12 = (_BYTE *)v11;
          goto LABEL_8;
        }
        v18 = *(_QWORD *)(v11 + 8);
      }
      if ( (*(_BYTE *)(a2 + 24) & 1) != 0 && v18 )
      {
        v11 ^= v18;
      }
      else
      {
        v11 = v18;
      }
    }
    if ( v12 )
    {
      break;
    }
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a5 + 8));
      *(_QWORD *)(a5 + 8) = 0LL;
    }
    v19 = RtlpHpVsSubsegmentCreate(a1, a3);
    if ( !v19 )
    {
      return 0LL;
    }
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      *(_QWORD *)(a5 + 8) = v5;
      RtlAcquireSRWLockExclusive(v5);
    }
    RtlpHpVsSlotAddSubsegment(a1, a2, v19);
    v6 = a4;
  }
LABEL_8:
  v14 = (unsigned __int64)(v12 - 8);
  if ( (unsigned __int8)(((unsigned __int64)(v12 - 8) ^ RtlpHpHeapGlobals ^ *((_QWORD *)v12 - 1)) >> 48) )
  {
    v17 = (unsigned __int8)(*v12 ^ RtlpHpHeapGlobals ^ v14);
LABEL_28:
    v15 = (unsigned __int64)(v12 - 8);
    goto LABEL_29;
  }
  if ( !(unsigned __int16)((v14 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v14) >> 32) )
  {
    v17 = 0;
    goto LABEL_28;
  }
  v15 = v14 - 16LL * (unsigned __int16)((v14 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v14) >> 32);
  v16 = RtlpHpHeapGlobals;
  if ( (unsigned __int8)((v15 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v15) >> 48) )
  {
LABEL_13:
    v17 = (unsigned __int8)(v16 ^ *(_BYTE *)(v15 + 8) ^ v15);
    goto LABEL_29;
  }
  if ( (unsigned __int16)((v15 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v15) >> 32) )
  {
    v16 = RtlpHpHeapGlobals;
    v15 -= 16LL * (unsigned __int16)((v15 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v15) >> 32);
    goto LABEL_13;
  }
  v17 = 0;
LABEL_29:
  v20 = (v15 - (unsigned int)(v17 << 12)) & 0xFFFFFFFFFFFFF000uLL;
  if ( ((*(_WORD *)(v20 + 32) ^ 0x2BED) & 0x7FFF) == (*(_WORD *)(v20 + 36) & 0x7FFF) )
  {
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((unsigned __int64)(v12 + 24) & 0xFFF) != 0 )
    {
      --a3;
    }
    if ( !(unsigned int)RtlpHpVsChunkSplit(a1, a2, v20, (__int64)(v12 - 8), a3, a5) )
    {
      if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
      {
        RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a5 + 8));
        *(_QWORD *)(a5 + 8) = 0LL;
      }
      return 0LL;
    }
  }
  else
  {
    RtlpLogHeapFailure(18, *(_QWORD *)(a1 + 8) ^ a1, v20, (__int64)(v12 - 8), 0LL, 0LL);
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a5 + 8));
      *(_QWORD *)(a5 + 8) = 0LL;
    }
    return 0LL;
  }
  return v14;
}
