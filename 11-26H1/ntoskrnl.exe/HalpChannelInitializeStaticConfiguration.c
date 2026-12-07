/*
 * XREFs of HalpChannelInitializeStaticConfiguration
 * Callers:
 *     HalpInitializeConfigurationFromMadt
 *     HalpNumaInitializeStaticConfiguration
 * Callees:
 *     HalpSelectFeasibleLowPowerState
 *     HalpValidateMpns
 *     qsort
 */

void HalpChannelInitializeStaticConfiguration()
{
  unsigned __int16 *v0; // rbx
  unsigned __int16 v1; // r13
  unsigned __int64 v2; // rdi
  unsigned int v3; // r12d
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // r15
  __int64 v6; // rbp
  unsigned __int16 i; // si
  __int64 v8; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rax
  unsigned int v13; // r8d
  int v14; // ecx
  __int64 v15; // rax
  unsigned int v16; // r8d
  int v17; // r9d
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r14
  __int16 v21; // si
  unsigned int j; // edi
  __int64 v23; // r10
  char v24; // cl
  char v25; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp+10h]
  unsigned __int64 v27; // [rsp+80h] [rbp+18h]
  unsigned __int64 v28; // [rsp+88h] [rbp+20h]

  v26 = 0LL;
  v25 = 0;
  v27 = 0LL;
  if ( HalpChannelMemoryRangeCount )
  {
    if ( *(_BYTE *)(HalpAcpiMpst + 8) != 1 )
    {
      goto LABEL_21;
    }
    v0 = (unsigned __int16 *)(HalpAcpiMpst + 44);
    v1 = *(_WORD *)(HalpAcpiMpst + 40);
    v2 = HalpAcpiMpst + *(unsigned int *)(HalpAcpiMpst + 4);
    v3 = 0;
    v4 = -1LL;
    v5 = 0LL;
    v6 = 0LL;
    for ( i = 0; i < v1; ++i )
    {
      if ( (*(_BYTE *)v0 & 1) != 0 )
      {
        if ( (*(_BYTE *)v0 & 4) != 0 )
        {
          goto LABEL_21;
        }
        v8 = *((unsigned int *)v0 + 6);
        if ( (_DWORD)v8 )
        {
          if ( (unsigned __int64)&v0[v8 + 16] > v2 )
          {
            goto LABEL_21;
          }
          qsort(v0 + 16, (unsigned int)v8, 2uLL, (int (__cdecl *)(const void *, const void *))HalpMpsValueAscendingSort);
          v26 = *((_QWORD *)v0 + 1);
          v9 = v26 >> 12;
          v10 = v26 >> 12;
          if ( v26 >> 12 >= v4 )
          {
            v10 = v4;
          }
          v4 = v10;
          v27 = *((_QWORD *)v0 + 2);
          v28 = v27 >> 12;
          v11 = v9 + (v27 >> 12) - 1;
          v12 = v11;
          if ( v11 <= v5 )
          {
            v12 = v5;
          }
          v5 = v12;
          if ( HalpNumaMemoryRanges )
          {
            v13 = 0;
            if ( v9 >= *(_QWORD *)HalpNumaMemoryRanges && v9 >= *((_QWORD *)HalpNumaMemoryRanges + 2) )
            {
              do
              {
                v14 = v13++;
              }
              while ( v9 >= *((_QWORD *)HalpNumaMemoryRanges + 2 * (unsigned int)(v14 + 2)) );
            }
            v15 = v13;
            v16 = 0;
            v17 = *((_DWORD *)HalpNumaMemoryRanges + 4 * v15 + 2);
            if ( v11 >= *(_QWORD *)HalpNumaMemoryRanges && v11 >= *((_QWORD *)HalpNumaMemoryRanges + 2) )
            {
              do
              {
                v18 = v16++;
              }
              while ( v11 >= *((_QWORD *)HalpNumaMemoryRanges + 2 * (unsigned int)(v18 + 2)) );
            }
            if ( *((_DWORD *)HalpNumaMemoryRanges + 4 * v16 + 2) != v17 )
            {
              goto LABEL_21;
            }
          }
          else
          {
            LOWORD(v17) = 0;
          }
          v6 += v28;
          v19 = 2LL * v3;
          *((_QWORD *)HalpChannelMemoryRanges + v19) = v0;
          *((_WORD *)HalpChannelMemoryRanges + 4 * v19 + 4) = v0[1];
          ++v3;
          *((_WORD *)HalpChannelMemoryRanges + 4 * v19 + 5) = v17;
        }
      }
      v0 = (unsigned __int16 *)((char *)v0 + *((unsigned int *)v0 + 1));
    }
    if ( (!HalpNumaMemoryRanges || v4 == HalpMinNumaPage && v5 == HalpMaxNumaPage && v6 == HalpNumaPageCount)
      && (unsigned __int64)(v0 + 1) <= v2
      && (v20 = *v0, (unsigned __int64)&v0[14 * v20 + 2] <= v2)
      && (qsort(HalpChannelMemoryRanges, v3, 0x10uLL, HalpChannelMpnIdSort), (unsigned int)HalpValidateMpns()) )
    {
      qsort(HalpChannelMemoryRanges, v3, 0x10uLL, HalpChannelAssignmentSort);
      v21 = 0;
      for ( j = 0; j < v3; ++j )
      {
        v23 = *((_QWORD *)HalpChannelMemoryRanges + 2 * j);
        v26 = *(_QWORD *)(v23 + 8);
        *((_QWORD *)HalpChannelMemoryRanges + 2 * j) = v26 >> 12;
        if ( j && *((_WORD *)HalpChannelMemoryRanges + 8 * j + 5) == *((_WORD *)HalpChannelMemoryRanges + 8 * j - 3) )
        {
          if ( *((_WORD *)HalpChannelMemoryRanges + 8 * j + 4) != *((_WORD *)HalpChannelMemoryRanges + 8 * j - 4) )
          {
            ++v21;
          }
        }
        else
        {
          v21 = 0;
        }
        *((_WORD *)HalpChannelMemoryRanges + 8 * j + 6) = v21;
        if ( (unsigned int)HalpSelectFeasibleLowPowerState(v23, &v25, v20, (__int64)(v0 + 2)) != 1 )
        {
          goto LABEL_21;
        }
        v24 = v25;
        if ( v25 )
        {
          *((_BYTE *)HalpChannelMemoryRanges + 16 * j + 14) = 1;
          *((_BYTE *)HalpChannelMemoryRanges + 16 * j + 15) = v24;
        }
      }
      qsort(HalpChannelMemoryRanges, v3, 0x10uLL, HalpChannelAscendingSort);
      *((_QWORD *)HalpChannelMemoryRanges + 2 * j) = -1LL;
      *(_QWORD *)HalpChannelMemoryRanges = 0LL;
    }
    else
    {
LABEL_21:
      HalpChannelMemoryRangeCount = 0;
      HalpChannelMemoryRanges = 0LL;
    }
  }
}
