/*
 * XREFs of RtlpHpVsSlotCompactChunks
 * Callers:
 *     RtlpHpVsContextCompact
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsChunkComputeCost
 *     RtlpHpVsChunkFree
 *     RtlpHpVsFreeChunkRemove
 *     RtlpHpVsSubsegmentFree
 *     RtlpLogHeapFailure
 *     RtlReleaseSRWLockExclusive
 */

__int64 *__fastcall RtlpHpVsSlotCompactChunks(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // r12
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdi
  char v10; // cl
  unsigned int v11; // eax
  int v12; // ecx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rax
  bool i; // zf
  __int64 v16; // rdx
  __int64 *result; // rax
  __int64 v18; // r15
  __int64 *v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // r15d
  unsigned __int64 v22; // r8
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rax
  __int64 v30; // rax
  __int64 *v31; // rcx
  __int64 v32; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v33; // [rsp+38h] [rbp-50h]
  PRTL_SRWLOCK SRWLock[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v35; // [rsp+50h] [rbp-38h]
  __int64 v36; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v37; // [rsp+98h] [rbp+10h] BYREF

  i = (*(_BYTE *)(a1 + 5) & 1) == 0;
  *(_OWORD *)SRWLock = 0LL;
  v35 = 0LL;
  v33 = &v32;
  v32 = (__int64)&v32;
  if ( i )
  {
    SRWLock[1] = (PRTL_SRWLOCK)(a2 + 8);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 8));
  }
  v4 = (unsigned __int64 *)(a2 + 16);
  v5 = 0LL;
  v6 = *(_QWORD *)(a2 + 16);
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    if ( !v6 )
    {
      goto LABEL_8;
    }
    v6 ^= (unsigned __int64)v4;
  }
  while ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 8);
    v5 = v6;
    if ( (*(_BYTE *)(a2 + 24) & 1) != 0 && v7 )
    {
      v6 ^= v7;
    }
    else
    {
      v6 = *(_QWORD *)(v6 + 8);
    }
  }
  while ( 1 )
  {
LABEL_8:
    if ( !v5 )
    {
      goto LABEL_31;
    }
    v8 = v5 - 8;
    v9 = v5 - 8;
    v10 = RtlpHpHeapGlobals;
    if ( (unsigned __int8)(((v5 - 8) ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v5 - 8)) >> 48) )
    {
      v11 = *(_DWORD *)v5 ^ v8;
    }
    else
    {
      if ( !(unsigned __int16)((v8 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v8) >> 32) )
      {
        goto LABEL_70;
      }
      v9 -= 16LL * (unsigned __int16)((v8 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v8) >> 32);
      v10 = RtlpHpHeapGlobals;
      if ( !(unsigned __int8)((v9 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v9) >> 48) )
      {
        if ( !(unsigned __int16)((v9 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v9) >> 32) )
        {
LABEL_70:
          v12 = 0;
          goto LABEL_16;
        }
        v10 = RtlpHpHeapGlobals;
        v9 -= 16LL * (unsigned __int16)((v9 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v9) >> 32);
      }
      v11 = *(_DWORD *)(v9 + 8) ^ v9;
    }
    v12 = (unsigned __int8)(v10 ^ v11);
LABEL_16:
    v13 = (v9 - (unsigned int)(v12 << 12)) & 0xFFFFFFFFFFFFF000uLL;
    if ( (unsigned __int8)((v8 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v8) >> 48)
      || ((*(_WORD *)(v13 + 32) ^ 0x2BED) & 0x7FFF) != (*(_WORD *)(v13 + 36) & 0x7FFF) )
    {
      break;
    }
    if ( 16 * (((unsigned int)v8 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v8) >> 16) < 0x1000 )
    {
      goto LABEL_31;
    }
    v37 = 0LL;
    RtlpHpVsChunkComputeCost((_DWORD *)(v5 - 8), v13, (unsigned int *)&v36, &v37);
    if ( v37 )
    {
      v18 = RtlpHpHeapGlobals ^ *(_QWORD *)v8;
      RtlpHpVsFreeChunkRemove(a1, (_RTL_RB_TREE *)a2, v13, v5 - 8);
      v36 = 0x1000000000000LL;
      *(_BYTE *)(v5 - 2) = BYTE6(v8) ^ BYTE6(RtlpHpHeapGlobals) ^ 1;
      *(_DWORD *)v5 = (unsigned __int8)(RtlpHpHeapGlobals ^ v8 ^ ((unsigned int)(v8 - v13) >> 12));
      v19 = (__int64 *)RtlpHpVsChunkFree(a1, a2, v13, v5 - 8, 1, (__int64)SRWLock);
      if ( v19 )
      {
        v31 = v33;
        if ( (__int64 *)*v33 != &v32 )
        {
          goto LABEL_35;
        }
        v19[1] = (__int64)v33;
        *v19 = (__int64)&v32;
        *v31 = (__int64)v19;
        v33 = v19;
      }
      if ( *(_WORD *)(a1 + 6) )
      {
        v20 = *(_QWORD *)(*(__int16 *)(a1 + 6) + a1 + 32);
      }
      else
      {
        v20 = *(_QWORD *)(a1 + 88);
      }
      if ( !v20 )
      {
        goto LABEL_31;
      }
      v5 = *v4;
      v21 = (v8 ^ v18) + 1;
      if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
      {
        if ( v5 )
        {
          v5 ^= (unsigned __int64)v4;
        }
        else
        {
          v5 = 0LL;
        }
      }
      v22 = 0LL;
      while ( v5 )
      {
        v23 = RtlpHpHeapGlobals ^ (v5 - 8) ^ *(_QWORD *)(v5 - 8);
        if ( v21 < (unsigned int)v23 )
        {
          v24 = *(_QWORD *)v5;
          v22 = v5;
        }
        else
        {
          if ( v21 <= (unsigned int)v23 )
          {
            goto LABEL_8;
          }
          v24 = *(_QWORD *)(v5 + 8);
        }
        if ( (*(_BYTE *)(a2 + 24) & 1) != 0 && v24 )
        {
          v5 ^= v24;
        }
        else
        {
          v5 = v24;
        }
      }
      v5 = v22;
      if ( !v22 )
      {
        v5 = 0LL;
        v25 = *v4;
        if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
        {
          if ( v25 )
          {
            v25 ^= (unsigned __int64)v4;
            goto LABEL_57;
          }
        }
        else
        {
LABEL_57:
          while ( v25 )
          {
            v26 = *(_QWORD *)(v25 + 8);
            v5 = v25;
            if ( (*(_BYTE *)(a2 + 24) & 1) != 0 && v26 )
            {
              v25 ^= v26;
            }
            else
            {
              v25 = *(_QWORD *)(v25 + 8);
            }
          }
        }
      }
    }
    else
    {
      v14 = *(_QWORD *)v5;
      if ( *(_QWORD *)v5 )
      {
        for ( i = (*(_BYTE *)(a1 + 5) & 1) == 0; !i; i = v14 == 0 )
        {
          v5 ^= v14;
LABEL_24:
          if ( !*(_QWORD *)(v5 + 8) )
          {
            goto LABEL_8;
          }
          v14 = *(_QWORD *)(v5 + 8);
          if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
          {
            break;
          }
        }
        v5 = v14;
        goto LABEL_24;
      }
      do
      {
        v28 = v5;
        v29 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (*(_BYTE *)(a1 + 5) & 1) != 0 && v29 )
        {
          v5 ^= v29;
        }
        else
        {
          v5 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        if ( !v5 )
        {
          break;
        }
        v27 = *(_QWORD *)(v5 + 8);
        if ( (*(_BYTE *)(a1 + 5) & 1) != 0 )
        {
          if ( v27 )
          {
            v27 ^= v5;
          }
        }
      }
      while ( v27 != v28 );
    }
  }
  RtlpLogHeapFailure(18, *(_QWORD *)(a1 + 8) ^ a1, v13, v5 - 8, 0LL, 0LL);
LABEL_31:
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlReleaseSRWLockExclusive(SRWLock[1]);
  }
  while ( 1 )
  {
    v16 = v32;
    result = &v32;
    if ( (__int64 *)v32 == &v32 )
    {
      break;
    }
    if ( *(__int64 **)(v32 + 8) != &v32 || (v30 = *(_QWORD *)v32, *(_QWORD *)(*(_QWORD *)v32 + 8LL) != v32) )
    {
LABEL_35:
      __fastfail(3u);
    }
    v32 = *(_QWORD *)v32;
    *(_QWORD *)(v30 + 8) = &v32;
    RtlpHpVsSubsegmentFree(a1, v16);
  }
  return result;
}
