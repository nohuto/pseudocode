/*
 * XREFs of ?IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z @ 0x14024B1E8
 * Callers:
 *     ?IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1400BA020 (-IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x14024B0D8 (-IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 * Callees:
 *     IoPerfComputeLargeRatio @ 0x14000C180 (IoPerfComputeLargeRatio.c)
 */

void __fastcall IoPerfPcwGetIoTypeCounters(
        struct _IO_PERF_ENTITY_DATA *a1,
        unsigned __int16 a2,
        struct _IO_PERF_PCW_BUCKETIZED_DATA *a3)
{
  __int64 v3; // r9
  struct _IO_PERF_PCW_BUCKETIZED_DATA *v4; // r14
  unsigned __int64 v5; // rax
  __int64 v6; // rbp
  unsigned __int16 *v7; // r15
  int v8; // esi
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v10; // rbx
  __int64 *v11; // rdi
  int v12; // r11d
  __int64 v13; // r12
  __int64 v14; // r13
  __int64 v15; // rdx
  unsigned int v16; // r10d
  unsigned int v17; // r9d
  _QWORD *v18; // r8
  unsigned int v19; // eax
  __int64 v20; // rax
  __int64 v21; // r11
  __int64 v22; // r10
  unsigned int v23; // esi
  __int64 v24; // r8
  _QWORD *v25; // r9
  unsigned int v26; // eax
  __int64 v27; // rax
  unsigned int v28; // r9d
  _QWORD *v29; // r8
  unsigned int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rsi
  __int64 v33; // r11
  unsigned int v34; // r10d
  __int64 v35; // r8
  _QWORD *v36; // r9
  unsigned int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rsi
  __int64 v40; // rax
  __int64 v41; // [rsp+60h] [rbp+8h]
  int v42; // [rsp+68h] [rbp+10h]

  v3 = *((_QWORD *)a1 + 1);
  v4 = a3;
  v5 = (unsigned __int64)a2 << 7;
  v6 = *(_QWORD *)(v5 + v3);
  v7 = *(unsigned __int16 **)(v5 + v3 + 16);
  v8 = *((_DWORD *)v7 + 10);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v10 = 0LL;
  if ( *(_QWORD *)v4 && *(_QWORD *)v4 + 6000000LL > UnbiasedInterruptTime )
    return;
  *(_QWORD *)v4 = UnbiasedInterruptTime;
  v11 = (__int64 *)((char *)v4 + 160);
  v12 = *v7;
  v13 = 0LL;
  v14 = 0LL;
  v15 = v7[1];
  v16 = dword_1400989DC;
  v42 = v12;
  v41 = qword_1400989E0;
  if ( v8 )
  {
    if ( (unsigned int)(v8 - 1) > 1 )
      goto LABEL_25;
    v17 = 0;
    if ( v7[1] )
    {
      v18 = (_QWORD *)((char *)v4 + 160);
      do
      {
        v19 = v17++;
        v20 = v12 * v19;
        *(v18 - 16) = *(_QWORD *)(v20 + v6);
        *v18++ = *(_QWORD *)((unsigned int)v20 + v6 + 8);
        v18[15] = *(_QWORD *)((unsigned int)v20 + v6 + 16);
      }
      while ( v17 < (unsigned int)v15 );
    }
    if ( v16 <= 1 )
      goto LABEL_25;
    v21 = 1LL;
    v22 = v16 - 1;
    do
    {
      v23 = 0;
      v24 = v6 + v21 * *((unsigned int *)v7 + 2);
      if ( (_DWORD)v15 )
      {
        v25 = (_QWORD *)((char *)v4 + 160);
        do
        {
          v26 = v23++;
          v27 = v42 * v26;
          *(v25 - 16) += *(_QWORD *)(v27 + v24);
          *v25++ += *(_QWORD *)((unsigned int)v27 + v24 + 8);
          v25[15] += *(_QWORD *)((unsigned int)v27 + v24 + 16);
        }
        while ( v23 < (unsigned int)v15 );
      }
      ++v21;
      --v22;
    }
    while ( v22 );
  }
  else
  {
    v28 = 0;
    if ( v7[1] )
    {
      v29 = (_QWORD *)((char *)v4 + 160);
      do
      {
        v30 = v28++;
        v31 = v12 * v30;
        *(v29 - 16) = *(_QWORD *)(v31 + v6);
        *v29++ = *(_QWORD *)((unsigned int)v31 + v6 + 8);
      }
      while ( v28 < (unsigned int)v15 );
    }
    if ( v16 <= 1 )
      goto LABEL_25;
    v32 = v16 - 1;
    v33 = 1LL;
    do
    {
      v34 = 0;
      v35 = v6 + v33 * *((unsigned int *)v7 + 2);
      if ( (_DWORD)v15 )
      {
        v36 = (_QWORD *)((char *)v4 + 160);
        do
        {
          v37 = v34++;
          v38 = v42 * v37;
          *(v36 - 16) += *(_QWORD *)(v38 + v35);
          *v36++ += *(_QWORD *)((unsigned int)v38 + v35 + 8);
        }
        while ( v34 < (unsigned int)v15 );
      }
      ++v33;
      --v32;
    }
    while ( v32 );
  }
  v4 = a3;
LABEL_25:
  if ( (_DWORD)v15 )
  {
    v39 = v15;
    do
    {
      v40 = IoPerfComputeLargeRatio(*v11, 1000000000LL, v41);
      *v11 = v40;
      v13 += v40;
      v10 += *(v11 - 16);
      v14 += v11[16];
      ++v11;
      --v39;
    }
    while ( v39 );
    v4 = a3;
  }
  *((_QWORD *)v4 + 1) = v10;
  *((_QWORD *)v4 + 2) = v13;
  *((_QWORD *)v4 + 3) = v14;
}
