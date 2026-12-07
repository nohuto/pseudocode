/*
 * XREFs of RtlpHpLfhSubsegmentInitialize
 * Callers:
 *     RtlpHpLfhSubsegmentCreate
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpLfhBlockBitmapInitialize
 *     RtlpHpLfhSubsegmentComputeCommitUnit
 *     RtlpHpLfhSubsegmentPrefetchRange
 */

char __fastcall RtlpHpLfhSubsegmentInitialize(
        unsigned __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned __int8 *a5,
        __int64 a6,
        int a7)
{
  unsigned int v9; // esi
  unsigned int v10; // r15d
  unsigned int v11; // edi
  int v12; // r9d
  int v13; // r10d
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rcx
  __int16 v16; // r12
  int v17; // edi
  __int64 v18; // rax
  unsigned int v19; // ebp
  char v20; // r9
  unsigned int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  char *v25; // r9
  char *v26; // r8
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rdx
  char v29; // dl
  char v30; // cl
  unsigned __int8 v31; // al
  char v32; // al
  __int64 v33; // rax
  __int16 v34; // cx
  bool v35; // zf
  unsigned __int64 v36; // rax
  _WORD *v37; // rdi
  unsigned __int64 i; // rcx
  int v40; // [rsp+20h] [rbp-58h]
  __int64 v41; // [rsp+28h] [rbp-50h]
  int v42; // [rsp+80h] [rbp+8h]
  int v43; // [rsp+88h] [rbp+10h]
  __int16 v45; // [rsp+90h] [rbp+18h]
  int v47; // [rsp+B0h] [rbp+38h]

  v9 = a3;
  v41 = (*a5 >> 1) + 1;
  v10 = (unsigned __int16)RtlpBucketBlockSizes[v41];
  v11 = 2 * (a2 / (unsigned int)RtlpHpLfhSubsegmentComputeCommitUnit(a2, v10));
  v14 = (8 * (a2 - v11) - 512) / ((unsigned int)(v13 + 1) + (unsigned __int64)(8 * v10));
  v15 = ((unsigned __int64)(unsigned int)v14 + 31) >> 5;
  v16 = v11 + 79 + 8 * v15;
  v17 = (v11 + 79 + 8 * v15) & 0xFFFFFFF0;
  v40 = v17;
  v18 = (a2 - v17) / v10;
  if ( (unsigned int)v14 < (unsigned int)v18 )
  {
    v18 = (unsigned int)v14;
  }
  v19 = v18;
  v42 = 8 * ((unsigned __int64)(v18 + 31) >> 5);
  if ( v12 )
  {
    v35 = v12 == v13;
    v9 = a2;
    v20 = v13;
    if ( v35 && a2 >= 0x10000 )
    {
      v9 = 0x10000;
    }
  }
  else
  {
    v20 = v13 + 2;
  }
  v47 = v13 & a7;
  if ( v47 )
  {
    v20 = v13 + 1;
  }
  RtlpHpLfhSubsegmentPrefetchRange(a1, 0, v9, v20);
  memset_thunk_772440563353939046((void *)a1, 0, 0x40uLL);
  HIWORD(v43) = v17;
  LOWORD(v43) = v10;
  *(_DWORD *)(a1 + 40) = v43 ^ qword_1801C3EC8 ^ (a1 >> 12);
  *(_WORD *)(a1 + 44) = (unsigned __int64)&a5[-a6] >> 6;
  *(_WORD *)(a1 + 46) = 0;
  _BitScanForward(&v21, a3 >> 12);
  *(_WORD *)(a1 + 32) = v19;
  HIBYTE(v45) = a2 >> 12 >> v21;
  LOBYTE(v45) = v21;
  *(_WORD *)(a1 + 34) = v19;
  *(_BYTE *)(a1 + 22) = 3;
  *(_WORD *)(a1 + 38) = v45;
  v22 = (unsigned __int8)((unsigned int)(v42 + 64) >> 3);
  *(_BYTE *)(a1 + 24) = v22;
  v23 = 8 * v22;
  v24 = *(unsigned __int8 *)(a1 + 39);
  *(_WORD *)(v23 + a1) = 1;
  v25 = (char *)(v23 + a1 + 2 * v24);
  v26 = (char *)((v23 | 2) + a1);
  v27 = 2 * v24 - 1;
  v28 = v27 >> 1;
  if ( v26 > v25 )
  {
    v28 = 0LL;
  }
  if ( v28 )
  {
    v36 = v27 & 0xFFFFFFFFFFFFFFFEuLL;
    v37 = v26;
    if ( v26 > v25 )
    {
      v36 = 0LL;
    }
    for ( i = v36 / 2; i; --i )
    {
      *v37++ = -1;
    }
    v17 = v40;
  }
  v29 = RtlpSearchWidth[v41];
  v30 = 32;
  v31 = 32;
  if ( (unsigned __int8)v29 < 0x20u )
  {
    v31 = RtlpSearchWidth[v41];
  }
  if ( v31 < v19 )
  {
    if ( (unsigned __int8)v29 < 0x20u )
    {
      v30 = RtlpSearchWidth[v41];
    }
    v32 = v30;
  }
  else
  {
    v32 = v19;
  }
  *(_BYTE *)(a1 + 50) = v32;
  RtlpHpLfhBlockBitmapInitialize((void *)(a1 + 64), v19);
  if ( ((v10 - 1) & v10) == 0 )
  {
    v17 = (v16 & 0xFFF0) - ((v10 - 1) & ((v16 & 0xFFF0) + v10 - 1)) + v10 - 1;
    if ( v10 * v19 + v17 != a2 )
    {
      NT_ASSERT("FirstBlockOffset + BlockSize * BlockCount == SubsegmentSize");
    }
    HIWORD(v43) = v17;
    *(_DWORD *)(a1 + 40) = v43 ^ qword_1801C3EC8 ^ (a1 >> 12);
  }
  LOBYTE(v33) = a6;
  if ( (*(_BYTE *)(a6 + 70) & 1) != 0 )
  {
    NT_ASSERT("LfhContext->Config.Global.WitholdPageCrossingBlocks == 0");
  }
  v34 = *(_WORD *)(a1 + 34);
  if ( !v47 && a4 == 1 )
  {
    v33 = *((unsigned int *)a5 + 18);
    v34 = ((v33 * (unsigned __int64)(v9 - v17)) >> 32) - 1;
  }
  *(_WORD *)(a1 + 48) = v34;
  if ( a4 == 2 )
  {
    LOBYTE(v33) = *(_BYTE *)(a1 + 51) | 1;
    *(_BYTE *)(a1 + 51) = v33;
  }
  return v33;
}
