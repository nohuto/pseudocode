/*
 * XREFs of HalpInitializeConfigurationFromMadt
 * Callers:
 *     HalpNumaInitializeStaticConfiguration
 * Callees:
 *     HalpAcpiGetTable
 *     HalpAllocateNumaConfigData
 *     HalpChannelInitializeStaticConfiguration
 *     HalpParseChannelCount
 *     memset_0
 */

void __fastcall HalpInitializeConfigurationFromMadt(__int64 a1)
{
  char *Table; // rax
  char *v2; // r8
  unsigned int v3; // edi
  unsigned __int64 v4; // rdx
  unsigned int v5; // ebp
  __int64 v6; // rcx
  char *v7; // rax
  char v8; // r9
  bool v9; // zf
  unsigned int v10; // ebx
  int v11; // eax
  unsigned __int64 v12; // rsi
  unsigned int v13; // r8d
  char *v14; // r9
  unsigned __int64 v15; // rdx
  char *v16; // r14
  unsigned __int64 v17; // r10
  char *v18; // rax
  __int64 v19; // rax
  unsigned int v20; // r15d
  unsigned __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned __int16 i; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // ecx
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // r8
  unsigned int v32; // ecx
  unsigned __int16 j; // r8
  unsigned int k; // r9d
  __int64 v35; // rdx

  Table = HalpAcpiGetTable(a1, 1128878145, 0LL, 0LL);
  if ( !Table )
  {
    return;
  }
  v2 = Table + 44;
  v3 = 0;
  v4 = (unsigned __int64)&Table[*((unsigned int *)Table + 1)];
  v5 = 2048;
  if ( (unsigned __int64)(Table + 46) > v4 )
  {
    goto LABEL_17;
  }
  do
  {
    v6 = (unsigned __int8)v2[1];
    if ( (unsigned __int8)v6 < 2u || (unsigned __int64)&v2[v6] > v4 )
    {
      break;
    }
    v7 = v2;
    v2 += v6;
    v8 = *v7;
    if ( *v7 )
    {
      if ( v8 != 9 )
      {
        if ( v8 != 11 || (unsigned __int8)v6 < 0x28u )
        {
          continue;
        }
LABEL_13:
        ++v3;
        continue;
      }
      v9 = (_BYTE)v6 == 16;
    }
    else
    {
      v9 = (_BYTE)v6 == 8;
    }
    if ( v9 )
    {
      goto LABEL_13;
    }
  }
  while ( (unsigned __int64)(v2 + 2) <= v4 );
  if ( v3 > 0x800 )
  {
    v3 = 2048;
  }
LABEL_17:
  if ( HalpSplitLargeNumaNodes )
  {
    v5 = HalpMaximumGroupSize;
    v10 = 64;
    if ( (v3 + HalpMaximumGroupSize - 1) / HalpMaximumGroupSize <= 0x40 )
    {
      v10 = (v3 + HalpMaximumGroupSize - 1) / HalpMaximumGroupSize;
    }
    else
    {
      v3 = HalpMaximumGroupSize << 6;
    }
  }
  else
  {
    v10 = 1;
  }
  v11 = HalpParseChannelCount();
  HalpAllocateNumaConfigData(v10, v3, 0, v11);
  v12 = HalpNumaConfig;
  if ( HalpNumaConfig )
  {
    *(_DWORD *)(HalpNumaConfig + 60) = v3;
    *(_DWORD *)(v12 + 56) = v10;
    if ( v3 )
    {
      v13 = 0;
      if ( v3 < 4 )
      {
        goto LABEL_51;
      }
      v14 = *(char **)v12;
      v15 = v12 + 8;
      v16 = *(char **)(v12 + 8);
      v17 = *(_QWORD *)v12 + 4LL * (v3 - 1);
      v18 = &v16[4 * v3 - 4];
      if ( (unsigned __int64)v16 <= v17 && v18 >= v14 )
      {
        goto LABEL_51;
      }
      if ( (unsigned __int64)v16 <= v12 && (unsigned __int64)v18 >= v12 )
      {
        goto LABEL_51;
      }
      if ( (unsigned __int64)v16 <= v15 && (unsigned __int64)v18 >= v15 )
      {
        goto LABEL_51;
      }
      if ( (unsigned __int64)v14 <= v12 && v17 >= v12 )
      {
        goto LABEL_51;
      }
      if ( (unsigned __int64)v14 <= v15 && v17 >= v15 )
      {
        goto LABEL_51;
      }
      v19 = v3 & 0xFFFFFFFC;
      do
      {
        v13 += 4;
        v20 = v13;
      }
      while ( v13 < (unsigned int)v19 );
      v21 = 4 * v19;
      memset_0(*(void **)v12, -1, 4 * (4 * v19 / 4uLL));
      memset_0(v16, -1, 4 * (v21 / 4));
      v13 = v20;
      if ( v20 < v3 )
      {
LABEL_51:
        do
        {
          v22 = HalpNumaConfig;
          v23 = v13++;
          *(_DWORD *)(*(_QWORD *)HalpNumaConfig + 4 * v23) = -1;
          *(_DWORD *)(*(_QWORD *)(v22 + 8) + 4 * v23) = -1;
        }
        while ( v13 < v3 );
      }
    }
    for ( i = 0; (unsigned int)i < *(_DWORD *)(v12 + 56); *(_DWORD *)(*(_QWORD *)(v25 + 40) + 4 * v26) = v5 )
    {
      v25 = HalpNumaConfig;
      v26 = i;
      v27 = i++;
      *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 24) + 4 * v26) = v27;
      *(_DWORD *)(*(_QWORD *)(v25 + 32) + 4 * v26) = 0;
    }
    v28 = i - 1;
    v29 = i;
    v30 = HalpNumaConfig;
    v31 = 0LL;
    for ( *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 40) + 4 * v29 - 4) = v3 - v5 * v28;
          (unsigned int)v31 < v3;
          v31 = (unsigned int)(v31 + 1) )
    {
      *(_DWORD *)(*(_QWORD *)(v30 + 16) + 4 * v31) = (unsigned int)v31 / v5;
    }
    v32 = *(_DWORD *)(v12 + 56);
    if ( v32 )
    {
      for ( j = 0; j < v32; ++j )
      {
        for ( k = 0; k < v32; v32 = *(_DWORD *)(v12 + 56) )
        {
          v35 = k + *(_DWORD *)(HalpNumaConfig + 64) * j;
          ++k;
          *(_WORD *)(*(_QWORD *)(HalpNumaConfig + 48) + 2 * v35) = 0;
        }
      }
    }
    HalpChannelInitializeStaticConfiguration();
  }
}
