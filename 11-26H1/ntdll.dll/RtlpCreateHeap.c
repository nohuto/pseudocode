/*
 * XREFs of RtlpCreateHeap
 * Callers:
 *     CsrpConnectToServer
 *     LdrEnsureMrdataHeapExists
 *     LdrpInitializeProcessHeap
 *     LdrpInitializeTlsHeap
 *     RtlCreateHeap
 *     RtlDebugCreateHeap
 *     RtlDetectHeapLeaks
 *     RtlHeapTrkInitialize
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformation
 *     RtlAllocateHeap_0
 *     RtlCompareMemoryUlong
 *     RtlDebugCreateHeap
 *     RtlDeleteCriticalSection
 *     RtlFlushSecureMemoryCache
 *     RtlGetCurrentServiceSessionId
 *     RtlInitializeCriticalSectionEx
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpGetModifiedProcessCookie
 *     RtlpHeapExceptionFilter
 *     RtlpHeapLogRangeCreate
 *     RtlpHpHeapCreate
 *     RtlpHpHeapDestroy
 *     RtlpHpHeapLoggingStateSync
 *     RtlpInitializeHeapSegment
 *     RtlpLogHeapCommit
 *     RtlpLogHeapCreateEvent
 *     RtlpPopulateListIndex
 *     RtlpPrintErrorInformation
 *     RtlpProcessHeapsInsert
 *     RtlpSecMemFreeVirtualMemory
 *     RtlReleaseSRWLockExclusive
 *     RtlReportCriticalFailure
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 *     ZwQueryVirtualMemory
 */

PVOID *__fastcall RtlpCreateHeap(
        unsigned int a1,
        PVOID a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        int a7)
{
  _RTL_CRITICAL_SECTION *v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // r13
  volatile signed __int32 *v12; // rbx
  int v13; // r14d
  _OWORD *v14; // rbx
  char *v15; // r14
  _OWORD *v17; // rax
  unsigned int v18; // r14d
  int v19; // r8d
  int v20; // edx
  int v21; // ecx
  char v22; // cl
  __int64 v23; // r11
  unsigned __int64 v24; // r10
  unsigned int v25; // ecx
  int v26; // edx
  int v27; // ecx
  int v28; // edx
  int v29; // ecx
  volatile signed __int32 *v30; // rax
  _QWORD *v31; // rdx
  _QWORD *SchedulerSharedDataSlot; // rcx
  __int64 v33; // r14
  int v35; // ecx
  int v36; // edx
  int v37; // ecx
  int v38; // edx
  int v39; // ecx
  int v40; // esi
  struct _PEB *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  ULONG_PTR v44; // r9
  ULONG_PTR v45; // r8
  unsigned __int64 v46; // rcx
  int v47; // ebx
  int v48; // r13d
  char *v49; // r15
  char *v50; // rcx
  char *v51; // rbx
  ULONG_PTR v52; // rax
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rax
  __int64 v55; // rtt
  unsigned __int64 v56; // r8
  ULONG v57; // eax
  __int64 v58; // rcx
  ULONG v59; // eax
  unsigned __int8 *v60; // r12
  _BYTE *v61; // rcx
  __int64 v62; // rbx
  unsigned __int64 v63; // rbx
  unsigned int v64; // eax
  unsigned int v65; // r13d
  char *v66; // rax
  _BYTE *v67; // r9
  unsigned __int64 v68; // rcx
  unsigned __int64 v69; // rax
  __int64 v70; // rtt
  unsigned __int64 v71; // r8
  unsigned __int64 v72; // rcx
  unsigned __int64 v73; // rax
  __int64 v74; // rtt
  unsigned __int64 v75; // r8
  _DWORD *v76; // rdx
  unsigned __int16 v77; // ax
  unsigned __int16 v78; // cx
  _QWORD *v79; // rax
  _QWORD *v80; // rax
  _QWORD *v81; // rax
  _QWORD *v82; // rax
  PRTL_CRITICAL_SECTION v83; // rdx
  _QWORD *v84; // rax
  __int64 v85; // rcx
  _BYTE *v86; // rcx
  unsigned __int8 *v87; // rbx
  _BYTE *v88; // rcx
  _BYTE *v89; // rcx
  PVOID BaseAddress; // [rsp+40h] [rbp-248h] BYREF
  char v91; // [rsp+48h] [rbp-240h]
  PVOID v92; // [rsp+50h] [rbp-238h]
  _RTL_CRITICAL_SECTION *v93; // [rsp+58h] [rbp-230h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-228h] BYREF
  unsigned int NtGlobalFlag; // [rsp+68h] [rbp-220h]
  ULONG_PTR v96; // [rsp+70h] [rbp-218h] BYREF
  PRTL_CRITICAL_SECTION CriticalSection; // [rsp+78h] [rbp-210h]
  PVOID v98; // [rsp+80h] [rbp-208h] BYREF
  int v99; // [rsp+88h] [rbp-200h]
  ULONG_PTR v100; // [rsp+90h] [rbp-1F8h] BYREF
  ULONG_PTR v101; // [rsp+98h] [rbp-1F0h] BYREF
  int v102[2]; // [rsp+A0h] [rbp-1E8h]
  PVOID v103; // [rsp+A8h] [rbp-1E0h] BYREF
  unsigned __int64 v104; // [rsp+B0h] [rbp-1D8h]
  __int128 v105; // [rsp+C0h] [rbp-1C8h]
  __int128 MemoryInformation; // [rsp+D8h] [rbp-1B0h] BYREF
  __int128 v107; // [rsp+E8h] [rbp-1A0h]
  __int128 v108; // [rsp+F8h] [rbp-190h]
  __int128 v109; // [rsp+110h] [rbp-178h] BYREF
  __int128 v110; // [rsp+120h] [rbp-168h] BYREF
  __int128 v111; // [rsp+130h] [rbp-158h]
  __int128 v112; // [rsp+140h] [rbp-148h]
  _OWORD v113[5]; // [rsp+150h] [rbp-138h] BYREF
  __int128 v114; // [rsp+1A0h] [rbp-E8h] BYREF
  __int128 v115; // [rsp+1B0h] [rbp-D8h]
  __int128 v116; // [rsp+1C0h] [rbp-C8h]
  __int128 v117; // [rsp+1D0h] [rbp-B8h]
  __m256i v118; // [rsp+1E0h] [rbp-A8h] BYREF
  _OWORD SystemInformation[2]; // [rsp+200h] [rbp-88h] BYREF
  __int128 v120; // [rsp+220h] [rbp-68h]
  __int128 v121; // [rsp+230h] [rbp-58h]

  v104 = a4;
  *(_QWORD *)v102 = a3;
  v92 = a2;
  v101 = (ULONG_PTR)a2;
  v9 = (_RTL_CRITICAL_SECTION *)a5;
  v93 = (_RTL_CRITICAL_SECTION *)a5;
  v100 = a5;
  v10 = a6;
  v99 = a7;
  v98 = 0LL;
  NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
  MemoryInformation = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v114 = 0LL;
  v115 = 0LL;
  v116 = 0LL;
  v117 = 0LL;
  memset(&v118, 0, 28);
  v96 = 0LL;
  RegionSize = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  v120 = 0LL;
  v121 = 0LL;
  memset(v113, 0, sizeof(v113));
  v11 = a7 != 0;
  BaseAddress = 0LL;
  CriticalSection = 0LL;
  v91 = 0;
  if ( dword_1801C2578 && __PAIR128__(a5, (unsigned __int64)a2) == 0 )
  {
    v12 = (volatile signed __int32 *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, unsigned __int64, _QWORD, __int64))xmmword_1801C25A8)(
                                       a1,
                                       0LL,
                                       a3,
                                       a4,
                                       0LL,
                                       a6);
    if ( v12 )
    {
LABEL_20:
      v9 = v93;
LABEL_21:
      v15 = (char *)v92;
      goto LABEL_22;
    }
    v9 = v93;
    if ( a6 != -1 )
    {
      goto LABEL_192;
    }
    v10 = 0LL;
    v91 = 1;
    a2 = v92;
  }
  if ( (a1 & 0x100) != 0 )
  {
    if ( (a1 & 2) == 0 || __PAIR128__((unsigned __int64)v9, (unsigned __int64)a2) != 0 )
    {
      goto LABEL_19;
    }
    if ( v10 == -1 && (_DWORD)xmmword_1801C2588 )
    {
      v10 = 0LL;
      v91 = 1;
    }
    if ( v10 )
    {
      if ( *(_WORD *)v10 != 3 )
      {
        goto LABEL_19;
      }
      if ( *(_WORD *)(v10 + 2) != 80 )
      {
        goto LABEL_19;
      }
      if ( (*(_DWORD *)(v10 + 4) & 0xFFFFFFFC) != 0 )
      {
        goto LABEL_19;
      }
      v13 = *(_DWORD *)(v10 + 12);
      if ( RtlCompareMemoryUlong((PVOID)(v10 + 48), 0x20uLL, 0) != 32 )
      {
        goto LABEL_19;
      }
      v14 = (_OWORD *)v10;
      if ( (*(_BYTE *)(v10 + 4) & 1) != 0 )
      {
        if ( RtlCompareMemoryUlong((PVOID)(v10 + 8), 0x28uLL, 0) != 40 )
        {
          goto LABEL_19;
        }
      }
      else
      {
        if ( *(_DWORD *)(v10 + 8)
          || (unsigned int)(v13 - 1) > 0x3E
          || (v13 & 2) != 0
          || *(_DWORD *)(v10 + 16) != -1
          || RtlCompareMemoryUlong((PVOID)(v10 + 32), 0x10uLL, 0) != 16 )
        {
          goto LABEL_19;
        }
        if ( *(_QWORD *)(v10 + 24) )
        {
          if ( (v13 & 0xFFFFFFC3) != 0 )
          {
            goto LABEL_19;
          }
        }
        else if ( (v13 & 0x20) != 0 )
        {
          goto LABEL_19;
        }
        if ( (v13 & 0x10) != 0 && (v13 & 8) == 0
          || (v13 & 4) != 0 && ((v13 & 8) != 0 || (v13 & 0x10) != 0)
          || (v13 & 0xFFFFFFC3) != 0 && (v13 & 0x3C) != 0 )
        {
          goto LABEL_19;
        }
      }
    }
    else
    {
      v14 = v113;
    }
  }
  else
  {
    v14 = 0LL;
    if ( (RtlpHpHeapFeatures & 1) != 0
      && (a1 & 2) != 0
      && !a2
      && (!v10 || !*(_QWORD *)(v10 + 8) && !*(_QWORD *)(v10 + 16) && !*(_QWORD *)(v10 + 48) && !*(_QWORD *)(v10 + 72)) )
    {
      v17 = v113;
      if ( v9 )
      {
        v17 = 0LL;
      }
      v14 = v17;
    }
  }
  v18 = a1 & 0xF1FFFFFF;
  if ( v14 )
  {
    if ( v14 == v113 )
    {
      *(_QWORD *)((char *)v14 + 4) = 0LL;
      *(_QWORD *)((char *)v14 + 20) = 0LL;
      *(_QWORD *)((char *)v14 + 28) = 0LL;
      *(_QWORD *)((char *)v14 + 36) = 0LL;
      *(_QWORD *)((char *)v14 + 44) = 0LL;
      *(_QWORD *)((char *)v14 + 52) = 0LL;
      *(_QWORD *)((char *)v14 + 60) = 0LL;
      *(_QWORD *)((char *)v14 + 68) = 0LL;
      *((_DWORD *)v14 + 19) = 0;
      *(_DWORD *)v14 = 5242883;
      *((_DWORD *)v14 + 3) = 1;
      *((_DWORD *)v14 + 4) = -1;
      if ( v91 )
      {
        *((_DWORD *)v14 + 1) = 2;
      }
    }
    v19 = *((_DWORD *)v14 + 1);
    if ( (v19 & 1) == 0 )
    {
      _BitScanReverse((unsigned int *)&v20, *((_DWORD *)v14 + 3));
      v21 = *((_DWORD *)v14 + 4);
      if ( v21 == -1 )
      {
        v22 = BYTE2(RtlpHpEnvHandle);
      }
      else
      {
        v22 = v21 + 1;
      }
      LOBYTE(v105) = RtlpHpEnvHandle;
      BYTE1(v105) = v20;
      BYTE2(v105) = v22;
      *(_DWORD *)((char *)&v105 + 3) = *(_DWORD *)((char *)&RtlpHpEnvHandle + 3);
      BYTE7(v105) = BYTE7(RtlpHpEnvHandle);
      *((_QWORD *)&v105 + 1) = *((_QWORD *)v14 + 3);
      v23 = v104;
      v24 = v104;
      if ( *(_QWORD *)v102 )
      {
        v24 = *(_QWORD *)v102;
      }
      if ( v104 > v24 )
      {
        v23 = v24;
      }
      v25 = (a1 & 4) != 0 ? 0x80000000 : 0;
      if ( (a1 & 8) != 0 )
      {
        v25 = -2147483646;
        if ( (a1 & 4) == 0 )
        {
          v25 = 2;
        }
      }
      v26 = v25 | 0x20000000;
      if ( (NtGlobalFlag & 0x1000) == 0 )
      {
        v26 = v25;
      }
      if ( (a1 & 0x20) != 0 || (NtGlobalFlag & 0x10) != 0 )
      {
        v26 |= 0x2000u;
      }
      v27 = v26 | 0x40000000;
      if ( (a1 & 0x40000) == 0 )
      {
        v27 = v26;
      }
      v28 = v27 | 0x10000000;
      if ( (a1 & 0x10) == 0 )
      {
        v28 = v27;
      }
      v109 = v105;
      v29 = v28 | 0x400000;
      if ( (v19 & 2) == 0 )
      {
        v29 = v28;
      }
      v30 = (volatile signed __int32 *)RtlpHpHeapCreate(v29, v24, v23, (char *)&v109);
      v12 = v30;
      if ( v30 )
      {
        if ( (a1 & 1) != 0 )
        {
          LOBYTE(v11) = (v99 != 0) + 2;
        }
        if ( (int)RtlpProcessHeapsInsert(v30, v11) < 0 )
        {
          RtlpHpHeapDestroy((unsigned __int64)v12);
          v12 = 0LL;
        }
        if ( (v11 & 1) == 0 && *((_DWORD *)v12 + 4) == -571548178 )
        {
          v31 = 0LL;
          SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
          if ( SchedulerSharedDataSlot )
          {
            v33 = 0LL;
            if ( !*SchedulerSharedDataSlot
              || (v33 = 1LL, !SchedulerSharedDataSlot[1])
              || (v33 = 2LL, !SchedulerSharedDataSlot[2])
              || (v33 = 3LL, !SchedulerSharedDataSlot[3])
              || (v33 = 4LL, !SchedulerSharedDataSlot[4])
              || (v33 = 5LL, !SchedulerSharedDataSlot[5])
              || (v33 = 6LL, !SchedulerSharedDataSlot[6])
              || (v33 = 7LL, !SchedulerSharedDataSlot[7]) )
            {
              v31 = &SchedulerSharedDataSlot[v33];
            }
          }
          if ( v31 )
          {
            *v31 = &RtlpHpStackTrackingContext;
          }
          if ( _interlockedbittestandset64((volatile signed __int32 *)&RtlpHpStackTrackingContext, 0LL) )
          {
            RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&RtlpHpStackTrackingContext, (__int64)v31);
          }
          if ( (dword_1801C48C8 & 1) != 0 && (dword_1801C48C8 & 2) != 0 )
          {
            _InterlockedOr(v12 + 5, 0x40u);
          }
          RtlReleaseSRWLockExclusive(&RtlpHpStackTrackingContext);
        }
        RtlpHpHeapLoggingStateSync((__int64)v12);
      }
      goto LABEL_20;
    }
    if ( (_DWORD)xmmword_1801C2588 )
    {
      v12 = (volatile signed __int32 *)((__int64 (__fastcall *)(_QWORD, PVOID, _QWORD, unsigned __int64, _QWORD, _QWORD))xmmword_1801C25A8)(
                                         v18,
                                         v92,
                                         *(_QWORD *)v102,
                                         v104,
                                         0LL,
                                         0LL);
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  if ( (a1 & 0x10000000) == 0 )
  {
    if ( RtlpHeapErrorHandlerThreshold >= 2 )
    {
      if ( (a1 & 0xF1F80C00) == 0 )
      {
        goto LABEL_129;
      }
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      DbgPrint("!(CheckedFlags & ~HEAP_CREATE_VALID_MASK)");
      if ( !byte_1801C8928 )
      {
        if ( RtlpDisableBreakOnFailureCookie == (unsigned int)RtlpGetModifiedProcessCookie() )
        {
          if ( RtlpHeapErrorHandlerThreshold >= 2 )
          {
            RtlpPrintErrorInformation();
            if ( (NtCurrentPeb()->BeingDebugged || (SharedUserData.KdDebuggerEnabled & 3) == 3)
              && (RtlpHpHeapFeatures & 8) == 0 )
            {
              __debugbreak();
            }
          }
        }
        else
        {
          RtlReportCriticalFailure(-1073740940, (unsigned __int64)&RtlpHeapFailureInfo, (RtlpHpHeapFeatures & 8) == 0);
        }
      }
    }
    if ( (a1 & 0xF1F80C00) != 0 )
    {
      v18 = a1 & 0x7F3FF;
    }
  }
LABEL_129:
  v114 = 0LL;
  v115 = 0LL;
  v116 = 0LL;
  v117 = 0LL;
  memset(&v118, 0, sizeof(v118));
  if ( v10 && *(_DWORD *)v10 == 96 )
  {
    v114 = *(_OWORD *)v10;
    v115 = *(_OWORD *)(v10 + 16);
    v116 = *(_OWORD *)(v10 + 32);
    v117 = *(_OWORD *)(v10 + 48);
    v118 = *(__m256i *)(v10 + 64);
  }
  v35 = v18 | 0x20;
  if ( (NtGlobalFlag & 0x10) == 0 )
  {
    v35 = v18;
  }
  v36 = v35 | 0x40;
  if ( (NtGlobalFlag & 0x20) == 0 )
  {
    v36 = v35;
  }
  v37 = v36 | 0x80;
  if ( (NtGlobalFlag & 0x200000) == 0 )
  {
    v37 = v36;
  }
  v38 = v37 | 0x40000000;
  if ( (NtGlobalFlag & 0x40) == 0 )
  {
    v38 = v37;
  }
  v39 = v38 | 0x20000000;
  if ( (NtGlobalFlag & 0x80u) == 0 )
  {
    v39 = v38;
  }
  v40 = v39 | 0x8000000;
  if ( (NtGlobalFlag & 0x1000) == 0 )
  {
    v40 = v39;
  }
  v41 = NtCurrentPeb();
  if ( !*((_QWORD *)&v114 + 1) )
  {
    *((_QWORD *)&v114 + 1) = v41->HeapSegmentReserve;
  }
  if ( !(_QWORD)v115 )
  {
    *(_QWORD *)&v115 = v41->HeapSegmentCommit;
  }
  if ( !*((_QWORD *)&v115 + 1) )
  {
    *((_QWORD *)&v115 + 1) = v41->HeapDeCommitFreeBlockThreshold;
  }
  if ( !(_QWORD)v116 )
  {
    *(_QWORD *)&v116 = v41->HeapDeCommitTotalFreeThreshold;
  }
  v42 = qword_1801C4708;
  if ( !qword_1801C4708 )
  {
    qword_1801C4710 = 0x10000LL;
    if ( NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
    {
      goto LABEL_19;
    }
    v42 = *((_QWORD *)&v120 + 1);
    qword_1801C4708 = *((_QWORD *)&v120 + 1);
  }
  if ( !*((_QWORD *)&v116 + 1) )
  {
    *((_QWORD *)&v116 + 1) = v42 - qword_1801C4710 - 4096;
  }
  v43 = v117;
  if ( (unsigned __int64)(v117 - 1) > 0xFEFFF )
  {
    v43 = 1044480LL;
  }
  *(_QWORD *)&v117 = v43;
  if ( a4 )
  {
    v44 = (a4 + 0x1FFF) & 0xFFFFFFFFFFFFE000uLL;
  }
  else
  {
    v44 = 0x2000LL;
  }
  v96 = v44;
  if ( *(_QWORD *)v102 )
  {
    v45 = (*(_QWORD *)v102 + 0x1FFFLL) & 0xFFFFFFFFFFFFE000uLL;
  }
  else
  {
    v45 = (v44 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  }
  RegionSize = v45;
  if ( v44 <= v45 )
  {
    v46 = v44;
  }
  else
  {
    v44 = v45;
    v96 = v45;
    v46 = v45;
  }
  if ( (v40 & 2) == 0 || v92 )
  {
    v102[0] = 0;
    v104 = 0LL;
    v47 = 1;
  }
  else
  {
    v104 = 4096LL;
    *(_QWORD *)v102 = 2LL;
    v47 = 3;
    if ( v45 - 4096 < v46 )
    {
      v45 = (v45 + 69631) & 0xFFFFFFFFFFFF0000uLL;
      RegionSize = v45;
    }
  }
  if ( !v46 || !v45 )
  {
    goto LABEL_19;
  }
  if ( (v40 & 0x61000000) != 0 && (v40 & 0x10000000) == 0 )
  {
    return RtlDebugCreateHeap(v40, v92, v45, v44, (__int64)v93, (__int64)&v114, v99);
  }
  NtGlobalFlag = 712;
  v9 = v93;
  if ( (v40 & 1) != 0 )
  {
    if ( !v93 )
    {
      goto LABEL_181;
    }
LABEL_192:
    v12 = 0LL;
    goto LABEL_21;
  }
  if ( v93 )
  {
    v40 |= 0x80000000;
    CriticalSection = v93;
LABEL_181:
    v48 = 2776;
    goto LABEL_182;
  }
  NtGlobalFlag = 752;
  CriticalSection = 0LL;
  v48 = 2816;
LABEL_182:
  if ( !v92 )
  {
    v103 = 0LL;
    v101 = 0LL;
    v100 = 0LL;
    if ( v118.m256i_i64[1] )
    {
      v12 = 0LL;
      goto LABEL_21;
    }
    v53 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
    v55 = qword_1801C3F00;
    v54 = _InterlockedCompareExchange64(&qword_1801C3F00, v53, qword_1801C3F00);
    if ( v55 != v54 )
    {
      do
      {
        v56 = v54;
        v53 = v54 ^ (v54 >> 12) ^ ((v54 ^ (v54 >> 12)) << 25) ^ ((v54 ^ (v54 >> 12) ^ ((v54 ^ (v54 >> 12)) << 25)) >> 27);
        v54 = _InterlockedCompareExchange64(&qword_1801C3F00, v53, v54);
      }
      while ( v54 != v56 );
    }
    v100 = (unsigned __int64)((-3 * (_BYTE)v53) & 0x1F) << 16;
    v101 = RegionSize + v100;
    if ( RegionSize + v100 < RegionSize )
    {
      v101 = RegionSize;
      v100 = 0LL;
    }
    v57 = 64;
    if ( (v40 & 0x40000) == 0 )
    {
      v57 = 4;
    }
    if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v103, 0LL, &v101, 0x2000u, v57) < 0 )
    {
      goto LABEL_19;
    }
    v49 = (char *)v103;
    v51 = (char *)v103;
    BaseAddress = v103;
    RegionSize = v101;
    if ( v100 )
    {
      RtlpSecMemFreeVirtualMemory(v58, &v103, &v100, 0x8000u);
      v49 = (char *)v103 + v100;
      v51 = (char *)v103 + v100;
      BaseAddress = (char *)v103 + v100;
      RegionSize = v101 - v100;
    }
    v50 = v51;
    v98 = v51;
    goto LABEL_220;
  }
  if ( v118.m256i_i64[1] )
  {
    if ( !*((_QWORD *)&v117 + 1) || !v118.m256i_i64[0] || *((_QWORD *)&v117 + 1) > v118.m256i_i64[0] || (v40 & 2) != 0 )
    {
      goto LABEL_19;
    }
    v98 = v92;
    v49 = (char *)v92 + *((_QWORD *)&v117 + 1);
    RegionSize = v118.m256i_i64[0];
    memset_thunk_772440563353939046(v92, 0, 0x1000uLL);
    v50 = (char *)v92;
    v15 = (char *)v92;
    goto LABEL_189;
  }
  v15 = (char *)v92;
  if ( ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v92, MemoryBasicInformation, &MemoryInformation, 0x30uLL, 0LL) < 0
    || (v49 = (char *)MemoryInformation, (PVOID)MemoryInformation != v92)
    || (_DWORD)v108 == 0x10000 )
  {
    v12 = 0LL;
    v9 = v93;
    goto LABEL_22;
  }
  v50 = (char *)MemoryInformation;
  v98 = (PVOID)MemoryInformation;
  if ( (_DWORD)v108 == 4096 )
  {
    if ( (v40 & 0x40000) != 0 && (BYTE4(v108) & 0x40) == 0 )
    {
      v12 = 0LL;
      v9 = v93;
      goto LABEL_22;
    }
    memset_thunk_772440563353939046((void *)MemoryInformation, 0, 0x1000uLL);
    if ( ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v92, MemoryRegionInformation, &v110, 0x30uLL, 0LL) < 0 )
    {
      v12 = 0LL;
      v9 = v93;
      goto LABEL_22;
    }
    RegionSize = v111;
    v96 = *((_QWORD *)&v107 + 1);
    v50 = (char *)v98;
    v49 = (char *)v98 + *((_QWORD *)&v107 + 1);
LABEL_189:
    v102[0] = v47;
    v51 = v15;
    BaseAddress = v15;
LABEL_220:
    if ( v50 == v49 )
    {
      v59 = 64;
      if ( (v40 & 0x40000) == 0 )
      {
        v59 = 4;
      }
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v98, 0LL, &v96, 0x1000u, v59) < 0 )
      {
        goto LABEL_19;
      }
      v60 = (_BYTE *)(&SharedUserData + 896);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v61 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v61 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v61 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapCommit((__int64)BaseAddress, (__int64)v98, v96, 1);
      }
      v49 += v96;
      v51 = (char *)BaseAddress;
    }
    else
    {
      v60 = (_BYTE *)(&SharedUserData + 896);
    }
    v62 = (__int64)(v51 + 712);
    if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
    {
      v63 = (v62 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      *((_QWORD *)BaseAddress + 41) = v63;
      v64 = v48;
      v62 = v63 + 2064;
      v40 |= 0x4000000u;
    }
    else
    {
      v64 = NtGlobalFlag;
    }
    v65 = (v64 + 15) & 0xFFFFFFF0;
    *((_WORD *)BaseAddress + 4) = v65 >> 4;
    *((_BYTE *)BaseAddress + 10) = 1;
    *((_BYTE *)BaseAddress + 15) = 1;
    *((_DWORD *)BaseAddress + 38) = -285217025;
    *((_DWORD *)BaseAddress + 28) = v40 & 0xEFFFFFFF;
    *((_DWORD *)BaseAddress + 36) = 0;
    v66 = (char *)BaseAddress;
    *(_OWORD *)((char *)BaseAddress + 568) = 0LL;
    *(_OWORD *)(v66 + 584) = 0LL;
    *(_OWORD *)(v66 + 600) = 0LL;
    *(_OWORD *)(v66 + 616) = 0LL;
    *(_OWORD *)(v66 + 632) = 0LL;
    *(_OWORD *)(v66 + 648) = 0LL;
    *(_OWORD *)(v66 + 664) = 0LL;
    *(_OWORD *)(v66 + 680) = 0LL;
    v67 = BaseAddress;
    if ( (*((_BYTE *)BaseAddress + 120) & 2) == 0 && (*((_DWORD *)BaseAddress + 28) & 0x4000000) == 0 )
    {
      *((_DWORD *)BaseAddress + 34) = 0;
      v67[138] = 16;
      *((_DWORD *)v67 + 31) = *((_DWORD *)v67 + 34);
      v68 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
      v70 = qword_1801C3F00;
      v69 = _InterlockedCompareExchange64(&qword_1801C3F00, v68, qword_1801C3F00);
      if ( v70 != v69 )
      {
        do
        {
          v71 = v69;
          v68 = v69 ^ (v69 >> 12) ^ ((v69 ^ (v69 >> 12)) << 25) ^ ((v69 ^ (v69 >> 12) ^ ((v69 ^ (v69 >> 12)) << 25)) >> 27);
          v69 = _InterlockedCompareExchange64(&qword_1801C3F00, v68, v69);
        }
        while ( v69 != v71 );
      }
      *((_DWORD *)v67 + 34) |= 1332534557 * v68;
      v72 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
      v74 = qword_1801C3F00;
      v73 = _InterlockedCompareExchange64(&qword_1801C3F00, v72, qword_1801C3F00);
      if ( v74 != v73 )
      {
        do
        {
          v75 = v73;
          v72 = v73 ^ (v73 >> 12) ^ ((v73 ^ (v73 >> 12)) << 25) ^ ((v73 ^ (v73 >> 12) ^ ((v73 ^ (v73 >> 12)) << 25)) >> 27);
          v73 = _InterlockedCompareExchange64(&qword_1801C3F00, v72, v73);
        }
        while ( v73 != v75 );
      }
      *((_DWORD *)v67 + 35) = (unsigned __int16)(-8931 * v72);
      v67 = BaseAddress;
    }
    *((_DWORD *)v67 + 164) = 1;
    v76 = BaseAddress;
    if ( (*((_DWORD *)BaseAddress + 28) & 0x8000000) != 0 )
    {
      v77 = 0;
      v67 = RtlpStackTraceDatabaseLogPrefix;
      while ( 1 )
      {
        v78 = v77 + 1;
        if ( (char *)RtlpInterceptorRoutines[v77] == (char *)RtlpStackTraceDatabaseLogPrefix )
        {
          break;
        }
        ++v77;
        if ( v78 >= 2u )
        {
          v78 = 0;
          break;
        }
      }
      *((_DWORD *)BaseAddress + 36) = v78;
      *((_DWORD *)BaseAddress + 28) &= ~0x40u;
      v76 = BaseAddress;
    }
    v76[29] = v40 & 0x6001007D;
    *((_WORD *)BaseAddress + 105) = v62 - (_WORD)BaseAddress;
    *((_QWORD *)BaseAddress + 27) = 0LL;
    v79 = (char *)BaseAddress + 336;
    *((_QWORD *)BaseAddress + 43) = (char *)BaseAddress + 336;
    *v79 = v79;
    v80 = (char *)BaseAddress + 272;
    *((_QWORD *)BaseAddress + 35) = (char *)BaseAddress + 272;
    *v80 = v80;
    v81 = (char *)BaseAddress + 288;
    *((_QWORD *)BaseAddress + 37) = (char *)BaseAddress + 288;
    *v81 = v81;
    v82 = (char *)BaseAddress + 240;
    *((_QWORD *)BaseAddress + 31) = (char *)BaseAddress + 240;
    *v82 = v82;
    v83 = CriticalSection;
    if ( __PAIR128__(v40 & 1, (unsigned __int64)CriticalSection) == 0 )
    {
      if ( RtlInitializeCriticalSectionEx((PRTL_CRITICAL_SECTION)v62, 0, 0x10000000u) < 0 )
      {
        CriticalSection = 0LL;
        goto LABEL_19;
      }
      CriticalSection = (PRTL_CRITICAL_SECTION)v62;
      v62 += 40LL;
      v83 = CriticalSection;
    }
    *((_QWORD *)BaseAddress + 44) = v83;
    *((_DWORD *)BaseAddress + 30) |= 0x80000000;
    if ( RtlpInitializeHeapSegment(
           (__int64)BaseAddress,
           (__int64)BaseAddress,
           v65 + 1104,
           (__int64)v67,
           v102[0],
           (__int64)v98,
           v49,
           (unsigned __int64)v98 + RegionSize - v104) )
    {
      if ( v92 )
      {
        *(_OWORD *)v62 = 0LL;
        *(_OWORD *)(v62 + 16) = 0LL;
        *(_OWORD *)(v62 + 32) = 0LL;
        *(_OWORD *)(v62 + 48) = 0LL;
        *(_OWORD *)(v62 + 64) = 0LL;
        *(_OWORD *)(v62 + 80) = 0LL;
        *(_OWORD *)(v62 + 96) = 0LL;
        *(_OWORD *)(v62 + 112) = 0LL;
      }
      *(_DWORD *)(v62 + 8) = 128;
      *(_QWORD *)(v62 + 40) = v62 + 56;
      *(_QWORD *)(v62 + 32) = (char *)BaseAddress + 336;
      *(_QWORD *)(v62 + 48) = v62 + 72;
      RtlpPopulateListIndex((__int64)BaseAddress, v62);
      *((_WORD *)BaseAddress + 104) = 0;
      *((_QWORD *)BaseAddress + 20) = *((_QWORD *)&v114 + 1);
      *((_QWORD *)BaseAddress + 21) = v115;
      *((_QWORD *)BaseAddress + 22) = *((_QWORD *)&v115 + 1) >> 4;
      *((_QWORD *)BaseAddress + 23) = (unsigned __int64)v116 >> 4;
      *((_QWORD *)BaseAddress + 25) = *((_QWORD *)&v116 + 1);
      *((_DWORD *)BaseAddress + 37) = (unsigned __int64)(v117 + 15) >> 4;
      *((_QWORD *)BaseAddress + 45) = RtlpHeapKey ^ v118.m256i_i64[1];
      *((_DWORD *)BaseAddress + 174) = 4;
      *((_QWORD *)BaseAddress + 88) = 2088960LL;
      if ( (RtlpDisableHeapLookaside & 1) != 0 )
      {
        *((_DWORD *)BaseAddress + 30) = 1;
      }
      *((_QWORD *)BaseAddress + 32) = 31LL;
      *((_QWORD *)BaseAddress + 33) = -16LL;
      v84 = BaseAddress;
      if ( (*((_BYTE *)BaseAddress + 112) & 0x20) != 0 )
      {
        *((_QWORD *)BaseAddress + 32) += 16LL;
        v84 = BaseAddress;
      }
      v84[51] = 0LL;
      *((_WORD *)BaseAddress + 208) = 0;
      *((_BYTE *)BaseAddress + 418) = 0;
      *((_BYTE *)BaseAddress + 419) = 0;
      *((_QWORD *)BaseAddress + 40) = 0LL;
      if ( (v40 & 3) == 2 && (RtlpDisableHeapLookaside & 1) == 0 )
      {
        *((_QWORD *)BaseAddress + 53) = RtlAllocateHeap_0(BaseAddress, 0x80000Au, 0x100uLL);
        v85 = *((_QWORD *)BaseAddress + 53);
        if ( !v85 )
        {
          goto LABEL_19;
        }
        *(_BYTE *)(v85 - 1) = 1;
        *((_WORD *)BaseAddress + 216) = 128;
      }
      *((_BYTE *)BaseAddress + 563) = 0;
      *((_QWORD *)BaseAddress + 46) = 0LL;
      if ( (int)RtlpProcessHeapsInsert(BaseAddress, v99) >= 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v86 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v86 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v86 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v60 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
          }
          RtlpLogHeapCreateEvent((__int64)BaseAddress, v40, RegionSize, v96, (HANDLE)*v60);
        }
        v87 = (_BYTE *)(&SharedUserData + 906);
        if ( RtlGetCurrentServiceSessionId() )
        {
          v88 = (char *)NtCurrentPeb()->SharedData + 560;
        }
        else
        {
          v88 = (_BYTE *)(&SharedUserData + 906);
        }
        if ( *v88 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v87 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
          }
          RtlpLogHeapCreateEvent((__int64)BaseAddress, v40, RegionSize, v96, (HANDLE)*v87);
        }
        if ( RtlGetCurrentServiceSessionId() )
        {
          v89 = (char *)NtCurrentPeb()->SharedData + 558;
        }
        else
        {
          v89 = (_BYTE *)(&SharedUserData + 904);
        }
        if ( *v89 )
        {
          RtlpHeapLogRangeCreate((__int64)BaseAddress, RegionSize, v40);
        }
        *((_DWORD *)BaseAddress + 30) &= ~0x80000000;
        v12 = (volatile signed __int32 *)BaseAddress;
        BaseAddress = 0LL;
        CriticalSection = 0LL;
        goto LABEL_20;
      }
    }
LABEL_19:
    v12 = 0LL;
    goto LABEL_20;
  }
  RegionSize = *((_QWORD *)&v107 + 1);
  v52 = v96;
  if ( v96 > *((_QWORD *)&v107 + 1) )
  {
    v52 = *((_QWORD *)&v107 + 1);
    v96 = *((_QWORD *)&v107 + 1);
  }
  if ( v52 >= 0x2000 )
  {
    goto LABEL_189;
  }
  v12 = 0LL;
  v9 = v93;
LABEL_22:
  if ( CriticalSection && CriticalSection != v9 )
  {
    RtlDeleteCriticalSection(CriticalSection);
  }
  if ( BaseAddress )
  {
    if ( !v15 )
    {
      RegionSize = 0LL;
      if ( ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u) == STATUS_INVALID_PAGE_PROTECTION )
      {
        if ( RtlFlushSecureMemoryCache(BaseAddress, RegionSize) )
        {
          ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
        }
      }
    }
  }
  return (PVOID *)v12;
}
