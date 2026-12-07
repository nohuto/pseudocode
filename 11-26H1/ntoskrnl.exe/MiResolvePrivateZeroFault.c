/*
 * XREFs of MiResolvePrivateZeroFault
 * Callers:
 *     MiResolveDemandZeroFault
 *     MiZeroFault
 * Callees:
 *     memset_0
 *     MiAdvanceFaultList
 *     MiCheckDemandZeroClusterEligibility
 *     MiCompletePrivateZeroFault
 *     MiComputeZeroClusterMaximum
 *     MiDetermineThreadFaultCluster
 *     MiGetAvailablePagesBelowPriority
 *     MiGetClusterPage
 *     MiGetPageChain
 *     MiMarkVirtualizationFaultPageInfoFailed
 *     MiReleaseFreshPage
 */

__int64 __fastcall MiResolvePrivateZeroFault(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r11
  unsigned __int64 v4; // r10
  struct _KTHREAD *CurrentThread; // r8
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // rcx
  __int64 v10; // r9
  struct _KTHREAD *v11; // rcx
  int v12; // r14d
  __int64 v13; // rsi
  unsigned __int64 v14; // r15
  __int64 v15; // rbx
  struct _KTHREAD *v16; // rax
  bool v17; // zf
  int v18; // ecx
  __int64 v19; // r9
  unsigned int v20; // esi
  int v21; // eax
  int v22; // r13d
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  __int64 v25; // r13
  int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rsi
  __m128i v29; // xmm6
  int v30; // r14d
  _QWORD *v31; // r15
  __int64 v32; // xmm7_8
  int v33; // edx
  unsigned int *v34; // r8
  unsigned int v35; // edx
  struct _KTHREAD *v36; // rcx
  struct _KPRCB *CurrentPrcb; // r13
  unsigned int IdealGlobalNode; // eax
  __int64 v39; // r9
  unsigned __int8 k; // r10
  int v41; // eax
  int v42; // r13d
  _QWORD *v43; // r9
  __int64 result; // rax
  unsigned __int64 v45; // rbx
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // r10
  unsigned __int64 v52; // r8
  _QWORD *v53; // r9
  unsigned __int64 v54; // r10
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // r8
  unsigned __int64 v57; // r8
  unsigned __int64 v58; // rdx
  __int64 v59; // r10
  unsigned int i; // eax
  int j; // r15d
  __int64 v62; // rcx
  unsigned int v63; // r10d
  unsigned __int64 v64; // r13
  int v65; // eax
  unsigned int v66; // ecx
  unsigned __int64 v67; // rbx
  unsigned __int64 AvailablePagesBelowPriority; // rax
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // r13
  int ClusterPage; // eax
  unsigned __int64 v72; // rbx
  unsigned int v73; // ecx
  __int64 v74; // rcx
  __int64 v75; // rax
  unsigned __int8 v76; // cl
  unsigned __int64 v77; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v78; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v79; // [rsp+58h] [rbp-A8h]
  __int64 v80; // [rsp+60h] [rbp-A0h]
  __int64 v81; // [rsp+68h] [rbp-98h]
  unsigned __int64 v82; // [rsp+70h] [rbp-90h]
  __m128i v83; // [rsp+78h] [rbp-88h]
  __int64 v84; // [rsp+88h] [rbp-78h]
  __int64 v85; // [rsp+90h] [rbp-70h]
  __int64 v86; // [rsp+98h] [rbp-68h]
  __int64 v87; // [rsp+A0h] [rbp-60h]
  _QWORD v88[3]; // [rsp+B0h] [rbp-50h] BYREF
  int v89; // [rsp+C8h] [rbp-38h]
  _DWORD v90[3]; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int *p_PageColor; // [rsp+D8h] [rbp-28h]
  unsigned int v92; // [rsp+E0h] [rbp-20h]
  __int64 v93; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v94; // [rsp+F0h] [rbp-10h]
  unsigned __int64 *v95; // [rsp+F8h] [rbp-8h]
  __int64 v96; // [rsp+100h] [rbp+0h]
  __m128i v97; // [rsp+108h] [rbp+8h]
  __int64 v98; // [rsp+118h] [rbp+18h]
  _QWORD *v99; // [rsp+190h] [rbp+90h] BYREF
  int v100; // [rsp+198h] [rbp+98h]
  _QWORD *v101; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int64 v102; // [rsp+1A8h] [rbp+A8h]

  v1 = *(_DWORD *)a1;
  v2 = *(_QWORD *)(a1 + 48);
  v79 = 0LL;
  v78 = 0LL;
  if ( (v1 & 2) != 0 )
  {
    if ( (v1 & 8) != 0 )
    {
      if ( *(_DWORD *)(a1 + 32) >> 3 == 2 )
      {
        MiAdvanceFaultList((_QWORD *)v2);
        return 0LL;
      }
    }
    else if ( (v1 & 4) == 0 || ((v73 = *(_DWORD *)(a1 + 32), v73 >> 3 != 3) || (v73 & 7) == 0) && v73 >> 3 != 1 )
    {
      v46 = *(_QWORD *)(v2 + 8);
      v47 = *(_QWORD *)(v2 + 24);
      v48 = *(_QWORD *)(v46 + 16 * v47 + 8);
      v49 = *(_DWORD *)(v46 + 16 * v47) & 0xFFF;
      if ( ++*(_QWORD *)(v2 + 32) == (unsigned __int64)(v49 + v48 + 4095) >> 12 )
      {
        v50 = *(_QWORD *)(v2 + 16);
        *(_QWORD *)(v2 + 24) = v47 + 1;
        *(_QWORD *)(v2 + 32) = 0LL;
        if ( v47 + 1 < v50 && !*(_QWORD *)(v46 + 16 * (v47 + 1) + 8) )
        {
          *(_QWORD *)(v2 + 24) = v50;
        }
      }
      return 0LL;
    }
  }
  v4 = *(_QWORD *)(a1 + 16);
  v77 = v4;
  if ( (v1 & 0x20) != 0 && (*(_DWORD *)(v2 + 56) & 8) != 0 )
  {
    MiMarkVirtualizationFaultPageInfoFailed(v2, v4);
    return 3221225495LL;
  }
  CurrentThread = KeGetCurrentThread();
  v6 = *(_QWORD *)(a1 + 64);
  v7 = *(_QWORD *)(a1 + 8);
  v80 = v7;
  v8 = *(_QWORD *)(v7 + 56);
  if ( v6 )
  {
    v9 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 544) + 1198LL);
  }
  else
  {
    v9 = *(unsigned __int16 *)(v8 + 174);
  }
  v10 = *((_QWORD *)qword_140E2EF88 + v9);
  v87 = v10;
  if ( (v1 & 0x100) != 0 )
  {
    v11 = (struct _KTHREAD *)CurrentThread->ApcState.Process[1].ActiveGroupPadding[0];
    if ( v11 )
    {
      if ( v11 != KeGetCurrentThread() )
      {
        *(_DWORD *)(v7 + 80) |= 2u;
        return 3221226548LL;
      }
    }
  }
  v12 = 1;
  v102 = 1LL;
  v101 = 0LL;
  v13 = 1LL;
  v14 = 0LL;
  v15 = (((v4 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  if ( (*(_DWORD *)(v8 + 184) & 0xF) != 0
    || ((v16 = KeGetCurrentThread(), v16[1].SavedApcStateFill[15] == 0xFF) || (BYTE2(v16[1].Queue) & 1) != 0)
    && BYTE6(v16->ApcState.Process[3].PerProcessorCycleTimes) == 0xFF )
  {
    v17 = (*(_DWORD *)a1 & 0xC0000) == 0;
    v18 = 9;
    v100 = 9;
    if ( !v17 )
    {
      if ( (*(_DWORD *)(v10 + 4) & 8) != 0 )
      {
        v18 = 2;
      }
      v100 = v18;
    }
  }
  else
  {
    v100 = 8;
  }
  v19 = *(_QWORD *)(a1 + 56);
  v86 = v19;
  if ( !v19 )
  {
    if ( (*(_DWORD *)a1 & 0x101) != 1 )
    {
      goto LABEL_23;
    }
    if ( (*(_DWORD *)(v8 + 184) & 0xF) == 0 )
    {
      goto LABEL_23;
    }
    v14 = MiComputeZeroClusterMaximum(v2, v4, v8, 0LL);
    if ( v14 <= 1 )
    {
      goto LABEL_23;
    }
LABEL_67:
    if ( v14 > 1 && !v79 )
    {
      v102 = MiCheckDemandZeroClusterEligibility(v15 + 8, v15 + 8 * (v14 - 1), *(_DWORD *)(a1 + 36)) + v13;
    }
    goto LABEL_23;
  }
  v20 = *(_DWORD *)(v19 + 48);
  v21 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 3) == 0 )
  {
    LODWORD(v99) = 0;
    if ( (v21 & 0x40) == 0 )
    {
      v22 = 0;
      goto LABEL_15;
    }
  }
  v51 = v4 >> 12;
  v52 = (((*(_QWORD *)(*(_QWORD *)(v2 + 8) + 16LL * *(_QWORD *)(v2 + 24)) & 0xFFFuLL)
        + *(_QWORD *)(*(_QWORD *)(v2 + 8) + 16LL * *(_QWORD *)(v2 + 24) + 8)
        + 4095LL) >> 12)
      - (v51
       - (*(_QWORD *)(*(_QWORD *)(v2 + 8) + 16LL * *(_QWORD *)(v2 + 24)) >> 12));
  v53 = (_QWORD *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v8 + 174));
  v54 = (*(unsigned int *)(v86 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v86 + 33) << 32)) - v51 + 1;
  v55 = v53[2300];
  if ( v52 <= v54 )
  {
    v54 = v52;
  }
  v56 = 20000LL;
  v82 = v54;
  if ( v55 <= 0x4E20 || v53[2300] >> 1 <= 0x2710uLL )
  {
    v57 = 5000LL;
  }
  else
  {
    if ( v53[2300] > 0x4E20uLL )
    {
      v56 = v53[2300];
    }
    v57 = v56 >> 2;
  }
  v58 = v53[2808];
  if ( v58 < v57 )
  {
    v59 = v53[2];
    LODWORD(v101) = dword_140E2DB4C;
    for ( i = 0; ; ++i )
    {
      LODWORD(v99) = i;
      v85 = v59;
      if ( i >= (unsigned __int16)KeNumberNodes )
      {
        break;
      }
      for ( j = 0; j <= 1; ++j )
      {
        v62 = *(_QWORD *)(v59 + 8LL * j + 13856);
        v63 = 0;
        v81 = v62;
        while ( v63 < (unsigned int)v101 )
        {
          i = (unsigned int)v99;
          v58 += *(unsigned __int16 *)(v81 + 16LL * v63);
          if ( v58 >= v57 )
          {
            v54 = v82;
            goto LABEL_89;
          }
          ++v63;
        }
        v59 = v85;
      }
      v59 += 56320LL;
    }
    goto LABEL_134;
  }
LABEL_89:
  if ( (*(_DWORD *)(v8 + 184) & 0x10) == 0 )
  {
    goto LABEL_90;
  }
  v69 = *(_QWORD *)(v8 + 136);
  v70 = *(_QWORD *)(v8 + 128);
  if ( v69 < v70 )
  {
    if ( v69 + v54 > v70 )
    {
      v64 = v70 - v69;
LABEL_91:
      if ( *(_BYTE *)v2 == 1 )
      {
        AvailablePagesBelowPriority = MiGetAvailablePagesBelowPriority(
                                        (__int64)v53,
                                        ((*(_DWORD *)(v2 + 80) >> 3) & 7u) + 1);
        if ( v64 > AvailablePagesBelowPriority )
        {
          v64 = AvailablePagesBelowPriority;
        }
      }
      if ( !v64 )
      {
        v64 = 1LL;
      }
      v14 = 512 - (((unsigned __int64)(unsigned int)v15 >> 3) & 0x1FF);
      if ( v64 <= v14 )
      {
        v14 = v64;
      }
      goto LABEL_96;
    }
LABEL_90:
    v64 = v54;
    goto LABEL_91;
  }
LABEL_134:
  v14 = 1LL;
LABEL_96:
  v65 = *(_DWORD *)a1;
  v22 = 1;
  v101 = (_QWORD *)v14;
  if ( (v65 & 1) != 0 || (v65 & 0x40) != 0 )
  {
    v66 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 48LL);
    if ( (v66 & 0x80000) == 0 || (v66 & 0x180000) == 0x180000 || *(_QWORD *)(a1 + 16) >= 0x7FFFFFFF0000uLL )
    {
      v4 = v77;
      goto LABEL_15;
    }
    if ( MiVadPageSizes[(v66 >> 17) & 3] != 1 )
    {
      v4 = v77;
      goto LABEL_15;
    }
    v99 = 0LL;
    result = MiDetermineThreadFaultCluster(a1, v14, v100, (__int64)&v78, (unsigned __int64 *)&v99);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v99 )
    {
      v67 = *(_QWORD *)(a1 + 16);
      v14 = (unsigned __int64)v99;
      v101 = v99;
      v4 = v67;
      v102 = (unsigned __int64)v99;
      v77 = v67;
      v15 = (((v67 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      goto LABEL_15;
    }
  }
  v4 = v77;
LABEL_15:
  if ( (v20 & 0x80000) == 0 || MiVadPageSizes[(v20 >> 17) & 3] != 16 || v100 != 9 || v79 )
  {
    if ( (*(_DWORD *)a1 & 0x43) == 0 )
    {
      v23 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 48LL);
      if ( (v23 & 0x80000) != 0
        && (v23 & 0x180000) != 0x180000
        && *(_QWORD *)(a1 + 16) < 0x7FFFFFFF0000uLL
        && MiVadPageSizes[(v23 >> 17) & 3] == 1 )
      {
        result = MiDetermineThreadFaultCluster(a1, 1LL, v100, (__int64)&v78, (unsigned __int64 *)&v101);
        if ( (int)result < 0 )
        {
          return result;
        }
        v14 = (unsigned __int64)v101;
        if ( v101 )
        {
          v45 = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFLL;
          v102 = (unsigned __int64)v101;
          v13 = (__int64)v101;
          v15 = ((v45 >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
          goto LABEL_22;
        }
      }
    }
LABEL_21:
    v13 = v102;
    goto LABEL_22;
  }
  v13 = 16LL;
  ClusterPage = MiGetClusterPage(
                  v86,
                  v4,
                  (*(_BYTE *)(v80 + 69) & 1) != 0,
                  16LL,
                  *(_DWORD *)(a1 + 32),
                  *(_DWORD *)(a1 + 36),
                  *(_QWORD *)(v80 + 96),
                  v78.m128i_i64);
  if ( !v79 )
  {
    goto LABEL_21;
  }
  if ( v79 == 1 )
  {
    v102 = 1LL;
    v13 = 1LL;
    if ( ClusterPage )
    {
      *(_DWORD *)a1 |= 0x10u;
    }
  }
  else
  {
    v72 = v77;
    v102 = 16LL;
    *(_QWORD *)(a1 + 16) = v77 & 0xFFFFFFFFFFFF0000uLL;
    v15 = ((v72 & 0xFFFFFFFF0000LL) >> 9) - 0x98000000000LL;
  }
LABEL_22:
  if ( v22 )
  {
    goto LABEL_67;
  }
LABEL_23:
  if ( v79 )
  {
    return MiCompletePrivateZeroFault((int *)a1, (__int64)&v78);
  }
  v24 = *(_DWORD *)(a1 + 32);
  if ( v24 )
  {
    if ( v24 != 31 )
    {
      if ( v24 >> 3 == 3 )
      {
        if ( (v24 & 7) != 0 )
        {
          v12 = 2;
        }
      }
      else if ( v24 >> 3 == 1 )
      {
        v12 = 0;
      }
    }
  }
  else
  {
    v12 = 3;
  }
  v25 = *(_QWORD *)(a1 + 16);
  v26 = *(_DWORD *)(a1 + 40);
  v81 = v25;
  v77 = 0LL;
  memset_0(v90, 0, 0x54uLL);
  v27 = v80;
  v28 = 0LL;
  v29 = 0LL;
  v84 = 0LL;
  v30 = v12 << 18;
  v31 = 0LL;
  v32 = 0LL;
  v101 = (_QWORD *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  v83 = 0LL;
  while ( 1 )
  {
    v33 = 0;
    v34 = *(unsigned int **)(v27 + 56);
    v17 = (*(_BYTE *)(v27 + 69) & 1) == 0;
    v88[1] = v34;
    if ( !v17 )
    {
      v33 = 16;
    }
    v88[2] = v25;
    v82 = *(_QWORD *)(v27 + 96);
    v88[0] = v87;
    v89 = v26;
    v35 = v90[0] & 0xFFFFFFCF | v33;
    if ( v26 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      IdealGlobalNode = v26 - 1;
    }
    else
    {
      v36 = KeGetCurrentThread();
      if ( v34 && (v34[46] & 0xF) == 0 && v36->ApcStateIndex == 1 )
      {
        IdealGlobalNode = v36->ApcState.Process->IdealGlobalNode;
        CurrentPrcb = KeGetCurrentPrcb();
      }
      else
      {
        CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[v36->IdealProcessor];
        IdealGlobalNode = CurrentPrcb->NodeColor;
      }
    }
    v39 = qword_140E38090 + 56320LL * IdealGlobalNode;
    if ( (*(_DWORD *)(v39 + 14096) & 1) != 0 )
    {
      for ( k = 0; ; ++k )
      {
        v76 = byte_140E2DAD8;
        LOBYTE(v99) = byte_140E2DAD8;
        if ( k >= (unsigned __int8)byte_140E2DAD8 )
        {
          break;
        }
        if ( *(_BYTE *)(v39 + k + 14149) == 1 )
        {
          goto LABEL_39;
        }
      }
      for ( k = 0; k < v76; ++k )
      {
        if ( *(_BYTE *)(v39 + k + 14149) == 2 )
        {
          goto LABEL_39;
        }
        v76 = (unsigned __int8)v99;
      }
    }
    k = 0;
LABEL_39:
    v41 = (k & 1 | (2 * (IdealGlobalNode & 0x3F | 0x380))) << 8;
    if ( !v34 || (v34[46] & 0xF) != 0 )
    {
      p_PageColor = &CurrentPrcb->PageColor;
    }
    else
    {
      p_PageColor = v34;
    }
    v42 = v100;
    v90[1] = 57;
    v93 = -1LL;
    v92 = v41 & 0xFFF3FFFF | v30;
    v95 = &v77;
    v94 = v82;
    v77 = 0LL;
    v98 = 0LL;
    v90[0] = v100 | v35 & 0xFFFFFFF0;
    v96 = v102 - v84;
    v97 = 0LL;
    MiGetPageChain((__int64)v88);
    if ( v98 )
    {
      if ( v31 )
      {
        v28 += v98;
        v43 = (_QWORD *)v97.m128i_i64[1];
        v83.m128i_i64[1] = v97.m128i_i64[1];
        v29 = v83;
        *v101 = v97.m128i_i64[0];
        v32 = v28;
        v101 = v43;
        v84 = v28;
      }
      else
      {
        v29 = v97;
        v32 = v98;
        v84 = v98;
        v28 = v98;
        v43 = (_QWORD *)_mm_srli_si128(v97, 8).m128i_u64[0];
        v31 = (_QWORD *)v97.m128i_i64[0];
        v101 = v43;
        v83 = v97;
      }
    }
    else
    {
      v43 = v101;
    }
    if ( v84 || v42 == 9 )
    {
      break;
    }
    if ( v77 )
    {
      v75 = v80;
      *(_QWORD *)(v80 + 128) = v77;
      *(_QWORD *)(v75 + 144) = v102;
      break;
    }
    v27 = v80;
    if ( v42 == 8 )
    {
      *(_DWORD *)(v80 + 80) |= 0x10u;
    }
    v25 = v81;
    v100 = 9;
  }
  if ( v84 )
  {
    if ( v78.m128i_i64[0] )
    {
      *(_QWORD *)v78.m128i_i64[1] = v31;
      v79 += v28;
      v78.m128i_i64[1] = (__int64)v43;
    }
    else
    {
      v78 = v29;
      v79 = v32;
    }
  }
  else
  {
    while ( 1 )
    {
      v74 = (__int64)v31;
      if ( !v31 )
      {
        break;
      }
      v31 = (_QWORD *)*v31;
      MiReleaseFreshPage(v74);
    }
  }
  if ( v79 )
  {
    return MiCompletePrivateZeroFault((int *)a1, (__int64)&v78);
  }
  else
  {
    return 3221225495LL;
  }
}
