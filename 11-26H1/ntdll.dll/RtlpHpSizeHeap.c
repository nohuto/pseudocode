/*
 * XREFs of RtlpHpSizeHeap
 * Callers:
 *     RtlpHpFreeHeapSlow
 *     RtlValidateHeap
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlCompareMemory
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpLfhSubsegmentSizeBlock
 *     RtlpHpPgGetUserSize
 *     RtlpHpVsChunkSize
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpHpSizeHeap(__int64 a1, unsigned __int64 a2, unsigned __int16 a3)
{
  int v6; // ebp
  __int64 v7; // rax
  int v8; // ecx
  _RTL_SRWLOCK *v9; // rsi
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  int v12; // r8d
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 UserSize; // rbx
  _RTL_SRWLOCK *v16; // rcx
  __int64 v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rsi
  unsigned __int64 v20; // r9
  char v21; // cl
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // r11
  char v24; // r8
  unsigned __int64 v25; // rdx
  __int64 v26; // r8

  if ( !a2 || (a2 & 0xF) != 0 )
  {
    return -1LL;
  }
  v6 = *(_DWORD *)(a1 + 20);
  if ( (_WORD)a2 )
  {
    v8 = 0;
  }
  else
  {
    v7 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((a2 - qword_1801C4928) >> 20));
    if ( !v7 || (v8 = v7 - 1, (_DWORD)v7 == 3) )
    {
      v9 = (_RTL_SRWLOCK *)(a1 + 64);
      RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 64));
      v10 = *(_QWORD *)(a1 + 80);
      v11 = *(_QWORD *)(a1 + 72);
      if ( (v10 & 1) != 0 )
      {
        if ( !v11 )
        {
          goto LABEL_19;
        }
        v11 ^= a1 + 72;
      }
      v12 = v10 & 1;
      while ( v11 )
      {
        v13 = *(_QWORD *)(v11 + 24);
        if ( a2 >= (v13 & 0xFFFFFFFFFFFF0000uLL) )
        {
          if ( a2 <= (v13 & 0xFFFFFFFFFFFF0000uLL) )
          {
            v16 = (_RTL_SRWLOCK *)(a1 + 64);
            UserSize = (*(_QWORD *)(v11 + 32) & 0xFFFFFFFFFFFFF000uLL) - (unsigned __int16)v13;
            RtlReleaseSRWLockShared(v16);
            goto LABEL_34;
          }
          v14 = *(_QWORD *)(v11 + 8);
        }
        else
        {
          v14 = *(_QWORD *)v11;
        }
        if ( v12 && v14 )
        {
          v11 ^= v14;
        }
        else
        {
          v11 = v14;
        }
      }
LABEL_19:
      UserSize = -1LL;
      RtlReleaseSRWLockShared(v9);
      goto LABEL_34;
    }
  }
  v17 = 192LL * v8;
  v18 = v17 + a1 + 320;
  v19 = *(_QWORD *)v18;
  v20 = a2 & *(_QWORD *)v18;
  if ( !(RtlpHpHeapGlobals ^ v18 ^ *(_QWORD *)(v20 + 0x10) ^ v20)
    && (v21 = *(_BYTE *)(v17 + a1 + 328),
        v22 = v20 + 32 * ((unsigned __int64)(unsigned int)(a2 - v20) >> v21),
        v23 = v22 - 32LL * *(unsigned __int8 *)(v22 + 26),
        v24 = *(_BYTE *)(v23 + 24),
        (v24 & 3) == 3)
    && (v20 + ((unsigned int)((__int64)(v23 - v20) >> 5) << v21) == a2 || (v24 & 0x18) != 0) )
  {
    v25 = (v23 & v19) + ((unsigned int)((__int64)(v23 - (v23 & v19)) >> 5) << v21);
    if ( a2 <= v25 )
    {
      UserSize = (*(unsigned __int8 *)(v23 + 31) << v21) - (unsigned __int64)*(unsigned int *)(v23 + 4);
    }
    else
    {
      v26 = *(_BYTE *)(v23 + 24) & 0x1C;
      if ( (_DWORD)v26 == 8 )
      {
        UserSize = RtlpHpLfhSubsegmentSizeBlock(*(_QWORD *)(v17 + a1 + 344), v25, a2, 0LL);
      }
      else if ( (_DWORD)v26 == 12 )
      {
        UserSize = RtlpHpVsChunkSize(*(_QWORD *)(v17 + a1 + 352), a2, v26, 0LL);
      }
      else
      {
        UserSize = RtlpHpPgGetUserSize(*(_RTL_SRWLOCK **)(v17 + a1 + 456), a2, 0LL);
      }
    }
  }
  else
  {
    UserSize = -1LL;
  }
LABEL_34:
  if ( UserSize == -1LL
    || ((a3 | (unsigned __int16)v6) & 0x2000) == 0
    || RtlCompareMemory((const void *)(UserSize + a2), &CheckHeapFillPattern, 0x10uLL) == 16 )
  {
    return UserSize;
  }
  else
  {
    return -1LL;
  }
}
