/*
 * XREFs of NvmeControllerFilterResourceRequirements
 * Callers:
 *     NvmeAdapterFilterResourceRequirementsIrp
 * Callees:
 *     IsPci3MsiInterrupt
 *     memmove
 *     memset_0
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerFilterResourceRequirements(void *a1, unsigned int *a2)
{
  unsigned int v2; // edi
  unsigned int v3; // r12d
  unsigned __int16 *v4; // rsi
  void *v6; // r9
  unsigned int v7; // ebp
  int v8; // r13d
  void *v9; // r15
  char v10; // r14
  _BYTE *v11; // rdx
  _BYTE *v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r9
  unsigned int v18; // edi
  int v19; // edx
  __int64 v20; // r8
  unsigned int v21; // r10d
  __int16 v22; // r11
  __int64 v23; // rax
  __int16 v24; // cx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int v27; // r11d
  int v28; // edx
  __int64 v29; // r8
  __int64 v30; // r10
  __int64 v31; // r8
  unsigned int v32; // r8d
  unsigned int v33; // edx
  int v34; // edx
  _OWORD *v35; // rcx
  unsigned int v36; // r8d
  __int64 v37; // rax
  SIZE_T v38; // rdx
  unsigned int v39; // r15d
  unsigned int v40; // edi
  unsigned int v41; // r9d
  __int64 v42; // rdx
  unsigned int v43; // r10d
  int v44; // ebp
  __int64 v45; // r14
  __int64 v46; // r12
  ULONG ProcessorIndexFromNumber; // eax
  __int64 v48; // r13
  __int64 v49; // rcx
  int v50; // ebp
  __int64 v51; // r14
  __int64 v52; // r13
  ULONG v53; // eax
  __int64 v54; // r15
  int v55; // ebp
  unsigned int v56; // r15d
  __int64 v57; // r14
  ULONG v58; // eax
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rax
  unsigned int v62; // ecx
  unsigned int i; // edx
  __int64 v64; // r8
  __int64 v65; // rax
  unsigned int v66; // eax
  unsigned int v68; // [rsp+20h] [rbp-58h]
  unsigned int v69; // [rsp+24h] [rbp-54h]
  int v70; // [rsp+24h] [rbp-54h]
  int v71; // [rsp+28h] [rbp-50h]
  PVOID Pool; // [rsp+38h] [rbp-40h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+88h] [rbp+10h] BYREF
  int v74; // [rsp+90h] [rbp+18h]
  unsigned int v75; // [rsp+98h] [rbp+20h]

  v2 = a2[9];
  v3 = 0;
  v4 = (unsigned __int16 *)g_CpuInfo;
  v69 = 0;
  v6 = a1;
  v71 = 0;
  v7 = 0;
  v74 = v2;
  v8 = 0;
  v9 = 0LL;
  v10 = 1;
  if ( v2 )
  {
    v11 = (char *)a2 + 41;
    do
    {
      if ( IsPci3MsiInterrupt((__int64)(v11 - 1)) )
      {
        ++v7;
      }
      else if ( *v12 == 1 && (v12[3] & 1) != 0 )
      {
        ++v8;
      }
      v11 = v12 + 32;
    }
    while ( v13 != 1 );
    v71 = v8;
  }
  v14 = *((_DWORD *)v4 + 3);
  if ( v7 <= v14 + 1 )
  {
    if ( !g_HeterogenousCPU )
    {
      goto LABEL_108;
    }
    if ( v7 <= 1 )
    {
      goto LABEL_108;
    }
    if ( v7 >= v14 )
    {
      goto LABEL_108;
    }
    v38 = *((unsigned int *)v4 + 3);
    ProcNumber = 0;
    v68 = 0;
    v75 = 0;
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v38, 0x52436152u, v6);
    v9 = Pool;
    if ( !Pool )
    {
      goto LABEL_108;
    }
    v39 = *((_DWORD *)v4 + 11);
    if ( v39 >= v7 )
    {
      v39 = v7 >> 1;
    }
    v40 = 0;
    if ( v7 > 2 )
    {
      v41 = a2[9];
      while ( 1 )
      {
        if ( v40 >= v41 )
        {
          goto LABEL_58;
        }
        if ( IsPci3MsiInterrupt((__int64)&a2[8 * v40 + 10]) )
        {
          break;
        }
        ++v40;
      }
      *(unsigned int *)((char *)a2 + v42 + 48) = v43;
      *(_WORD *)((char *)a2 + v42 + 44) |= 4u;
      ++v40;
      *(unsigned int *)((char *)a2 + v42 + 52) = v43;
      *(unsigned int *)((char *)a2 + v42 + 56) = 0;
      *(unsigned int *)((char *)a2 + v42 + 60) = 3;
      *(_QWORD *)((char *)a2 + v42 + 64) = 0LL;
    }
LABEL_58:
    v44 = 0;
    v45 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 8LL);
    while ( v40 < a2[9] && v39 )
    {
      if ( IsPci3MsiInterrupt((__int64)&a2[8 * v40 + 10]) )
      {
        do
        {
          if ( !v45 )
          {
            goto LABEL_69;
          }
          while ( 1 )
          {
            v46 = 1LL << v44;
            if ( ((1LL << v44) & v45) != 0 )
            {
              break;
            }
            ++v44;
          }
          ProcNumber.Group = v69;
          ProcNumber.Number = v44;
          ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
          if ( ProcessorIndexFromNumber == -1 )
          {
            goto LABEL_106;
          }
          v45 &= ~(1LL << v44++);
        }
        while ( *(_BYTE *)(56LL * ProcessorIndexFromNumber + *((_QWORD *)v4 + 4) + 4) );
        v48 = 8LL * v40;
        LOWORD(a2[v48 + 11]) |= 4u;
        ++v68;
        a2[v48 + 12] = -2;
        a2[v48 + 13] = -2;
        HIWORD(a2[v48 + 14]) = v69;
        *(_QWORD *)&a2[v48 + 16] = v46;
        v3 = 0;
        LOWORD(a2[v48 + 14]) = 4;
        a2[v48 + 15] = 3;
        *((_BYTE *)Pool + ProcessorIndexFromNumber) = 1;
        v45 &= ~*(_QWORD *)(*((_QWORD *)v4 + 4) + 56LL * ProcessorIndexFromNumber + 24);
        if ( --v39 )
        {
          if ( !v45 )
          {
LABEL_69:
            if ( v69 >= (unsigned int)*v4 - 1 )
            {
              goto LABEL_106;
            }
            v49 = 2LL * ++v69;
            v3 = 0;
            v44 = 0;
            v45 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 8 * v49 + 8);
          }
        }
      }
      ++v40;
    }
    v50 = 0;
    v70 = 1;
    v51 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 8LL);
    while ( v40 < a2[9] )
    {
      if ( IsPci3MsiInterrupt((__int64)&a2[8 * v40 + 10]) )
      {
        do
        {
          if ( !v51 )
          {
            goto LABEL_81;
          }
          while ( 1 )
          {
            v52 = 1LL << v50;
            if ( ((1LL << v50) & v51) != 0 )
            {
              break;
            }
            ++v50;
          }
          ProcNumber.Group = v3;
          ProcNumber.Number = v50;
          v53 = KeGetProcessorIndexFromNumber(&ProcNumber);
          if ( v53 == -1 )
          {
            goto LABEL_106;
          }
          v51 &= ~(1LL << v50++);
        }
        while ( *(_BYTE *)(56LL * v53 + *((_QWORD *)v4 + 4) + 4) != 1 );
        ++v75;
        v54 = 8LL * v40;
        LOWORD(a2[v54 + 11]) |= 4u;
        a2[v54 + 12] = -2;
        a2[v54 + 13] = -2;
        LOWORD(a2[v54 + 14]) = 4;
        HIWORD(a2[v54 + 14]) = v3;
        a2[v54 + 15] = 3;
        *(_QWORD *)&a2[v54 + 16] = v52;
        *((_BYTE *)Pool + v53) = 1;
        v51 &= ~*(_QWORD *)(56LL * v53 + *((_QWORD *)v4 + 4) + 24);
        if ( !v51 )
        {
LABEL_81:
          if ( v3 >= (unsigned int)*v4 - 1 )
          {
            break;
          }
          ++v3;
          v50 = 0;
          v51 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL * v3 + 8);
        }
      }
      ++v40;
    }
    v55 = 0;
    v56 = 0;
    v57 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 8LL);
    if ( v40 >= a2[9] )
    {
LABEL_106:
      v9 = Pool;
      goto LABEL_107;
    }
    while ( 1 )
    {
      if ( !IsPci3MsiInterrupt((__int64)&a2[8 * v40 + 10]) )
      {
        goto LABEL_105;
      }
      while ( 1 )
      {
        if ( !v57 )
        {
          goto LABEL_97;
        }
        while ( ((1LL << v55) & v57) == 0 )
        {
          ++v55;
        }
        ProcNumber.Group = v56;
        ProcNumber.Number = v55;
        v58 = KeGetProcessorIndexFromNumber(&ProcNumber);
        if ( v58 == -1 )
        {
          goto LABEL_106;
        }
        v59 = v58;
        v60 = 56LL * v58;
        v57 &= ~(1LL << v55);
        if ( *(unsigned __int8 *)(v60 + *((_QWORD *)v4 + 4) + 4) == v70 && !*((_BYTE *)Pool + v58) )
        {
          break;
        }
        ++v55;
      }
      v61 = 8LL * v40;
      LOWORD(a2[v61 + 11]) |= 4u;
      a2[v61 + 12] = -2;
      a2[v61 + 13] = -2;
      LOWORD(a2[v61 + 14]) = 4;
      HIWORD(a2[v61 + 14]) = v56;
      a2[v61 + 15] = 3;
      *(_QWORD *)&a2[v61 + 16] = 1LL << v55;
      *((_BYTE *)Pool + v59) = 1;
      if ( v70 == 1 )
      {
        ++v75;
      }
      else
      {
        ++v68;
      }
      ++v55;
      v57 &= ~*(_QWORD *)(v60 + *((_QWORD *)v4 + 4) + 24);
      if ( v57 )
      {
        goto LABEL_105;
      }
LABEL_97:
      if ( v56 < (unsigned int)*v4 - 1 )
      {
        break;
      }
      if ( v40 < a2[9] - 1 )
      {
        if ( v75 >= *((_DWORD *)v4 + 14) )
        {
          if ( v68 >= *((_DWORD *)v4 + 13) )
          {
            goto LABEL_106;
          }
          v70 = 0;
        }
        v56 = 0;
        v57 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 8LL);
        goto LABEL_104;
      }
LABEL_105:
      if ( ++v40 >= a2[9] )
      {
        goto LABEL_106;
      }
    }
    v57 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL * ++v56 + 8);
LABEL_104:
    v55 = 0;
    goto LABEL_105;
  }
  v15 = *((_QWORD *)v4 + 2);
  v16 = 0LL;
  v74 = v14 - v7 + v2 + 1;
  v17 = *(_QWORD *)(v15 + 8);
  v18 = 0;
  while ( (unsigned int)v16 < a2[9] )
  {
    if ( !IsPci3MsiInterrupt((__int64)&a2[8 * (unsigned int)v16 + 10], v16, (unsigned int)v16, v17) )
    {
      goto LABEL_24;
    }
    if ( v17 )
    {
      while ( !_bittest64(&v17, v21) )
      {
        ++v21;
      }
    }
    if ( g_HeterogenousCPU )
    {
      if ( v10 )
      {
        v22 = 0;
        v10 = 0;
LABEL_20:
        v23 = 0LL;
        v24 = 0;
        goto LABEL_21;
      }
      v22 = 4;
    }
    else if ( v22 != 4 )
    {
      goto LABEL_20;
    }
    v23 = 1LL << v21;
    v24 = v18;
LABEL_21:
    v25 = 8 * v20;
    LOWORD(a2[v25 + 11]) |= 4u;
    *(_QWORD *)&a2[v25 + 16] = v23;
    v17 &= ~(1LL << v21);
    a2[v25 + 12] = -2;
    a2[v25 + 13] = -2;
    LOWORD(a2[v25 + 14]) = v22;
    HIWORD(a2[v25 + 14]) = v24;
    a2[v25 + 15] = 3;
    if ( !v17 )
    {
      if ( v18 >= (unsigned int)*v4 - 1 )
      {
        v16 = (unsigned int)(v19 + 1);
        break;
      }
      v17 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL * ++v18 + 8);
    }
LABEL_24:
    v16 = (unsigned int)(v19 + 1);
  }
  v26 = 0LL;
  v27 = a2[9];
  while ( (unsigned int)v16 < v27 )
  {
    if ( IsPci3MsiInterrupt((__int64)&a2[8 * (unsigned int)v16 + 10], v16, (unsigned int)v16, v26) )
    {
      if ( v30 )
      {
        while ( !_bittest64(&v30, (unsigned int)v26) )
        {
          LODWORD(v26) = v26 + 1;
        }
      }
      v31 = 8 * v29;
      LOWORD(a2[v31 + 11]) |= 4u;
      LODWORD(v16) = v28 + 1;
      a2[v31 + 12] = -2;
      a2[v31 + 13] = -2;
      a2[v31 + 14] = 4;
      a2[v31 + 15] = 3;
      *(_QWORD *)&a2[v31 + 16] = 1LL << v26;
      break;
    }
    v16 = (unsigned int)(v28 + 1);
  }
  v32 = a2[9];
  while ( (unsigned int)v16 < v32 )
  {
    if ( IsPci3MsiInterrupt((__int64)&a2[8 * (unsigned int)v16 + 10]) )
    {
      do
      {
        if ( !IsPci3MsiInterrupt((__int64)&a2[8 * v33 + 10]) && v34 != v36 )
        {
          v37 = 8LL * v36;
          *(_OWORD *)&a2[v37 + 10] = *v35;
          *(_OWORD *)&a2[v37 + 14] = v35[1];
        }
        v33 = v34 + 1;
      }
      while ( v33 < a2[9] );
      break;
    }
    LODWORD(v16) = v33 + 1;
  }
  v9 = 0LL;
LABEL_107:
  v2 = v74;
LABEL_108:
  if ( v71 )
  {
    v62 = 0;
    for ( i = 0; i < a2[9]; ++i )
    {
      v64 = 8LL * i;
      if ( BYTE1(a2[v64 + 10]) != 1 || (a2[v64 + 11] & 1) == 0 )
      {
        if ( i != v62 )
        {
          v65 = 8LL * v62;
          *(_OWORD *)&a2[v65 + 10] = *(_OWORD *)&a2[v64 + 10];
          *(_OWORD *)&a2[v65 + 14] = *(_OWORD *)&a2[v64 + 14];
        }
        ++v62;
      }
    }
    v2 += v62 - i;
  }
  memmove(&a2[8 * v2 + 10], &a2[8 * a2[9] + 10], *a2 - (32 * a2[9] + 40));
  v66 = a2[9];
  if ( v66 > v2 )
  {
    memset_0((char *)a2 + *a2 - 32LL * (v66 - v2), 0, 32LL * (v66 - v2));
  }
  a2[9] = v2;
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'RCaR');
  }
  return 0LL;
}
