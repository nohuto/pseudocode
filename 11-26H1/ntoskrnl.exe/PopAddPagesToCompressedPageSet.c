/*
 * XREFs of PopAddPagesToCompressedPageSet
 * Callers:
 *     PopCompressHiberBlocks
 *     PopWriteHiberImage
 * Callees:
 *     memmove
 *     RtlCompressBuffer
 *     RtlCompressBufferProgress
 */

char *__fastcall PopAddPagesToCompressedPageSet(
        _BYTE *a1,
        __int64 a2,
        ULONG *a3,
        char *a4,
        char a5,
        int a6,
        __int64 a7)
{
  int *v7; // r12
  ULONG *v8; // rax
  ULONG v9; // edi
  __int64 v12; // rsi
  char *v13; // r15
  char v14; // bl
  __int64 v15; // rbx
  unsigned int v16; // r10d
  signed __int64 v17; // r8
  int v18; // r9d
  unsigned int v19; // edx
  unsigned __int64 v20; // r13
  int v21; // eax
  void *WorkSpace; // rdx
  __int16 v23; // cx
  int v24; // ecx
  unsigned __int64 v25; // rax
  __int64 CompressedBufferSize; // [rsp+20h] [rbp-68h]
  ULONG FinalCompressedSize; // [rsp+98h] [rbp+10h] BYREF
  ULONG *v29; // [rsp+A0h] [rbp+18h]

  v29 = a3;
  v7 = *(int **)(a2 + 24);
  v8 = a3;
  v9 = a6 << 12;
  FinalCompressedSize = 0;
  if ( !v7 )
  {
    LODWORD(v12) = 0;
    goto LABEL_30;
  }
  if ( !a5 )
  {
    v13 = a4;
    v16 = *(_DWORD *)(a2 + 160);
    v17 = *((_QWORD *)qword_140F113C8 + 5) - *((_QWORD *)qword_140F113C8 + 7);
    if ( v16 && (v18 = *(_DWORD *)(a2 + 164), (int)(100 * v18 / v16) <= dword_140F11364) )
    {
      v19 = *((_DWORD *)qword_140F113C8 + 2);
      if ( v17 >= (__int64)((unsigned __int64)v19 >> 1) )
      {
        *(_DWORD *)(a2 + 164) = v18 + 1;
        if ( v17 >= (__int64)((unsigned __int64)(3 * v19) >> 2) )
        {
          v15 = 3LL;
          LODWORD(v12) = 3;
          goto LABEL_17;
        }
        v12 = 2LL;
LABEL_16:
        v15 = v12;
        goto LABEL_17;
      }
    }
    else if ( v17 >= (__int64)((unsigned __int64)*((unsigned int *)qword_140F113C8 + 2) >> 1) )
    {
      v12 = 1LL;
      goto LABEL_16;
    }
    if ( !a1[492] )
    {
      LODWORD(v12) = 0;
      v15 = 0LL;
LABEL_17:
      *(_DWORD *)(a2 + 160) = v16 + 1;
      goto LABEL_18;
    }
    v12 = 4LL;
    goto LABEL_16;
  }
  v13 = *(char **)a2;
  v14 = a1[491];
  memmove(*(void **)a2, a4, v9);
  LODWORD(v12) = v14 != 0 ? 4 : 0;
  v15 = (unsigned int)v12;
LABEL_18:
  v20 = __rdtsc();
  if ( a1[490] )
  {
    if ( (v12 & 0xFFFFFFFA) != 0 )
    {
      v21 = RtlCompressBufferProgress(
              *((_WORD *)qword_140031388 + v15),
              v13,
              v9,
              v7,
              CompressedBufferSize,
              &FinalCompressedSize,
              *(void **)(a2 + 16),
              a7,
              (__int64)a1);
    }
    else
    {
      v21 = RtlCompressBuffer(
              *((_WORD *)qword_140031388 + v15),
              (PUCHAR)v13,
              v9,
              (PUCHAR)v7,
              0x10000u,
              0x1000u,
              &FinalCompressedSize,
              *(PVOID *)(a2 + 16));
    }
  }
  else
  {
    WorkSpace = *(void **)(a2 + 16);
    v23 = *((_WORD *)qword_140031388 + v15);
    if ( a7 )
    {
      v21 = RtlCompressBufferProgress(
              v23,
              v13,
              v9,
              v7,
              CompressedBufferSize,
              &FinalCompressedSize,
              WorkSpace,
              a7,
              (__int64)a1);
    }
    else
    {
      v21 = RtlCompressBuffer(v23, (PUCHAR)v13, v9, (PUCHAR)v7, 0x10000u, 0x1000u, &FinalCompressedSize, WorkSpace);
    }
  }
  v24 = v21;
  v25 = __rdtsc();
  *(_QWORD *)(a2 + 40) += (((unsigned __int64)HIDWORD(v25) << 32) | (unsigned int)v25) - v20;
  if ( v24 < 0 || FinalCompressedSize >= ((3584 * a6) & 0x1FFFFFFFu) )
  {
    a4 = v13;
  }
  else
  {
    ++*(_QWORD *)(a2 + 8 * v15 + 88);
    a4 = (char *)v7;
    v9 = FinalCompressedSize;
  }
  v8 = v29;
LABEL_30:
  *v8 = ((_DWORD)v12 << 29) | (*v8 ^ (*v8 ^ (v9 << 8)) & 0x1FFFFF00) & 0x1FFFFFFF;
  return a4;
}
