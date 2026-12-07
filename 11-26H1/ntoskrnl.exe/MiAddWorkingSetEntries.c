/*
 * XREFs of MiAddWorkingSetEntries
 * Callers:
 *     MiAllocateWsle
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiEmptyDeferredWorkingSetEntries
 *     MiPerformFaultClusterMaintenance
 *     MiQueueCoreWorkingSetEntries
 *     MiReleaseCachedPageLocks
 *     MiReleaseFaultState
 *     MiUnlockFaultPageTable
 *     MiUnlockSystemVa
 *     MmCheckCachedPageStates
 * Callees:
 *     __security_check_cookie
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     MiComputeHardTrimSize
 *     MiGetAvailablePagesForTrimPass
 *     MiGetSystemRegionType
 *     MiInsertActivePageTableLinksTail
 *     MiIsDriverPage
 *     MiPteHasShadow
 *     MiRebuildPageTableAges
 *     MiRemoveActivePageTableLinks
 */

char __fastcall MiAddWorkingSetEntries(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  char v4; // bp
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r14
  unsigned __int16 v8; // r13
  unsigned __int64 v9; // rsi
  volatile signed __int32 *v10; // r12
  _DWORD *v11; // rcx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  signed __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  int v19; // r8d
  unsigned __int64 v20; // r15
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r11
  __int64 v23; // rcx
  __int64 v24; // rbp
  unsigned __int64 v25; // r10
  int v26; // r14d
  unsigned __int64 AvailablePagesForTrimPass; // rsi
  unsigned __int64 v28; // r9
  __int64 v29; // r11
  BOOL v30; // eax
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // r11
  unsigned __int64 v33; // r11
  unsigned __int64 v34; // r10
  unsigned __int64 v35; // r11
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int8 v40; // si
  unsigned __int64 v41; // r9
  int v42; // ebp
  unsigned __int64 v43; // r14
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // r15
  __int64 v46; // rdi
  unsigned __int8 v47; // al
  __int64 v48; // r8
  char result; // al
  __int64 v50; // rbp
  _KPROCESS *v51; // rdx
  unsigned __int64 v52; // r8
  __int64 v53; // rdx
  int v54; // edx
  __int64 i; // rcx
  unsigned __int64 v56; // rcx
  __int64 v57; // rax
  _QWORD *v58; // rcx
  __int64 v59; // r8
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // r8
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rcx
  unsigned __int64 v64; // r11
  _KPROCESS *Process; // r9
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v67; // r9
  __int64 v68; // rdx
  unsigned __int64 *v69; // r9
  unsigned __int64 v70; // rdx
  unsigned __int64 v71; // rtt
  char v72; // r9
  __int64 v73; // rdx
  unsigned __int64 v74; // rcx
  __int64 v75; // r8
  unsigned __int64 v76; // rax
  unsigned __int64 v77; // rcx
  unsigned __int64 v78; // rtt
  _KPROCESS *v79; // rax
  unsigned int v80; // r9d
  unsigned __int64 v81; // rcx
  __int64 v82; // r9
  unsigned __int64 v83; // rtt
  unsigned __int64 v84; // r8
  unsigned __int8 j; // dl
  unsigned __int64 v86; // rcx
  unsigned __int64 v87; // rax
  unsigned __int64 v88; // rcx
  int v90; // [rsp+20h] [rbp-78h]
  unsigned __int64 v92; // [rsp+30h] [rbp-68h]
  _OWORD v93[2]; // [rsp+38h] [rbp-60h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 4), a3);
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    _InterlockedAdd(&dword_140E37C40, a3);
  }
  v8 = 1;
  if ( !dword_140E36480 )
  {
    dword_140E36480 = (unsigned __int8)((*(_DWORD *)(a1 + 184) & 0xF) - 1) <= 3u;
  }
  __addgsdword(0x2F10u, a3);
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v9 = a3;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = (volatile signed __int32 *)&unk_140E37C00;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v11 = &unk_140E37C00;
  }
  else
  {
    v11 = (_DWORD *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v11);
    v12 = *v11 & 0x7FFFFFFF;
    while ( 1 )
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange(v11, v12 + 1, v12);
      if ( v13 == v12 )
      {
        break;
      }
      if ( v12 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(v11, 0xFFu);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v11, 0xFFu);
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 152), v5);
  if ( v9 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 16) + 64LL));
    v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 136), v9);
    v15 = *(_QWORD *)(a1 + 8);
    v16 = v9 + v14;
    if ( v16 > v15 )
    {
      do
      {
        v71 = v15;
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v16, v15);
      }
      while ( v71 != v15 && v16 > v15 );
    }
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    _InterlockedAdd64(&qword_140E37C48, v5);
    if ( v9 )
    {
      v17 = qword_140E37C58;
      v18 = v9 + _InterlockedExchangeAdd64(&qword_140E37C50, v9);
      if ( v18 > qword_140E37C58 )
      {
        do
        {
          v78 = v17;
          v17 = _InterlockedCompareExchange64(&qword_140E37C58, v18, v17);
        }
        while ( v78 != v17 && v18 > v17 );
      }
    }
  }
  if ( (v4 & 2) != 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 160), v5);
    if ( v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 144), v5);
    }
  }
  v19 = *(_DWORD *)(a1 + 184);
  if ( (v19 & 0xF) != 0 )
  {
    v72 = v19 & 0xF;
    v73 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
    v74 = *(_QWORD *)(v73 + 7616) + *(_QWORD *)(a1 + 152);
    v75 = v73 + 8LL * ((*(_DWORD *)(a1 + 184) & 0xFu) - 1);
    v76 = *(_QWORD *)(v75 + 7624);
    if ( v74 > v76 )
    {
      do
      {
        v83 = v76;
        v76 = _InterlockedCompareExchange64((volatile signed __int64 *)(v75 + 7624), v74, v76);
      }
      while ( v83 != v76 && v74 > v76 );
    }
    if ( v72 == 3 )
    {
      if ( PsNtosImageBase
        && (v6 < PsNtosImageEnd && v6 >= (unsigned __int64)PsNtosImageBase
         || v6 >= (unsigned __int64)PsHalImageBase && v6 < PsHalImageEnd) )
      {
        _InterlockedAdd((volatile signed __int32 *)&stru_140E2D510.SchedulerApcFill5[72], v5);
      }
      else if ( (unsigned int)MiGetSystemRegionType(v6) == 11
             && MiIsDriverPage(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1) )
      {
        _InterlockedAdd((volatile signed __int32 *)&stru_140E2D510.SchedulerApcFill5[76], v5);
      }
    }
  }
  if ( (v4 & 1) == 0 )
  {
    goto LABEL_36;
  }
  v20 = *(_QWORD *)(a1 + 136);
  if ( v20 <= *(_QWORD *)(a1 + 120) || *(_DWORD *)(a1 + 188) )
  {
    goto LABEL_36;
  }
  v21 = *(_QWORD *)(a1 + 152);
  v22 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
  if ( v21 <= v22 )
  {
    v33 = 0LL;
    goto LABEL_34;
  }
  v23 = *(unsigned __int16 *)(a1 + 174);
  v24 = *((_QWORD *)qword_140E2EF88 + v23);
  v25 = *(_QWORD *)(v24 + 22288);
  if ( v5 && ((v21 ^ (v5 + v21)) & 0xFFFFFFFFFFFFFFC0uLL) == 0 )
  {
    v31 = v21 - v22;
    AvailablePagesForTrimPass = -1LL;
    v32 = v31;
    v26 = 0;
  }
  else
  {
    v26 = 1;
    AvailablePagesForTrimPass = MiGetAvailablePagesForTrimPass(*((_QWORD *)qword_140E2EF88 + v23));
    v30 = 0;
    if ( AvailablePagesForTrimPass < v25 >> 4 && AvailablePagesForTrimPass < 0x800000 )
    {
      v30 = v28 >= v25 >> 4;
    }
    v31 = v28 - v29;
    v32 = v31;
    if ( v30 )
    {
      goto LABEL_83;
    }
  }
  if ( v31 >= 3 * (v25 >> 2) )
  {
    v54 = 0;
    for ( i = 1LL; i != 8; ++i )
    {
      v54 += *(_DWORD *)(v24 + 4 * i + 7584);
    }
    if ( v54 == *(_DWORD *)(v24 + 18420) )
    {
      v33 = 0LL;
      goto LABEL_33;
    }
    if ( !v26 )
    {
      v56 = v24 + 3648;
      for ( AvailablePagesForTrimPass = *(_QWORD *)(v24 + 3408) + *(_QWORD *)(v24 + 3280);
            v56 < v24 + 4176;
            AvailablePagesForTrimPass += v57 )
      {
        v57 = *(_QWORD *)(v56 + 16);
        v56 += 88LL;
      }
    }
    if ( AvailablePagesForTrimPass >= 8LL * *(_QWORD *)(v24 + 18400) )
    {
      v33 = 0LL;
      goto LABEL_33;
    }
LABEL_83:
    v58 = (_QWORD *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
    v59 = v58[2300];
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
    {
      v59 *= 2LL;
    }
    else if ( AvailablePagesForTrimPass > v58[2128] )
    {
      v64 = 0LL;
      goto LABEL_91;
    }
    v60 = v58[2786];
    v61 = 2 * v59;
    if ( v61 > 0x40000 )
    {
      v61 = 0x40000LL;
    }
    v62 = v32;
    if ( v32 >= v60 )
    {
      v62 = v60;
    }
    v63 = v61 * (100 * v62 / v60) / 0x64;
    v64 = v32 / 0xA;
    if ( v63 <= v64 )
    {
      v64 = v63;
    }
LABEL_91:
    if ( v64 > AvailablePagesForTrimPass )
    {
      v33 = v64 - AvailablePagesForTrimPass;
      if ( v33 )
      {
        v84 = 0LL;
        for ( j = 7; j; --j )
        {
          v84 += *(_QWORD *)(a1 + 8LL * j + 56);
          if ( v84 >= v33 )
          {
            goto LABEL_33;
          }
        }
        if ( v84 )
        {
          v33 = v84;
        }
        else
        {
          v33 = 0LL;
        }
      }
    }
    else
    {
      v33 = 0LL;
    }
    goto LABEL_33;
  }
  v33 = 0LL;
LABEL_33:
  v6 = a2;
  v4 = a4;
LABEL_34:
  if ( (*(_DWORD *)(a1 + 184) & 0x10) == 0 || v20 <= *(_QWORD *)(a1 + 128) )
  {
LABEL_35:
    if ( v33 )
    {
      v77 = (v33 >> 9) + 1;
      if ( (v33 & 0x1FF) == 0 )
      {
        v77 = v33 >> 9;
      }
      if ( v77 )
      {
        v8 = v77;
        if ( v77 > 0xFFFF )
        {
          v8 = -1;
        }
      }
      _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 188), (v8 << 16) | v8, 0);
    }
    goto LABEL_36;
  }
  v87 = MiComputeHardTrimSize(*(_QWORD *)(a1 + 128), 0x55u, 0x78u);
  v88 = *(_QWORD *)(a1 + 136);
  if ( v88 > v87 )
  {
    v86 = v88 - v87;
    if ( v86 > v33 )
    {
      v33 = v86;
    }
    goto LABEL_35;
  }
LABEL_36:
  if ( (v4 & 4) == 0 )
  {
    goto LABEL_56;
  }
  v34 = 0xFFFFF6FB7DBED000uLL;
  v35 = 0xFFFFDE0000000000uLL;
  v36 = v6;
  memset(v93, 0, sizeof(v93));
  if ( v5 )
  {
    do
    {
      if ( v36 < 0xFFFFF68000000000uLL || v36 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        v37 = ((v36 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v38 = *(_QWORD *)v37;
        if ( v37 >= v34
          && v37 <= 0xFFFFF6FB7DBED7F8uLL
          && (v38 & 1) != 0
          && ((v38 & 0x20) == 0 || (v38 & 0x42) == 0)
          && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process->AddressPolicy != 1 )
          {
            if ( Process )
            {
              KernelWaitTime = Process[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v67 = *(_QWORD *)(KernelWaitTime + 8 * ((v37 >> 3) & 0x1FF));
                if ( (v67 & 0x20) != 0 )
                {
                  v38 |= 0x20uLL;
                }
                if ( (v67 & 0x42) != 0 )
                {
                  v38 |= 0x42uLL;
                }
              }
            }
          }
        }
        v39 = HIBYTE(v38) & 0xF;
      }
      else
      {
        v69 = (unsigned __int64 *)(((v36 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        v70 = *v69;
        if ( (unsigned __int64)v69 >= v34
          && (unsigned __int64)v69 <= 0xFFFFF6FB7DBED7F8uLL
          && (v70 & 1) != 0
          && ((v70 & 0x20) == 0 || (v70 & 0x42) == 0) )
        {
          v79 = MiPteHasShadow();
          if ( v79 )
          {
            v81 = v79[2].KernelWaitTime;
            if ( v81 )
            {
              v82 = *(_QWORD *)(v81 + 8LL * ((v80 >> 3) & 0x1FF));
              if ( (v82 & 0x20) != 0 )
              {
                v70 |= 0x20uLL;
              }
              if ( (v82 & 0x42) != 0 )
              {
                v70 |= 0x42uLL;
              }
            }
          }
        }
        v39 = (*(_QWORD *)(v35 + 48 * ((v70 >> 12) & 0xFFFFFFFFFFLL)) >> 46) & 7LL;
      }
      ++*((_DWORD *)v93 + v39);
      v36 += 4096LL;
      --v5;
    }
    while ( v5 );
    v4 = a4;
    v6 = a2;
  }
  v40 = 8;
  v41 = ((v6 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  v42 = v4 & 8;
  v92 = v41;
  v90 = v42;
  do
  {
    while ( 1 )
    {
      v43 = *((unsigned int *)v93 + --v40);
      if ( !(_DWORD)v43 )
      {
        break;
      }
      v44 = *(_QWORD *)v41;
      v45 = (unsigned int)v43;
      if ( v41 >= v34
        && v41 <= 0xFFFFF6FB7DBED7F8uLL
        && (v44 & 1) != 0
        && ((v44 & 0x20) == 0 || (v44 & 0x42) == 0)
        && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        v51 = KeGetCurrentThread()->ApcState.Process;
        if ( v51->AddressPolicy != 1 )
        {
          if ( v51 )
          {
            v52 = v51[2].KernelWaitTime;
            if ( v52 )
            {
              v53 = *(_QWORD *)(v52 + 8 * ((v41 >> 3) & 0x1FF));
              if ( (v53 & 0x20) != 0 )
              {
                v44 |= 0x20uLL;
              }
              if ( (v53 & 0x42) != 0 )
              {
                v44 |= 0x42uLL;
              }
            }
          }
        }
      }
      v46 = 48 * ((v44 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( !v42 )
      {
        v47 = (*(_QWORD *)v46 >> 59) & 7;
        if ( v40 == v47 )
        {
          v48 = (*(_QWORD *)v46 >> 49) & 0x3FFLL;
          *(_QWORD *)v46 = ((unsigned __int64)(unsigned int)(v43 + v48) << 49) ^ (*(_QWORD *)v46 ^ ((unsigned __int64)(unsigned int)(v43 + v48) << 49)) & 0xF801FFFFFFFFFFFFuLL;
          if ( !(v48 + v43) )
          {
            MiRebuildPageTableAges(a1, a2, 0);
            goto LABEL_51;
          }
          if ( (*(_DWORD *)(v46 + 36) & 0x4000000) == 0 )
          {
            *(_QWORD *)v46 = *(_QWORD *)v46 & 0xC001FFFFFFFFFFFFuLL | ((((unsigned __int64)(v40 & 7) << 10) | ((_WORD)v43 + (_WORD)v48) & 0x3FF) << 49);
            MiInsertActivePageTableLinksTail(a1, v46, v40, 0);
            v45 = v43;
            goto LABEL_51;
          }
LABEL_52:
          v42 = v90;
          goto LABEL_53;
        }
        if ( v40 > v47 )
        {
          v50 = *(_QWORD *)v46;
          if ( (*(_DWORD *)(v46 + 36) & 0x4000000) != 0 )
          {
            MiRemoveActivePageTableLinks(a1, v46, 0);
          }
          *(_QWORD *)v46 = v50 & 0xC001FFFFFFFFFFFFuLL | ((v43 & 0x3FF | ((unsigned __int64)(v40 & 7) << 10)) << 49);
          MiInsertActivePageTableLinksTail(a1, v46, v40, 0);
LABEL_51:
          v41 = v92;
          v34 = 0xFFFFF6FB7DBED000uLL;
          goto LABEL_52;
        }
      }
LABEL_53:
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 8LL * v40 + 56), v45);
      if ( v40 != 7 )
      {
        break;
      }
      v68 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
      if ( *(_QWORD *)(a1 + 112) >= *(_QWORD *)(v68 + 21216) )
      {
        _InterlockedCompareExchange((volatile signed __int32 *)(v68 + 21392), 5, 0);
      }
    }
  }
  while ( v40 );
  v10 = (volatile signed __int32 *)&unk_140E37C00;
LABEL_56:
  result = *(_DWORD *)(a1 + 184) & 0xF;
  if ( result != 1 )
  {
    v10 = (volatile signed __int32 *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    result = PopHibernateInProgress;
    if ( !PopHibernateInProgress )
    {
      return ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v10, retaddr);
    }
  }
  _InterlockedAnd(v10, 0xBFFFFFFF);
  _InterlockedDecrement(v10);
  return result;
}
