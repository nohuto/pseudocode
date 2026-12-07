/*
 * XREFs of HalpNumaInitializeStaticConfiguration
 * Callers:
 *     HalpSetupAcpiPhase0
 * Callees:
 *     HalpAcpiGetTable
 *     HalpAllocateNumaConfigData
 *     HalpChannelInitializeStaticConfiguration
 *     HalpGetNumaProcMemoryCount
 *     HalpInitializeConfigurationFromMadt
 *     HalpMmAllocateMemoryInternal
 *     HalpUpdateConfigurationFromMsct
 *     HalpVerifySratEntryLengthAndFlag
 *     memset_0
 *     qsort
 */

void __fastcall HalpNumaInitializeStaticConfiguration(__int64 a1)
{
  int v1; // r12d
  __int64 v2; // r14
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // r15d
  unsigned int v9; // edi
  unsigned __int8 *v10; // r11
  unsigned __int64 v11; // rsi
  char v12; // r13
  __int64 v13; // r14
  __int64 v14; // rax
  unsigned __int8 *v15; // rbx
  char *v16; // r11
  char v17; // dl
  int v18; // r8d
  char v19; // cl
  __int64 v20; // r10
  __int64 v21; // r9
  unsigned int v22; // ecx
  int v23; // r10d
  unsigned __int64 v24; // r9
  __int64 v25; // rcx
  unsigned __int64 v26; // r10
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int v33; // edx
  unsigned int i; // r8d
  unsigned int v35; // edx
  __int64 v36; // r11
  unsigned int j; // r10d
  unsigned int v38; // r9d
  char *v39; // r8
  char *Table; // rax
  __int64 v41; // r10
  unsigned int v42; // r11d
  unsigned int kk; // r9d
  __int64 v44; // r8
  unsigned int v45; // edi
  int v46; // edi
  unsigned int mm; // ebx
  unsigned int v48; // edx
  __int16 v49; // ax
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  unsigned int *v53; // r9
  __int64 v54; // rax
  unsigned int *v55; // rbx
  int v56; // edi
  unsigned int *v57; // r15
  unsigned int v58; // r10d
  _QWORD *v59; // r14
  unsigned int v60; // r11d
  unsigned int k; // r8d
  unsigned int m; // r11d
  unsigned int v63; // r8d
  int v64; // edx
  __int16 v65; // ax
  __int64 v66; // rdx
  __int64 v67; // rax
  __int64 v68; // r8
  unsigned int v69; // eax
  unsigned int n; // r9d
  unsigned int v71; // edx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rsi
  unsigned int v75; // r10d
  __int64 v76; // r11
  __int64 v77; // rdx
  unsigned int ii; // r10d
  char v79; // cl
  unsigned int v80; // eax
  __int64 v81; // rdi
  __int64 v82; // r8
  unsigned int v83; // eax
  int v84; // eax
  int v85; // eax
  __int64 v86; // r11
  unsigned int *v87; // r13
  unsigned int v88; // r9d
  unsigned int v89; // edi
  __int64 *v90; // r12
  __int64 v91; // r15
  unsigned int v92; // r10d
  __int64 v93; // rbx
  unsigned int v94; // edx
  __int64 v95; // r8
  unsigned int v96; // ecx
  unsigned int v97; // eax
  int jj; // r10d
  __int64 v99; // rcx
  int v100; // ebx
  unsigned int v101; // r15d
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 v104; // rcx
  __int64 v105; // rdx
  __int64 v106; // r9
  bool v107; // zf
  unsigned int v108; // [rsp+40h] [rbp-18h] BYREF
  int v109; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v110[4]; // [rsp+48h] [rbp-10h] BYREF
  unsigned __int8 v112; // [rsp+B0h] [rbp+58h]
  int v113; // [rsp+B8h] [rbp+60h] BYREF

  v1 = 0;
  v113 = 0;
  v110[0] = 0;
  v2 = a1;
  v108 = 0;
  v109 = 0;
  HalpNumaInitializationComplete = 1;
  HalpAcpiMpst = (__int64)HalpAcpiGetTable(a1, 1414746189, 0LL, 0LL);
  HalpAcpiSrat = (__int64)HalpAcpiGetTable(v2, 1413567059, 0LL, 0LL);
  HalpAcpiMsct = (__int64)HalpAcpiGetTable(v2, 1413698381, 0LL, 0LL);
  if ( !HalpAcpiSrat )
  {
    HalpInitializeConfigurationFromMadt(v2);
    return;
  }
  v112 = *(_BYTE *)(HalpAcpiSrat + 8);
  if ( HalpGetNumaProcMemoryCount(v110, (unsigned int *)&v109, &v108, &v113) )
  {
    v3 = v108;
    v4 = v109;
    HalpAllocateNumaConfigData(v110[0], v109, v108, v113);
    if ( HalpNumaConfig )
    {
      if ( !v3 || (HalpNumaSratMemoryRanges = (void *)HalpMmAllocateMemoryInternal(24 * v3, 1u)) != 0LL )
      {
        v5 = 0;
        if ( v4 >= 4
          && (*(_QWORD *)HalpNumaConfig > (unsigned __int64)HalpNumaConfig
           || *(_QWORD *)HalpNumaConfig + 4 * (unsigned __int64)(v4 - 1) < HalpNumaConfig) )
        {
          v6 = v4 & 0xFFFFFFFC;
          do
          {
            v5 += 4;
          }
          while ( v5 < (unsigned int)v6 );
          memset_0(*(void **)HalpNumaConfig, -1, 4 * (16 * (v6 >> 2) / 4));
        }
        while ( v5 < v4 )
        {
          v7 = v5++;
          *(_DWORD *)(*(_QWORD *)HalpNumaConfig + 4 * v7) = -1;
        }
        v8 = 0;
        v9 = 0;
        v10 = (unsigned __int8 *)(HalpAcpiSrat + 48);
        v11 = HalpAcpiSrat + *(unsigned int *)(HalpAcpiSrat + 4);
        if ( HalpAcpiSrat + 50 <= v11 )
        {
          v12 = 0;
          v13 = HalpNumaConfig;
          while ( 1 )
          {
            v14 = v10[1];
            if ( (unsigned __int8)v14 < 2u || (v15 = &v10[v14], (unsigned __int64)&v10[v14] > v11) )
            {
LABEL_58:
              v2 = a1;
              goto LABEL_59;
            }
            if ( HalpVerifySratEntryLengthAndFlag(v10, v112 >= 3u) )
            {
              break;
            }
            v10 = v15;
LABEL_57:
            if ( (unsigned __int64)(v10 + 2) > v11 )
            {
              goto LABEL_58;
            }
          }
          v17 = *(_BYTE *)(HalpAcpiSrat + 8);
          if ( v17 == 1 )
          {
            v18 = (unsigned __int8)v16[2];
LABEL_33:
            v20 = HalpNumaConfig;
            v21 = 0LL;
            v22 = *(_DWORD *)(HalpNumaConfig + 56);
            if ( v22 )
            {
              while ( v18 != *(_DWORD *)(*(_QWORD *)(v13 + 24) + 4 * v21) )
              {
                v21 = (unsigned int)(v21 + 1);
                if ( (unsigned int)v21 >= v22 )
                {
                  goto LABEL_36;
                }
              }
            }
            else
            {
LABEL_36:
              if ( (_DWORD)v21 == v22 )
              {
                *(_DWORD *)(*(_QWORD *)(v13 + 24) + 4 * v21) = v18;
                *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 32) + 4 * v21) = v18;
                ++*(_DWORD *)(v20 + 56);
              }
            }
            switch ( *v16 )
            {
              case 0:
                goto LABEL_156;
              case 1:
                v24 = *((_QWORD *)v16 + 1) >> 12;
                v25 = *((_QWORD *)v16 + 2) >> 12;
                v26 = v25 + v24 - 1;
                if ( v24 < HalpMinNumaPage )
                {
                  HalpMinNumaPage = *((_QWORD *)v16 + 1) >> 12;
                }
                if ( v26 > HalpMaxNumaPage )
                {
                  HalpMaxNumaPage = v25 + v24 - 1;
                }
                HalpNumaPageCount += v25;
                v27 = 2LL * v9;
                v28 = v9++;
                *((_QWORD *)HalpNumaMemoryRanges + v27) = v24;
                *((_DWORD *)HalpNumaMemoryRanges + 2 * v27 + 2) = v18;
                v29 = 3 * v28;
                v30 = HalpNumaSratMemoryRanges;
                *((_QWORD *)HalpNumaSratMemoryRanges + v29 + 1) = v24;
                v30[v29 + 2] = v26;
                LODWORD(v30[v29]) = v18;
                break;
              case 2:
LABEL_156:
                if ( *v16 )
                {
                  v23 = *((_DWORD *)v16 + 2);
                }
                else if ( v16[3] == -1 )
                {
                  v23 = -1;
                }
                else
                {
                  v23 = (unsigned __int8)v16[3];
                }
                v31 = HalpNumaConfig;
                v32 = v8++;
                *(_DWORD *)(*(_QWORD *)HalpNumaConfig + 4 * v32) = v23;
                *(_DWORD *)(*(_QWORD *)(v31 + 16) + 4 * v32) = v18;
                ++*(_DWORD *)(*(_QWORD *)(v31 + 40) + 4 * v21);
                if ( v112 >= 3u )
                {
                  if ( v12 )
                  {
                    if ( v1 != *(_DWORD *)&v16[(*v16 != 0 ? 4 : 0) + 12] )
                    {
                      HalpMaximumClockDomainCount = 2;
                    }
                  }
                  else
                  {
                    v12 = 1;
                    v1 = *(_DWORD *)&v16[(*v16 != 0 ? 4 : 0) + 12];
                  }
                }
                break;
            }
            v10 = (unsigned __int8 *)&v16[(unsigned __int8)v16[1]];
            goto LABEL_57;
          }
          v19 = *v16;
          if ( v17 == 2 )
          {
            if ( v19 )
            {
              if ( v19 != 2 )
              {
LABEL_26:
                v18 = *(_DWORD *)(v16 + 2);
                goto LABEL_33;
              }
LABEL_31:
              v18 = *((_DWORD *)v16 + 1);
              goto LABEL_33;
            }
          }
          else if ( v19 )
          {
            if ( v19 != 2 && (((v19 - 1) & 0xFD) == 0 || v19 == 4) )
            {
              goto LABEL_26;
            }
            goto LABEL_31;
          }
          v18 = (unsigned __int8)v16[2] | (((unsigned __int8)v16[9] | (*((unsigned __int16 *)v16 + 5) << 8)) << 8);
          goto LABEL_33;
        }
LABEL_59:
        HalpNumaMemoryRangeCount = v9;
        LODWORD(HalpNumaSratMemoryRangeCount) = v9;
        *(_DWORD *)(HalpNumaConfig + 60) = v8;
        qsort(HalpNumaMemoryRanges, v9, 0x10uLL, (int (__cdecl *)(const void *, const void *))HalpNodeCostSort);
        qsort(
          HalpNumaSratMemoryRanges,
          (unsigned int)HalpNumaSratMemoryRangeCount,
          0x18uLL,
          (int (__cdecl *)(const void *, const void *))HalpCompareNumaMemoryRanges);
        v33 = 0;
        for ( i = 1; i < v9; ++i )
        {
          if ( *((_DWORD *)HalpNumaMemoryRanges + 4 * v33 + 2) != *((_DWORD *)HalpNumaMemoryRanges + 4 * i + 2) )
          {
            *((_OWORD *)HalpNumaMemoryRanges + ++v33) = *((_OWORD *)HalpNumaMemoryRanges + i);
          }
        }
        v35 = v33 + 1;
        HalpNumaMemoryRangeCount = v35;
        HalpNumaMaxMemoryRangeCount = v35;
        *((_QWORD *)HalpNumaMemoryRanges + 2 * v35) = -1LL;
        *((_DWORD *)HalpNumaMemoryRanges + 4 * v35 + 2) = 0;
        *(_QWORD *)HalpNumaMemoryRanges = 0LL;
        if ( v35 )
        {
          v36 = HalpNumaConfig;
          for ( j = 0; j < v35; ++j )
          {
            v38 = 0;
            v39 = (char *)HalpNumaMemoryRanges + 16 * j;
            while ( v38 < *(_DWORD *)(v36 + 56) )
            {
              if ( *((_DWORD *)v39 + 2) == *(_DWORD *)(*(_QWORD *)(v36 + 24) + 4LL * v38) )
              {
                *((_DWORD *)v39 + 2) = v38;
                break;
              }
              ++v38;
            }
          }
        }
        if ( HalpAcpiMsct )
        {
          HalpUpdateConfigurationFromMsct(
            (unsigned int *)(HalpNumaConfig + 56),
            *(_DWORD *)(HalpNumaConfig + 64),
            (unsigned int *)(HalpNumaConfig + 60),
            *(_DWORD *)(HalpNumaConfig + 68),
            &HalpMaximumClockDomainCount,
            *(_QWORD *)(HalpNumaConfig + 24),
            *(_QWORD *)(HalpNumaConfig + 40),
            *(_QWORD *)(HalpNumaConfig + 16));
        }
        Table = HalpAcpiGetTable(v2, 1414089811, 0LL, 0LL);
        v41 = (__int64)Table;
        if ( Table )
        {
          v42 = *((_DWORD *)Table + 9);
          if ( v42 * v42 + 44 > *((_DWORD *)Table + 1) )
          {
LABEL_86:
            if ( !HalpAcpiSlit )
            {
              v53 = *(unsigned int **)(*(_QWORD *)(v2 + 240) + 296LL);
              if ( v53
                && (v54 = *v53,
                    v55 = (unsigned int *)(HalpNumaConfig + 56),
                    (_DWORD)v54 == *(_DWORD *)(HalpNumaConfig + 56)) )
              {
                v56 = 0;
                v57 = &v53[v54];
                v58 = 0;
                v59 = (_QWORD *)(HalpNumaConfig + 24);
                while ( v58 < *v55 )
                {
                  v60 = *v53;
                  for ( k = 0; k < v60; ++k )
                  {
                    if ( v53[k + 1] == *(_DWORD *)(*v59 + 4LL * v58) )
                    {
                      v56 = k * v60;
                      goto LABEL_97;
                    }
                  }
                  if ( k == v60 )
                  {
                    goto LABEL_105;
                  }
LABEL_97:
                  for ( m = 0; m < *v55; ++m )
                  {
                    v63 = *v53;
                    v64 = 0;
                    if ( *v53 )
                    {
                      while ( v53[v64 + 1] != *(_DWORD *)(*v59 + 4LL * m) )
                      {
                        if ( ++v64 >= v63 )
                        {
                          goto LABEL_102;
                        }
                      }
                    }
                    else
                    {
LABEL_102:
                      if ( v64 == v63 )
                      {
                        goto LABEL_105;
                      }
                    }
                    v65 = *((_WORD *)v57 + (unsigned int)(v56 + v64) + 2);
                    v66 = m + *(_DWORD *)(HalpNumaConfig + 64) * v58;
                    *(_WORD *)(*(_QWORD *)(HalpNumaConfig + 48) + 2 * v66) = v65;
                  }
                  v67 = v58 * (*(_DWORD *)(HalpNumaConfig + 64) + 1);
                  ++v58;
                  *(_WORD *)(*(_QWORD *)(HalpNumaConfig + 48) + 2 * v67) = 0;
                }
              }
              else
              {
LABEL_105:
                v68 = HalpNumaConfig;
                v69 = *(_DWORD *)(HalpNumaConfig + 56);
                if ( v69 )
                {
                  for ( n = 0; n < v69; ++n )
                  {
                    v71 = 0;
                    if ( v69 )
                    {
                      do
                      {
                        v72 = v71 + *(_DWORD *)(v68 + 64) * n;
                        ++v71;
                        *(_WORD *)(*(_QWORD *)(v68 + 48) + 2 * v72) = 1;
                      }
                      while ( v71 < *(_DWORD *)(v68 + 56) );
                    }
                    v73 = n * (*(_DWORD *)(v68 + 64) + 1);
                    *(_WORD *)(*(_QWORD *)(v68 + 48) + 2 * v73) = 0;
                    v69 = *(_DWORD *)(v68 + 56);
                  }
                }
              }
            }
            if ( HalpSplitLargeNumaNodes )
            {
              v74 = HalpNumaConfig;
              v75 = *(_DWORD *)(HalpNumaConfig + 60);
              if ( v75 >= 2 )
              {
                v76 = *(_QWORD *)HalpNumaConfig;
                v77 = *(_QWORD *)(HalpNumaConfig + 16);
                for ( ii = v75 - 1; ii; --ii )
                {
                  v79 = 0;
                  v80 = 0;
                  do
                  {
                    v81 = v80 + 1;
                    v82 = v80;
                    v83 = *(_DWORD *)(v76 + 4LL * v80);
                    if ( v83 > *(_DWORD *)(v76 + 4 * v81)
                      || v83 == *(_DWORD *)(v76 + 4 * v81) && *(_DWORD *)(v77 + 4 * v82) > *(_DWORD *)(v77 + 4 * v81) )
                    {
                      v84 = *(_DWORD *)(v77 + 4 * v81);
                      *(_DWORD *)(v77 + 4 * v81) = *(_DWORD *)(v77 + 4 * v82);
                      *(_DWORD *)(v77 + 4 * v82) = v84;
                      v85 = *(_DWORD *)(v76 + 4 * v81);
                      *(_DWORD *)(v76 + 4 * v81) = *(_DWORD *)(v76 + 4 * v82);
                      v79 = 1;
                      *(_DWORD *)(v76 + 4 * v82) = v85;
                    }
                    v80 = v81;
                  }
                  while ( (unsigned int)v81 < ii );
                  if ( !v79 )
                  {
                    break;
                  }
                }
              }
              v86 = HalpNumaConfig;
              v87 = (unsigned int *)(HalpNumaConfig + 56);
              v88 = *(_DWORD *)(HalpNumaConfig + 56);
              if ( v88 )
              {
                v89 = 0;
                v90 = (__int64 *)(HalpNumaConfig + 24);
                do
                {
                  v91 = *(_QWORD *)(v86 + 40);
                  if ( *(_DWORD *)(v91 + 4LL * v89) > (unsigned int)HalpMaximumGroupSize )
                  {
                    v92 = -1;
                    if ( !v88 )
                    {
                      goto LABEL_142;
                    }
                    v93 = *v90;
                    v94 = 0;
                    v95 = 0LL;
                    do
                    {
                      v96 = *(_DWORD *)(v93 + 4 * v95);
                      v97 = v96;
                      if ( v92 <= v96 )
                      {
                        v97 = v92;
                      }
                      v92 = v97;
                      if ( v94 >= v96 )
                      {
                        v96 = v94;
                      }
                      v95 = (unsigned int)(v95 + 1);
                      v94 = v96;
                    }
                    while ( (unsigned int)v95 < v88 );
                    if ( v97 )
                    {
LABEL_142:
                      jj = v92 - 1;
                    }
                    else if ( v96 == -1 )
                    {
                      for ( jj = -2; jj; --jj )
                      {
                        v99 = 0LL;
                        while ( jj != *(_DWORD *)(v93 + 4 * v99) )
                        {
                          v99 = (unsigned int)(v99 + 1);
                          if ( (unsigned int)v99 >= v88 )
                          {
                            if ( (_DWORD)v99 == v88 )
                            {
                              goto LABEL_143;
                            }
                            break;
                          }
                        }
                      }
                      jj = 0;
                    }
                    else
                    {
                      jj = v96 + 1;
                    }
LABEL_143:
                    *v87 = v88 + 1;
                    v100 = *(_DWORD *)(v91 + 4LL * v89) - HalpMaximumGroupSize;
                    *(_DWORD *)(v91 + 4LL * v89) = HalpMaximumGroupSize;
                    v101 = 0;
                    v102 = *(_QWORD *)(v86 + 40);
                    v86 = HalpNumaConfig;
                    *(_DWORD *)(v102 + 4LL * v88) = v100;
                    *(_DWORD *)(*v90 + 4LL * v88) = jj;
                    for ( *(_DWORD *)(*(_QWORD *)(v86 + 32) + 4LL * v88) = *(_DWORD *)(*(_QWORD *)(v86 + 32) + 4LL * v89);
                          v101 < v88;
                          *(_WORD *)(*(_QWORD *)(v86 + 48) + 2 * v104) = *(_WORD *)(*(_QWORD *)(v86 + 48) + 2 * v103) )
                    {
                      *(_WORD *)(*(_QWORD *)(v86 + 48) + 2LL * (v88 + *(_DWORD *)(v86 + 64) * v101)) = *(_WORD *)(*(_QWORD *)(v86 + 48) + 2LL * (*(_DWORD *)(v86 + 64) * v101 + v89));
                      v103 = v101 + v89 * *(_DWORD *)(v86 + 64);
                      v104 = v101 + v88 * *(_DWORD *)(v86 + 64);
                      ++v101;
                    }
                    *(_WORD *)(*(_QWORD *)(v86 + 48) + 2LL * v88 * (*(_DWORD *)(v86 + 64) + 1)) = 0;
                    v105 = (unsigned int)(*(_DWORD *)(v74 + 60) - 1);
                    if ( *(_DWORD *)(v74 + 60) != 1 )
                    {
                      do
                      {
                        if ( !v100 )
                        {
                          break;
                        }
                        v106 = *(_QWORD *)(v86 + 16);
                        if ( *(_DWORD *)(v106 + 4 * v105) == *(_DWORD *)(*v90 + 4LL * v89) )
                        {
                          --v100;
                          *(_DWORD *)(v106 + 4 * v105) = jj;
                        }
                        v107 = (_DWORD)v105 == 1;
                        v105 = (unsigned int)(v105 - 1);
                      }
                      while ( !v107 );
                    }
                  }
                  v88 = *v87;
                  ++v89;
                }
                while ( v89 < *v87 );
              }
            }
            if ( HalpMaximumClockDomainCount != 1 )
            {
              HalpTimerPlatformSourceForced = 1;
            }
            HalpChannelInitializeStaticConfiguration();
            return;
          }
          for ( kk = 0; ; ++kk )
          {
            v44 = HalpNumaConfig;
            if ( kk >= *(_DWORD *)(HalpNumaConfig + 56) )
            {
              break;
            }
            v45 = *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 24) + 4LL * kk);
            if ( v45 >= v42 )
            {
              goto LABEL_86;
            }
            v46 = v42 * v45;
            for ( mm = 0; mm < *(_DWORD *)(v44 + 56); ++mm )
            {
              v48 = *(_DWORD *)(*(_QWORD *)(v44 + 24) + 4LL * mm);
              if ( v48 >= v42 )
              {
                goto LABEL_86;
              }
              v49 = *(unsigned __int8 *)(v41 + v46 + v48 + 44);
              if ( (unsigned __int8)v49 < 0xAu )
              {
                goto LABEL_86;
              }
              v50 = mm + *(_DWORD *)(v44 + 64) * kk;
              *(_WORD *)(*(_QWORD *)(v44 + 48) + 2 * v50) = v49 << 7;
            }
            v51 = *(_QWORD *)(v44 + 48);
            v52 = kk * (*(_DWORD *)(v44 + 64) + 1);
            if ( *(_WORD *)(v51 + 2 * v52) != 1280 )
            {
              goto LABEL_86;
            }
            *(_WORD *)(v51 + 2 * v52) = 0;
          }
        }
        HalpAcpiSlit = v41;
        goto LABEL_86;
      }
    }
  }
}
