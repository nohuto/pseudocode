/*
 * XREFs of MiDetermineThreadFaultCluster
 * Callers:
 *     MiResolvePrivateZeroFault
 * Callees:
 *     KeYieldProcessorEx
 *     memset_0
 *     MiCheckFaultClusterDisable
 *     MiCheckFaultClusterEligibility
 *     MiComputeZeroClusterMaximum
 *     MiConfirmFaultClusterDescriptor
 *     MiFreePageChain
 *     MiGetPageChainForFault
 *     MiProtectionToCacheAttribute
 *     MiSetFaultClusterContextBlockEntryState
 *     MiSortFaultClusterDescriptors
 *     MiSplitPageChain
 */

__int64 __fastcall MiDetermineThreadFaultCluster(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned __int64 *a5)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 result; // rax
  __int64 v9; // rsi
  __int64 v10; // rdi
  unsigned __int64 SystemArgument1; // rbx
  __int64 v12; // r15
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  unsigned __int64 v15; // r13
  __int64 v16; // r9
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rdi
  __int64 v20; // rcx
  unsigned __int64 *v21; // r12
  unsigned __int64 *v22; // r15
  unsigned __int64 *v23; // rsi
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  unsigned __int64 *v28; // r8
  unsigned int v29; // r10d
  unsigned __int64 v30; // rdx
  unsigned __int64 *v31; // rdx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // r12
  unsigned __int64 v35; // rax
  int v36; // eax
  __int64 v37; // xmm1_8
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // r15
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // r9
  unsigned __int64 v43; // r8
  __int64 v44; // rax
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rax
  bool v47; // zf
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v54; // [rsp+70h] [rbp-98h] BYREF
  __int64 v55; // [rsp+80h] [rbp-88h]
  __int128 v56; // [rsp+88h] [rbp-80h] BYREF
  __int64 v57; // [rsp+98h] [rbp-70h]
  __int64 v58; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v59; // [rsp+A8h] [rbp-60h]
  __int64 v60; // [rsp+B0h] [rbp-58h]
  __int16 v61; // [rsp+B8h] [rbp-50h] BYREF
  __int128 *v62; // [rsp+C0h] [rbp-48h]
  __int64 v63; // [rsp+C8h] [rbp-40h]
  __int64 v64; // [rsp+D0h] [rbp-38h]
  __int64 v65; // [rsp+D8h] [rbp-30h]
  char v66; // [rsp+190h] [rbp+88h]

  v66 = a2;
  memset_0(&v61, 0, 0x78uLL);
  v56 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v54 = 0LL;
  *a5 = 0LL;
  result = 0LL;
  v55 = 0LL;
  if ( CurrentThread->ApcStateIndex != 1 )
  {
    v9 = *(_QWORD *)(a1 + 16);
    v10 = *(_QWORD *)(a1 + 56);
    SystemArgument1 = (unsigned __int64)CurrentThread[1].SchedulerApc.SystemArgument1;
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL);
    v60 = v12;
    v58 = v9;
    LODWORD(v53) = 0;
LABEL_3:
    v13 = *(_QWORD *)(SystemArgument1 + 40);
    do
    {
      if ( (v13 & 1) != 0 )
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v53);
        goto LABEL_3;
      }
      v14 = v13;
      v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(SystemArgument1 + 40), v13 | 1, v13);
    }
    while ( v14 != v13 );
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x20) != 0 )
    {
      v18 = 0LL;
      result = 0LL;
      goto LABEL_14;
    }
    v15 = v9 & 0xFFFFFFFFFFFF0000uLL;
    if ( (v9 & 0xFFFFFFFFFFFF0000uLL) >> 12 < (*(unsigned int *)(v10 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 32) << 32)) )
    {
      goto LABEL_13;
    }
    *(_QWORD *)&v56 = v9 & 0xFFFFFFFFFFFF0000uLL;
    v57 = v9 & 0x1F0000;
    *((_QWORD *)&v56 + 1) = (v9 & 0x1F0000) != 0 ? ((v15 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL) - v15 : 0x200000LL;
    v16 = *(_QWORD *)(a1 + 56);
    v61 = 2;
    v64 = 0LL;
    v65 = 0LL;
    v62 = &v56;
    v63 = 1LL;
    v17 = MiComputeZeroClusterMaximum((__int64)&v61, v9 & 0xFFFFFFFFFFFF0000uLL, v12, v16);
    if ( v17 < 0x10
      || MiCheckFaultClusterDisable((__int64 *)SystemArgument1)
      || (v53 = MiCheckFaultClusterEligibility(v9 & 0xFFFFFFFFFFFF0000uLL, 1LL, *(_DWORD *)(a1 + 36))) == 0 )
    {
LABEL_13:
      v18 = 0LL;
      result = 0LL;
LABEL_14:
      _InterlockedDecrement64((volatile signed __int64 *)(SystemArgument1 + 40));
      *a5 = v18;
      return result;
    }
    v19 = v17 >> 4;
    v20 = a2 << 12;
    v21 = (unsigned __int64 *)(SystemArgument1 + 32);
    v22 = (unsigned __int64 *)SystemArgument1;
    v59 = ((v9 & 0xFFFFFFFFFFFFF000uLL) + v20 - v15 + 0xFFFF) >> 16;
    v23 = 0LL;
    while ( v22 < v21 )
    {
      v24 = *v22;
      if ( *v22 )
      {
        v25 = v24 & 0xFFFFFFFFFFFF0000uLL;
        if ( v15 < (v24 & 0xFFFFFFFFFFFF0000uLL) )
        {
          v27 = (v25 - v15) >> 16;
          if ( v27 < v19 )
          {
            v19 = v27;
          }
          break;
        }
        v26 = ((v24 >> 6) & 0x3F) << 16;
        if ( v15 == v26 + v25 )
        {
          v23 = v22;
        }
        else if ( v15 < v26 + v25 )
        {
          MiConfirmFaultClusterDescriptor(*(_QWORD *)(a1 + 8), SystemArgument1, v22, 0);
          if ( ((((*v22 >> 6) + (*v22 >> 16)) << 16) & 0x1FFFFF) != 0 )
          {
            v49 = (2LL * (*(_QWORD *)(SystemArgument1 + 40) >> 1) - 2) ^ (*(_QWORD *)(SystemArgument1 + 40) ^ (2LL * (*(_QWORD *)(SystemArgument1 + 40) >> 1) - 2)) & 0xFFFFFFFFFFFFFFF1uLL;
          }
          else
          {
            v48 = (2LL * (*(_QWORD *)(SystemArgument1 + 40) >> 1) - 2) ^ (*(_QWORD *)(SystemArgument1 + 40) ^ (2LL * (*(_QWORD *)(SystemArgument1 + 40) >> 1) - 2)) & 0xFFFFFFFFFFFFFFF1uLL;
            v49 = (16 * ((v48 >> 4) - 1)) ^ (v48 ^ (16 * ((v48 >> 4) - 1))) & 0xFFFFFFFFFFFFFF8FuLL;
          }
          *(_QWORD *)(SystemArgument1 + 40) = v49;
          *v22 = 0LL;
          if ( (v49 & 0xE) == 0 && !*v21 )
          {
            MiSetFaultClusterContextBlockEntryState(SystemArgument1, 0);
          }
          v23 = 0LL;
        }
      }
      ++v22;
    }
    if ( v23 )
    {
      if ( v57 )
      {
        if ( MiConfirmFaultClusterDescriptor(*(_QWORD *)(a1 + 8), SystemArgument1, v23, 0) )
        {
          v33 = *v23 & 0x3F;
          *v23 &= 0xFFFFFFFFFFFFCFFFuLL;
          goto LABEL_35;
        }
        v50 = (2LL * (*(_QWORD *)(SystemArgument1 + 40) >> 1) - 2) ^ (*(_QWORD *)(SystemArgument1 + 40) ^ (2LL * (*(_QWORD *)(SystemArgument1 + 40) >> 1) - 2)) & 0xFFFFFFFFFFFFFFF1uLL;
        *(_QWORD *)(SystemArgument1 + 40) = v50;
        v47 = (v50 & 0xE) == 0;
        goto LABEL_68;
      }
      v52 = *(_QWORD *)(SystemArgument1 + 40);
      v53 = *(_DWORD *)v23 & 0x3F;
      v45 = (2 * (v52 >> 1) - 2) ^ (v52 ^ (2 * (v52 >> 1) - 2)) & 0xFFFFFFFFFFFFFFF1uLL;
    }
    else
    {
      v28 = (unsigned __int64 *)SystemArgument1;
      v23 = (unsigned __int64 *)SystemArgument1;
      v29 = (*(_DWORD *)SystemArgument1 >> 12) & 3;
      if ( SystemArgument1 >= (unsigned __int64)v21 )
      {
        v31 = (unsigned __int64 *)SystemArgument1;
      }
      else
      {
        do
        {
          v30 = *v28;
          if ( *v28 )
          {
            if ( *v23 && ((v30 >> 12) & 3) > v29 )
            {
              v23 = v28;
              v29 = (v30 >> 12) & 3;
            }
            if ( (*v28 & 0x3000) != 0x3000 )
            {
              *v28 = (v30 + 4096) ^ ((v30 + 4096) ^ v30) & 0xFFFFFFFFFFFFCFFFuLL;
            }
          }
          else
          {
            v23 = v28;
          }
          ++v28;
        }
        while ( v28 < v21 );
        v31 = v23;
      }
      v32 = *v31;
      if ( !v32 )
      {
        goto LABEL_34;
      }
      if ( ((v32 >> 6) & 0x3F) != (v32 & 0x3F) )
      {
        if ( (v32 & 0xFFFFFFFFFFE00000uLL) == (v58 & 0xFFFFFFFFFFE00000uLL) )
        {
          MiConfirmFaultClusterDescriptor(*(_QWORD *)(a1 + 8), SystemArgument1, v23, 0);
        }
        else
        {
          *v21 = v32;
        }
      }
      v44 = 2LL * (*(_QWORD *)(SystemArgument1 + 40) >> 1) - 2;
      v45 = v44 ^ (v44 ^ *(_QWORD *)(SystemArgument1 + 40)) & 0xFFFFFFFFFFFFFFF1uLL;
      if ( ((((*v23 >> 6) + (*v23 >> 16)) << 16) & 0x1FFFFF) != 0 )
      {
        v46 = v44 ^ (v44 ^ *(_QWORD *)(SystemArgument1 + 40)) & 0xFFFFFFFFFFFFFFF1uLL;
        goto LABEL_67;
      }
    }
    v46 = (16 * ((v45 >> 4) - 1)) ^ (v45 ^ (16 * ((v45 >> 4) - 1))) & 0xFFFFFFFFFFFFFF8FuLL;
LABEL_67:
    *(_QWORD *)(SystemArgument1 + 40) = v46;
    v47 = (v46 & 0xE) == 0;
LABEL_68:
    *v23 = 0LL;
    if ( v47 && !*v21 )
    {
      MiSetFaultClusterContextBlockEntryState(SystemArgument1, 0);
    }
LABEL_34:
    v33 = v53;
LABEL_35:
    v34 = v59;
    v35 = v59;
    if ( v33 >= v59 )
    {
      v35 = v33;
    }
    if ( v35 <= v19 )
    {
      v19 = v35;
    }
    if ( v19 > 1 )
    {
      v19 = MiCheckFaultClusterEligibility(v15 + 0x10000, v19 - 1, *(_DWORD *)(a1 + 36)) + 1;
    }
    v36 = MiProtectionToCacheAttribute(*(_DWORD *)(a1 + 32));
    MiGetPageChainForFault(
      *(_QWORD *)(a1 + 8),
      *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v60 + 174)),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 40),
      v36,
      49,
      a3,
      16 * v19,
      0x10uLL,
      0,
      (__int64)&v54);
    v18 = v55 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( (v55 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      if ( v18 == v55 )
      {
        if ( *(_QWORD *)a4 )
        {
          **(_QWORD **)(a4 + 8) = v54;
          *(_QWORD *)(a4 + 8) = *((_QWORD *)&v54 + 1);
          *(_QWORD *)(a4 + 16) += v55;
        }
        else
        {
          v37 = v55;
          *(_OWORD *)a4 = v54;
          *(_QWORD *)(a4 + 16) = v37;
        }
      }
      else
      {
        MiSplitPageChain((__int64)&v54, v55 & 0xFFFFFFFFFFFFFFF0uLL, (_QWORD *)a4);
        MiFreePageChain((__int64)&v54);
      }
      v38 = *(_QWORD *)(SystemArgument1 + 40);
      v39 = *v23;
      v40 = v18 >> 4;
      if ( !*v23 )
      {
        v39 = v15;
        v38 = ((v38 & 0xFFFFFFFFFFFFFFFEuLL) + 2) ^ (((v38 & 0xFFFFFFFFFFFFFFFEuLL) + 2) ^ v38) & 0xFFFFFFFFFFFFFFF1uLL;
      }
      v41 = v39 + (v40 << 6);
      v42 = v41 ^ (v39 ^ v41) & 0xFFFFFFFFFFFFF03FuLL;
      *v23 = v42;
      if ( (v66 & 0xF) != 0 || v15 != *(_QWORD *)(a1 + 16) )
      {
        v43 = v41 ^ (v39 ^ (v39 + (v40 << 6))) & 0xFFFFFFFFFFFFF03FuLL;
      }
      else
      {
        v51 = v18 >> 4;
        if ( v40 >= v34 )
        {
          v51 = v34;
        }
        v43 = (v42 + v51) ^ (v42 ^ (v42 + v51)) & 0xFFFFFFFFFFFFFFC0uLL;
        *v23 = v43;
      }
      if ( ((((v43 >> 6) + (v43 >> 16)) << 16) & 0x1FFFFF) == 0 )
      {
        v38 = (v38 + 16) ^ ((v38 + 16) ^ v38) & 0xFFFFFFFFFFFFFF8FuLL;
      }
      *(_QWORD *)(SystemArgument1 + 40) = ((v38 & 0xFFFFFFFFFFFFFF80uLL) + (v40 << 7)) ^ (v38 ^ ((v38 & 0xFFFFFFFFFFFFFF80uLL)
                                                                                               + (v40 << 7))) & 0xFFFFFFFFFF80007FuLL;
      MiSetFaultClusterContextBlockEntryState(SystemArgument1, 1);
      if ( ((*(_DWORD *)v23 >> 6) & 0x3F) == v40 )
      {
        MiSortFaultClusterDescriptors(SystemArgument1);
      }
      *(_DWORD *)a1 |= 0x200u;
      result = 0LL;
      *(_QWORD *)(a1 + 16) = v15;
    }
    else if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL) )
    {
      result = 3221225495LL;
    }
    else
    {
      result = 0LL;
    }
    goto LABEL_14;
  }
  return result;
}
