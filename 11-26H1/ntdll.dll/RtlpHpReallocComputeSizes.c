/*
 * XREFs of RtlpHpReallocComputeSizes
 * Callers:
 *     RtlpHpReAllocateHeap
 *     RtlpHpReAllocateHeapSlow
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpLargeAllocSize
 *     RtlpHpLfhSubsegmentSizeBlock
 *     RtlpHpPgGetUserSize
 *     RtlpHpVsChunkSize
 */

__int64 __fastcall RtlpHpReallocComputeSizes(_RTL_SRWLOCK *a1, unsigned __int64 a2, __int64 a3, int a4, __int64 a5)
{
  int *v8; // rsi
  __int64 v9; // rax
  int v10; // ecx
  unsigned __int64 UserSize; // rcx
  __int64 v12; // r10
  unsigned __int64 *v13; // rcx
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r9
  char v16; // cl
  unsigned __int64 v17; // r8
  __int64 v18; // r8
  char v19; // r11
  unsigned __int64 v20; // rdx
  int v21; // r11d
  __int64 result; // rax
  int v23; // r9d
  unsigned __int64 v24; // rdx
  __int16 v25; // r8
  int v26; // r8d
  unsigned __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r10
  __int64 v33; // rax
  unsigned int v34; // r15d
  __int64 v35; // r8
  __int64 v36; // rdx

  *(_QWORD *)a5 = 0LL;
  v8 = (int *)(a5 + 16);
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 32) = 0LL;
  *(_QWORD *)(a5 + 24) = a3;
  if ( (_WORD)a2 )
  {
    v10 = 0;
  }
  else
  {
    v9 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((a2 - qword_1801C4928) >> 20));
    if ( !v9 || (v10 = v9 - 1, (_DWORD)v9 == 3) )
    {
      UserSize = RtlpHpLargeAllocSize(a1, a2, (int *)(a5 + 16));
      goto LABEL_19;
    }
  }
  v12 = 24LL * v10;
  v13 = (unsigned __int64 *)&a1[v12 + 40];
  v14 = *v13;
  v15 = a2 & *v13;
  if ( (unsigned __int64 *)(RtlpHpHeapGlobals ^ *(_QWORD *)(v15 + 0x10) ^ v15) == v13
    && (v16 = (char)a1[v12 + 41].0,
        v17 = v15 + 32 * ((unsigned __int64)(unsigned int)(a2 - v15) >> v16),
        v18 = v17 - 32LL * *(unsigned __int8 *)(v17 + 26),
        v19 = *(_BYTE *)(v18 + 24),
        (v19 & 3) == 3)
    && (v15 + ((unsigned int)((__int64)(v18 - v15) >> 5) << v16) == a2 || (v19 & 0x18) != 0) )
  {
    v20 = (v18 & v14) + ((unsigned int)((__int64)(v18 - (v18 & v14)) >> 5) << v16);
    if ( a2 <= v20 )
    {
      UserSize = (*(unsigned __int8 *)(v18 + 31) << v16) - (unsigned __int64)*(unsigned int *)(v18 + 4);
      if ( a5 != -16 )
      {
        *v8 = *(_DWORD *)(v18 + 8) & 1;
      }
    }
    else
    {
      v21 = v19 & 0x1C;
      if ( v21 == 8 )
      {
        UserSize = RtlpHpLfhSubsegmentSizeBlock(a1[v12 + 43].Value, v20, a2, (int *)(a5 + 16));
      }
      else if ( v21 == 12 )
      {
        UserSize = RtlpHpVsChunkSize(a1[v12 + 44].Value, a2, v18, (int *)(a5 + 16));
      }
      else
      {
        UserSize = RtlpHpPgGetUserSize((_RTL_SRWLOCK *)a1[v12 + 57].Value, a2, (int *)(a5 + 16));
      }
    }
  }
  else
  {
    UserSize = -1LL;
  }
LABEL_19:
  *(_QWORD *)a5 = UserSize;
  if ( UserSize == -1LL )
  {
    return 0LL;
  }
  v23 = *v8;
  v24 = UserSize + 16;
  v25 = a4 & 0x2000;
  if ( !*v8 )
  {
    v25 = a4;
  }
  v26 = v25 & 0x2000;
  if ( !v26 )
  {
    v24 = UserSize;
  }
  if ( v23 )
  {
    v27 = v24 + 15;
    v28 = 1LL;
    v29 = (v27 & 0xFFFFFFFFFFFFFFF0uLL) + 16;
    if ( v29 )
    {
      v28 = v29;
    }
    v30 = UserSize + a2;
    v31 = UserSize + a2 + 16;
    if ( !v26 )
    {
      v31 = v30;
    }
    v32 = 16 * (unsigned int)*(unsigned __int8 *)(((v31 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 3);
    v33 = v28 + v32;
  }
  else
  {
    v33 = 1LL;
    LODWORD(v32) = 0;
    if ( v24 )
    {
      v33 = v24;
    }
  }
  v34 = a4 & 0xDFFFF0F7;
  *(_QWORD *)(a5 + 8) = v33;
  v35 = *(_QWORD *)(a5 + 24) + 16LL;
  if ( (v34 & 0x2000) == 0 )
  {
    v35 = *(_QWORD *)(a5 + 24);
  }
  if ( v34 & 0x20000F08 | (v23 != 0 ? 8 : 0) )
  {
    v35 = ((v35 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
  }
  v36 = 1LL;
  result = 1LL;
  if ( v35 )
  {
    v36 = v35;
  }
  *(_QWORD *)(a5 + 32) = v36 + (unsigned int)v32;
  return result;
}
