/*
 * XREFs of MiComputeNodeMemory
 * Callers:
 *     MiCompleteMemoryAddition
 *     MiInitializePhysicalMemoryBlocks
 *     MiPerformMemoryChange
 *     MiUpdatePartitionMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDereferencePageRuns
 *     MiReferencePageRuns
 */

void __fastcall MiComputeNodeMemory(ULONG_PTR *a1, int a2)
{
  unsigned int *v2; // rbp
  __int16 v3; // r11
  _DWORD *v4; // rdi
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r13
  unsigned int v8; // r8d
  __int64 v9; // rdx
  unsigned int *v10; // r9
  __int64 v11; // rcx
  unsigned int *v12; // rax
  __int64 v13; // rax
  unsigned int v14; // ebx
  ULONG_PTR v15; // r10
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r10
  unsigned __int64 v19; // rcx
  __int64 v20; // r9
  _QWORD *v21; // r8
  unsigned __int64 v22; // rax
  unsigned __int8 v23; // r9
  unsigned __int8 j; // dl
  __int64 v25; // rcx
  LONG *v26; // r12
  __int64 v27; // r15
  KIRQL v28; // al
  unsigned __int8 k; // r9
  __int64 v30; // r8
  __int64 v31; // rdx
  unsigned __int64 v32; // rax
  __int64 v33; // [rsp+20h] [rbp-78h]
  __int64 v34; // [rsp+28h] [rbp-70h]
  unsigned int v35; // [rsp+30h] [rbp-68h]
  unsigned int *v36; // [rsp+38h] [rbp-60h]
  _OWORD v37[5]; // [rsp+40h] [rbp-58h]
  __int16 v38; // [rsp+A0h] [rbp+8h]
  int v39; // [rsp+A8h] [rbp+10h]
  ULONG_PTR i; // [rsp+B0h] [rbp+18h]
  unsigned int *v41; // [rsp+B8h] [rbp+20h]

  v39 = a2;
  v2 = (unsigned int *)a1[4];
  v3 = *(_WORD *)a1;
  v4 = 0LL;
  v5 = -1LL;
  v38 = *(_WORD *)a1;
  v6 = 0LL;
  v36 = v2;
  if ( v2 )
  {
    v8 = *v2;
    v35 = *v2;
    v9 = 4LL * *v2;
    v10 = &v2[v9 + 4];
    v41 = v10;
    if ( *v2 )
    {
      v5 = *((_QWORD *)v2 + 2);
      v6 = *(_QWORD *)&v2[4 * v8 + 2] + *(_QWORD *)&v2[4 * v8] - 1LL;
    }
    a1[2784] = v5;
    a1[2785] = v6;
    v33 = (__int64)&v2[v9 + 5];
    v11 = v33;
    a2 = v39;
  }
  else
  {
    v8 = 0;
    v35 = 0;
    if ( a2 )
    {
      v10 = 0LL;
      v11 = 4LL;
      v33 = 4LL;
    }
    else
    {
      v12 = (unsigned int *)MiReferencePageRuns(&MiSystemPartition, 1u);
      v8 = 0;
      v4 = v12;
      a2 = v39;
      v3 = v38;
      v13 = 4LL * *v12;
      v33 = (__int64)&v4[v13 + 5];
      v10 = &v4[v13 + 4];
      v11 = v33;
    }
    v41 = v10;
  }
  v14 = 0;
  v15 = a1[2];
  v34 = v11;
  for ( i = v15; v14 < (unsigned __int16)KeNumberNodes; i += 56320LL )
  {
    v37[0] = 0LL;
    if ( a2 )
    {
      v16 = 0LL;
      if ( !v8 )
      {
        goto LABEL_30;
      }
      do
      {
        if ( v10[2 * v16] == v14 )
        {
          *((_QWORD *)v37 + *(unsigned __int8 *)(v33 + 8 * v16)) += *(_QWORD *)&v2[4 * (unsigned int)v16 + 6];
        }
        v16 = (unsigned int)(v16 + 1);
      }
      while ( (unsigned int)v16 < v8 );
    }
    else
    {
      v17 = 0LL;
      if ( !*v4 )
      {
        goto LABEL_30;
      }
      do
      {
        if ( v10[2 * v17] == v14 )
        {
          v18 = *(unsigned __int8 *)(v34 + 8 * v17);
          v19 = *(_QWORD *)&v4[4 * (unsigned int)v17 + 4];
          v20 = *(_QWORD *)&v4[4 * (unsigned int)v17 + 6];
          if ( v20 )
          {
            v21 = (_QWORD *)(48 * v19 - 0x220000000000LL + 40);
            do
            {
              if ( ((*v21 >> 43) & 0x3FF) == v3 )
              {
                ++*((_QWORD *)v37 + v18);
                v22 = v19;
                if ( v5 <= v19 )
                {
                  v22 = v5;
                }
                v5 = v22;
                if ( v6 < v19 )
                {
                  v6 = v19;
                }
              }
              ++v19;
              v21 += 6;
              --v20;
            }
            while ( v20 );
          }
          v10 = v41;
        }
        v17 = (unsigned int)(v17 + 1);
      }
      while ( (unsigned int)v17 < *v4 );
      v2 = v36;
    }
    v15 = i;
LABEL_30:
    if ( a1 == &MiSystemPartition )
    {
      v23 = byte_140E2DAD8;
      for ( j = 0; j < v23; *((_QWORD *)v37 + v25) -= qword_140E36C78[2 * v14 + v25] )
      {
        v25 = j++;
      }
    }
    v26 = (LONG *)(v15 + 14132);
    v27 = 0LL;
    v28 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v15 + 14132));
    for ( k = 0; k < (unsigned __int8)byte_140E2DAD8; *(_QWORD *)(i + 8 * v30 + 13872) = v31 )
    {
      v30 = k++;
      v31 = *((_QWORD *)v37 + v30);
      v27 += v31;
    }
    *(_QWORD *)(i + 13888) = v27;
    if ( v28 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v26);
    }
    else
    {
      ExReleaseSpinLockExclusive(v26, v28);
    }
    v15 = i + 56320;
    v8 = v35;
    ++v14;
    v10 = v41;
    a2 = v39;
    v3 = v38;
  }
  v32 = 0LL;
  if ( v5 <= v6 )
  {
    v32 = v5;
  }
  a1[2784] = v32;
  a1[2785] = v6;
  if ( v4 )
  {
    MiDereferencePageRuns((__int64)v4);
  }
}
