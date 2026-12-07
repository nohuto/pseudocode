/*
 * XREFs of RtlpHpLfhSubsegmentInitialize
 * Callers:
 *     RtlpHpLfhSubsegmentCreate
 * Callees:
 *     memset_0
 *     RtlpHpInitializeLock
 *     RtlpHpLfhBlockBitmapInitialize
 *     RtlpHpLfhSubsegmentComputeCommitUnit
 *     RtlpHpLfhSubsegmentPrefetchRange
 *     RtlpHpLfhSubsegmentSetWitheldBlocks
 */

char __fastcall RtlpHpLfhSubsegmentInitialize(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned __int8 *a5,
        __int64 a6,
        int a7)
{
  int v9; // esi
  unsigned int v10; // r15d
  unsigned int v11; // edi
  int v12; // r9d
  __int64 v13; // r10
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rcx
  __int16 v16; // r12
  int v17; // r13d
  __int64 v18; // rax
  unsigned int v19; // r14d
  char v20; // r9
  char v21; // di
  __int64 v22; // r8
  unsigned int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  char *v27; // r9
  char *v28; // r8
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdx
  unsigned __int8 v31; // cl
  unsigned __int8 v32; // al
  char v33; // al
  __int64 v34; // rdx
  int v35; // edx
  unsigned __int8 *v36; // rbp
  __int64 v37; // rax
  __int16 v38; // cx
  bool v39; // zf
  __int16 v40; // ax
  unsigned __int64 v41; // rax
  _WORD *v42; // rdi
  unsigned __int64 i; // rcx
  unsigned int v45; // [rsp+20h] [rbp-68h]
  int v46; // [rsp+30h] [rbp-58h]
  __int64 v47; // [rsp+38h] [rbp-50h]
  unsigned int v48; // [rsp+98h] [rbp+10h]
  __int16 v50; // [rsp+A0h] [rbp+18h]
  int v52; // [rsp+C0h] [rbp+38h]

  v9 = a3;
  v47 = (*a5 >> 1) + 1;
  v10 = (unsigned __int16)RtlpBucketBlockSizes[v47];
  v11 = 2 * (a2 / (unsigned int)RtlpHpLfhSubsegmentComputeCommitUnit(a2, v10));
  v14 = (8 * (a2 - v11) - 512) / (v13 + (unsigned __int64)(8 * v10));
  v15 = ((unsigned __int64)(unsigned int)v14 + 63) >> 6;
  v16 = v11 + 8 * v15 + 79;
  v17 = (v11 + 8 * v15 + 79) & 0xFFFFFFF0;
  v18 = (a2 - v17) / v10;
  if ( (unsigned int)v14 < (unsigned int)v18 )
  {
    v18 = (unsigned int)v14;
  }
  v19 = v18;
  v46 = 8 * ((unsigned __int64)(v18 + 63) >> 6);
  if ( v12 )
  {
    v39 = v12 == (_DWORD)v13;
    v9 = a2;
    v20 = v13;
    if ( v39 && a2 >= 0x10000 )
    {
      v9 = 0x10000;
    }
  }
  else
  {
    v20 = v13 + 2;
  }
  v52 = v13 & a7;
  if ( v52 )
  {
    v20 = 2;
  }
  RtlpHpLfhSubsegmentPrefetchRange(a1, 0, v9, v20);
  v21 = 64;
  memset_0((void *)a1, 0, 0x40uLL);
  RtlpHpInitializeLock((_QWORD *)(a1 + 56), *(unsigned __int8 *)(a6 + 65));
  HIWORD(v48) = v17;
  LOWORD(v48) = v10;
  *(_DWORD *)(a1 + 40) = v48 ^ qword_140E278C8 ^ ((unsigned __int64)a1 >> 12);
  *(_WORD *)(a1 + 32) = v19;
  *(_WORD *)(a1 + 44) = (unsigned __int64)&a5[-v22] >> 6;
  *(_WORD *)(a1 + 46) = 0;
  _BitScanForward(&v23, a3 >> 12);
  *(_WORD *)(a1 + 34) = v19;
  HIBYTE(v50) = a2 >> 12 >> v23;
  LOBYTE(v50) = v23;
  *(_BYTE *)(a1 + 22) = 3;
  *(_WORD *)(a1 + 38) = v50;
  v24 = (unsigned __int8)((unsigned int)(v46 + 64) >> 3);
  *(_BYTE *)(a1 + 24) = v24;
  v25 = 8 * v24;
  v26 = *(unsigned __int8 *)(a1 + 39);
  *(_WORD *)(v25 + a1) = 1;
  v27 = (char *)(v25 + a1 + 2 * v26);
  v28 = (char *)((v25 | 2) + a1);
  v29 = 2 * v26 - 1;
  v30 = v29 >> 1;
  if ( v28 > v27 )
  {
    v30 = 0LL;
  }
  if ( v30 )
  {
    v41 = v29 & 0xFFFFFFFFFFFFFFFEuLL;
    v42 = v28;
    if ( v28 > v27 )
    {
      v41 = 0LL;
    }
    for ( i = v41 / 2; i; --i )
    {
      *v42++ = -1;
    }
    v21 = 64;
  }
  v31 = *((_BYTE *)RtlpSearchWidth + v47);
  v32 = 64;
  if ( v31 < 0x40u )
  {
    v32 = *((_BYTE *)RtlpSearchWidth + v47);
  }
  if ( v32 < v19 )
  {
    if ( v31 < 0x40u )
    {
      v21 = *((_BYTE *)RtlpSearchWidth + v47);
    }
    v33 = v21;
  }
  else
  {
    v33 = v19;
  }
  *(_BYTE *)(a1 + 50) = v33;
  RtlpHpLfhBlockBitmapInitialize((void *)(a1 + 64), v19);
  if ( ((v10 - 1) & v10) != 0 )
  {
    if ( a2 > 0x1000 && (*(_BYTE *)(a6 + 70) & 1) != 0 )
    {
      v45 = a2;
      v36 = a5;
      v40 = RtlpHpLfhSubsegmentSetWitheldBlocks(a1 + 64, v34, (__int64)a5, v48, v45);
      *(_WORD *)(a1 + 32) -= v40;
      *(_WORD *)(a1 + 34) -= v40;
      *(_BYTE *)(a1 + 37) += v40;
      v35 = v17;
      goto LABEL_20;
    }
    v35 = v17;
  }
  else
  {
    v35 = (v16 & 0xFFF0) - ((v10 - 1) & ((v16 & 0xFFF0) + v10 - 1)) + v10 - 1;
    if ( v10 * v19 + v35 != a2 )
    {
      NT_ASSERT("FirstBlockOffset + BlockSize * BlockCount == SubsegmentSize");
    }
    HIWORD(v48) = v35;
    *(_DWORD *)(a1 + 40) = v48 ^ qword_140E278C8 ^ ((unsigned __int64)a1 >> 12);
  }
  v36 = a5;
LABEL_20:
  LOWORD(v37) = *(_WORD *)(a1 + 34);
  v38 = v37 + *(unsigned __int8 *)(a1 + 37);
  if ( !v52 && a4 == 1 )
  {
    v37 = *((unsigned int *)v36 + 18);
    v38 = ((v37 * (unsigned __int64)(unsigned int)(v9 - v35)) >> 32) - 1;
  }
  *(_WORD *)(a1 + 48) = v38;
  if ( a4 == 2 )
  {
    LOBYTE(v37) = *(_BYTE *)(a1 + 51) | 1;
    *(_BYTE *)(a1 + 51) = v37;
  }
  return v37;
}
