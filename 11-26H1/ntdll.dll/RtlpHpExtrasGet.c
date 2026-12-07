/*
 * XREFs of RtlpHpExtrasGet
 * Callers:
 *     RtlpHpFreeHeapSlow
 *     RtlpHpGetUserInfo
 *     RtlpHpReAllocateHeapSlow
 *     RtlpHpTagReAllocateHeap
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpLfhSubsegmentSizeBlock
 *     RtlpHpPgGetUserSize
 *     RtlpHpVsChunkSize
 *     RtlReleaseSRWLockShared
 */

unsigned __int64 __fastcall RtlpHpExtrasGet(_RTL_SRWLOCK *a1, unsigned __int64 a2, __int16 a3, unsigned __int64 *a4)
{
  __int64 v4; // rbp
  __int64 v9; // rax
  int v10; // ecx
  _RTL_SRWLOCK *v11; // rsi
  unsigned __int64 Value; // r8
  unsigned __int64 v13; // rax
  int v14; // r8d
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  __int64 v18; // r10
  unsigned __int64 v19; // rcx
  __int64 v20; // rsi
  unsigned __int64 v21; // r11
  char v22; // cl
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r9
  char v25; // r8
  unsigned __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  unsigned __int64 UserSize; // rax
  __int64 v31; // rax
  int v32; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v4) = 0;
  v32 = 0;
  if ( (_WORD)a2 )
  {
    v10 = 0;
  }
  else
  {
    v9 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((a2 - qword_1801C4928) >> 20));
    if ( !v9 || (v10 = v9 - 1, (_DWORD)v9 == 3) )
    {
      v11 = a1 + 8;
      RtlAcquireSRWLockShared(a1 + 8);
      Value = a1[10].Value;
      v13 = a1[9].Value;
      if ( (Value & 1) != 0 )
      {
        if ( !v13 )
        {
          goto LABEL_17;
        }
        v13 ^= (unsigned __int64)&a1[9];
      }
      v14 = Value & 1;
      while ( v13 )
      {
        v15 = *(_QWORD *)(v13 + 24);
        if ( a2 >= (v15 & 0xFFFFFFFFFFFF0000uLL) )
        {
          if ( a2 <= (v15 & 0xFFFFFFFFFFFF0000uLL) )
          {
            v4 = *(_QWORD *)(v13 + 32) & 1LL;
            v17 = (*(_QWORD *)(v13 + 32) & 0xFFFFFFFFFFFFF000uLL) - (unsigned __int16)v15;
            RtlReleaseSRWLockShared(v11);
            goto LABEL_33;
          }
          v16 = *(_QWORD *)(v13 + 8);
        }
        else
        {
          v16 = *(_QWORD *)v13;
        }
        if ( v14 && v16 )
        {
          v13 ^= v16;
        }
        else
        {
          v13 = v16;
        }
      }
LABEL_17:
      v17 = -1LL;
      RtlReleaseSRWLockShared(v11);
      goto LABEL_33;
    }
  }
  v18 = 24LL * v10;
  v19 = (unsigned __int64)&a1[v18 + 40];
  v20 = *(_QWORD *)v19;
  v21 = a2 & *(_QWORD *)v19;
  if ( !(RtlpHpHeapGlobals ^ v19 ^ *(_QWORD *)(v21 + 0x10) ^ v21)
    && (v22 = (char)a1[v18 + 41].0,
        v23 = v21 + 32 * ((unsigned __int64)(unsigned int)(a2 - v21) >> v22),
        v24 = v23 - 32LL * *(unsigned __int8 *)(v23 + 26),
        v25 = *(_BYTE *)(v24 + 24),
        (v25 & 3) == 3)
    && (v21 + ((unsigned int)((__int64)(v24 - v21) >> 5) << v22) == a2 || (v25 & 0x18) != 0) )
  {
    v26 = (v24 & v20) + ((unsigned int)((__int64)(v24 - (v24 & v20)) >> 5) << v22);
    if ( a2 <= v26 )
    {
      v17 = (*(unsigned __int8 *)(v24 + 31) << v22) - (unsigned __int64)*(unsigned int *)(v24 + 4);
      LODWORD(v4) = *(_DWORD *)(v24 + 8) & 1;
    }
    else
    {
      v27 = *(_BYTE *)(v24 + 24) & 0x1C;
      if ( (_DWORD)v27 == 8 )
      {
        v28 = RtlpHpLfhSubsegmentSizeBlock(a1[v18 + 43].Value, v26, a2, &v32);
        LODWORD(v4) = v32;
        v17 = v28;
      }
      else
      {
        if ( (_DWORD)v27 == 12 )
        {
          UserSize = RtlpHpVsChunkSize(a1[v18 + 44].Value, a2, v27, &v32);
        }
        else
        {
          UserSize = RtlpHpPgGetUserSize((_RTL_SRWLOCK *)a1[v18 + 57].Value, a2, &v32);
        }
        LODWORD(v4) = v32;
        v17 = UserSize;
      }
    }
  }
  else
  {
    v17 = -1LL;
  }
LABEL_33:
  if ( v17 == -1LL )
  {
    return -1LL;
  }
  if ( a4 )
  {
    *a4 = v17;
  }
  if ( !(_DWORD)v4 )
  {
    return 0LL;
  }
  v31 = v17 + a2 + 16;
  if ( (a3 & 0x2000) == 0 )
  {
    v31 = v17 + a2;
  }
  return (v31 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
}
