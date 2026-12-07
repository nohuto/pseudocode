/*
 * XREFs of VidMmDemoteAllocationsToFitGlobalAlloc
 * Callers:
 *     VidMmHandleRecoverablePageInFailure
 * Callees:
 *     ??0VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR@@QEAA@PEAT_LARGE_INTEGER@@PEAI_N@Z
 *     ??1VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR@@QEAA@XZ
 *     ?CanSuspendThisDevice@VIDMM_DEVICE@@QEAA_NPEBV1@W4VIDMM_SUSPEND_CANDIDATE_PASS@@W4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 *     ?FaultAllDemotableAllocations@VIDMM_DEVICE@@QEAAXPEBV1@GGW4VIDMM_PLACEMENT_RESTRICTION@@IPEAIPEA_KPEA_N@Z
 *     ?GetCommitmentInformation@VIDMM_PROCESS@@QEAAPEAUVIDMM_PROCESS_COMMITMENT_INFO@@IGG@Z
 *     ?GetLargestGap@VIDMM_SEGMENT@@QEAA_KPEBUVIDMM_GLOBAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@E@Z
 */

char VidMmDemoteAllocationsToFitGlobalAlloc(union _LARGE_INTEGER *a1, _DWORD *a2, _QWORD *a3, ...)
{
  LONGLONG QuadPart; // r15
  __int64 v4; // r13
  _DWORD *v5; // rbx
  unsigned __int16 v6; // cx
  int v7; // eax
  __int16 v8; // di
  int v9; // r9d
  char v10; // al
  __int16 v11; // r8
  unsigned __int16 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // r12
  int v15; // edx
  _QWORD *v16; // r10
  unsigned __int64 v17; // rax
  unsigned int v18; // edx
  LARGE_INTEGER v19; // rsi
  char v20; // al
  int *v21; // rax
  unsigned int v22; // r14d
  __int64 v23; // rdx
  LARGE_INTEGER **v24; // r10
  _QWORD *v25; // r12
  _QWORD *v26; // r15
  _DWORD *v27; // rcx
  LARGE_INTEGER **v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 *v31; // r15
  __int64 v32; // rcx
  __int64 *v33; // rbx
  __int64 *v34; // r12
  LARGE_INTEGER **v35; // r14
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 **v41; // rcx
  __int64 *v42; // r14
  __int64 **v43; // rax
  unsigned __int64 LargestGap; // rbx
  __int64 v45; // rax
  __int64 v46; // rax
  unsigned __int64 v47; // rbx
  _QWORD *v48; // rax
  int v50; // [rsp+58h] [rbp-71h]
  unsigned int v51; // [rsp+5Ch] [rbp-6Dh]
  LONGLONG v52; // [rsp+60h] [rbp-69h]
  int v53; // [rsp+68h] [rbp-61h]
  char v54; // [rsp+6Ch] [rbp-5Dh]
  unsigned __int16 v55; // [rsp+70h] [rbp-59h]
  unsigned int v56; // [rsp+74h] [rbp-55h] BYREF
  unsigned int v57; // [rsp+78h] [rbp-51h]
  __int64 v58; // [rsp+80h] [rbp-49h]
  LARGE_INTEGER v59; // [rsp+88h] [rbp-41h] BYREF
  int v60; // [rsp+90h] [rbp-39h]
  _DWORD v61[2]; // [rsp+98h] [rbp-31h] BYREF
  __int64 *v62; // [rsp+A0h] [rbp-29h]
  int *v63; // [rsp+A8h] [rbp-21h]
  __int64 *v64; // [rsp+B0h] [rbp-19h]
  _BYTE v65[96]; // [rsp+B8h] [rbp-11h] BYREF
  unsigned __int16 v66; // [rsp+128h] [rbp+5Fh]
  __int64 v69; // [rsp+140h] [rbp+77h] BYREF
  va_list va; // [rsp+140h] [rbp+77h]
  __int64 v71; // [rsp+148h] [rbp+7Fh]
  va_list va1; // [rsp+150h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v69 = va_arg(va1, _QWORD);
  v71 = va_arg(va1, _QWORD);
  QuadPart = a1->QuadPart;
  v4 = *(_QWORD *)a2;
  v5 = a2;
  v52 = a1->QuadPart;
  VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR::VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR(
    (VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR *)v65,
    a1 + 41,
    (unsigned int *)&a1[46].HighPart,
    1);
  v6 = 0;
  v7 = *(_DWORD *)(v4 + 48);
  v66 = 0;
  v50 = *(_DWORD *)(v4 + 40);
  if ( g_Feature_IntelligentCarveout )
  {
    v8 = v7 == 0 ? 6 : 0;
  }
  else if ( v7 )
  {
    v8 = 0;
  }
  else
  {
    v8 = 6;
  }
  if ( *(_DWORD *)(v4 + 40) )
  {
    v9 = *(_DWORD *)(v4 + 40);
    while ( (unsigned __int16)v8 > 5u )
    {
      v12 = v6;
      v13 = (unsigned __int8)v6++;
      v55 = v12;
      v66 = v6;
      if ( _bittest(&v9, v13) )
      {
        v54 = 1;
LABEL_13:
        v50 &= ~(1 << v12);
        v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(QuadPart + 40328)
                                                + 8
                                                * (((unsigned __int64)*(unsigned int *)(*(_QWORD *)v5 + 60LL) >> 2) & 0x3F))
                                    + 1768LL)
                        + 8LL * v12);
        v58 = v14;
        if ( *(_DWORD *)(v14 + 108) == 1 )
        {
          v15 = 0;
          v16 = a3;
          v53 = 0;
          if ( (v5[6] & 4) != 0 )
          {
            if ( (*(_BYTE *)(a3[1] + 136LL) & 2) == 0 )
            {
              v15 = 7;
            }
            v53 = v15;
          }
          v62 = (__int64 *)(v14 + 112);
          do
          {
LABEL_19:
            v17 = *(_QWORD *)(v4 + 16);
            v18 = 2013265919;
            v61[0] = 0;
            v19.QuadPart = v17 + (v17 >> 2);
            v61[1] = 2;
            v59 = v19;
            while ( 2 )
            {
              v20 = *((_BYTE *)v16 + 58) & 0x10;
              v51 = v18;
              v56 = 0;
              v57 = v20 != 0;
              v21 = (_DWORD *)((char *)v61 + (-v57 & 4));
              v63 = v21;
              do
              {
                v22 = v18;
                v60 = *v21;
                if ( v60 == 2 )
                {
                  if ( (v5[6] & 1) != 0 && v18 >= *(_DWORD *)(v4 + 56) - 1 )
                  {
                    v22 = *(_DWORD *)(v4 + 56) - 1;
                  }
                  v25 = (_QWORD *)((char *)VIDMM_PROCESS::GetCommitmentInformation(
                                             (VIDMM_PROCESS *)v16[1],
                                             *(_DWORD *)(*(_QWORD *)(QuadPart + 24) + 240LL),
                                             *(_WORD *)(v14 + 68),
                                             *(_WORD *)(v14 + 70))
                                 + 40);
                  v26 = (_QWORD *)*v25;
                  if ( (_QWORD *)*v25 != v25 )
                  {
                    v27 = a2;
                    while ( 1 )
                    {
                      v28 = (LARGE_INTEGER **)v26[4];
                      v26 = (_QWORD *)*v26;
                      if ( (v28 != v24
                         || (VIDMM_GLOBAL::_Config & 0x40) != 0
                         && (*(_DWORD *)(v4 + 56) >= 0xA0000000 || (v27[6] & 1) == 0))
                        && ((*((_BYTE *)v24 + 58) & 0x10) == 0 || v28 == v24) )
                      {
                        if ( g_IsInternalReleaseOrDbg )
                        {
                          *(_QWORD *)(WdLogNewEntry5_WdTrace(v27) + 24) = v28;
                          WdLogGlobalForLineNumber = 2304;
                        }
                        LOBYTE(v69) = 0;
                        VIDMM_DEVICE::FaultAllDemotableAllocations(
                          v28,
                          v23,
                          (*(_DWORD *)(*(_QWORD *)a2 + 60LL) >> 2) & 0x3F,
                          v55,
                          v53,
                          v22,
                          &v56,
                          &v59,
                          (__int64 *)va);
                        if ( (_BYTE)v69 && g_IsInternalReleaseOrDbg )
                        {
                          v30 = WdLogNewEntry5_WdTrace(v29);
                          *(_QWORD *)(v30 + 24) = v28;
                          *(_QWORD *)(v30 + 32) = v22;
                          WdLogGlobalForLineNumber = 2323;
                        }
                        v19 = v59;
                        if ( !v59.QuadPart )
                        {
                          v14 = v58;
                          LargestGap = VIDMM_SEGMENT::GetLargestGap(v58, (__int64)a2, v53, v54);
                          if ( g_IsInternalReleaseOrDbg )
                          {
                            v45 = WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
                            *(_QWORD *)(v45 + 24) = LargestGap;
                            *(_QWORD *)(v45 + 32) = *(_QWORD *)(v4 + 16);
                            WdLogGlobalForLineNumber = 2341;
                          }
                          goto LABEL_72;
                        }
                        v27 = a2;
                        v24 = (LARGE_INTEGER **)a3;
                      }
                      if ( v26 == v25 )
                      {
                        goto LABEL_59;
                      }
                    }
                  }
LABEL_60:
                  v18 = v51;
                  v14 = v58;
                }
                else
                {
                  v31 = *(__int64 **)(v14 + 112);
                  if ( v31 != (__int64 *)(v14 + 112) )
                  {
                    while ( 1 )
                    {
                      v32 = *(v31 - 3);
                      v33 = v31;
                      v31 = (__int64 *)*v31;
                      if ( !(unsigned __int8)PsIsSystemProcess(*(_QWORD *)(v32 + 16)) )
                      {
                        v34 = (__int64 *)v33[2];
                        v64 = v33 + 2;
                        if ( v34 != v33 + 2 )
                        {
                          break;
                        }
                      }
LABEL_58:
                      if ( v31 == v62 )
                      {
LABEL_59:
                        v5 = a2;
                        goto LABEL_60;
                      }
                    }
                    while ( 1 )
                    {
                      v35 = (LARGE_INTEGER **)v34[4];
                      v34 = (__int64 *)*v34;
                      if ( VIDMM_DEVICE::CanSuspendThisDevice(v35, a3, v60, v71) )
                      {
                        if ( g_IsInternalReleaseOrDbg )
                        {
                          *(_QWORD *)(WdLogNewEntry5_WdTrace(v37) + 24) = v35;
                          WdLogGlobalForLineNumber = 2383;
                        }
                        LOBYTE(v69) = 0;
                        VIDMM_DEVICE::FaultAllDemotableAllocations(
                          v35,
                          v36,
                          (*(_DWORD *)(*(_QWORD *)a2 + 60LL) >> 2) & 0x3F,
                          v55,
                          v53,
                          v51,
                          &v56,
                          &v59,
                          (__int64 *)va);
                        if ( (_BYTE)v69 )
                        {
                          if ( g_IsInternalReleaseOrDbg )
                          {
                            v39 = WdLogNewEntry5_WdTrace(v38);
                            *(_QWORD *)(v39 + 24) = v35;
                            *(_QWORD *)(v39 + 32) = v51;
                            WdLogGlobalForLineNumber = 2402;
                          }
                          v40 = *v33;
                          if ( *v33 )
                          {
                            if ( *(__int64 **)(v40 + 8) != v33
                              || (v41 = (__int64 **)v33[1], *v41 != v33)
                              || (v42 = v62,
                                  *v41 = (__int64 *)v40,
                                  *(_QWORD *)(v40 + 8) = v41,
                                  v43 = (__int64 **)v42[1],
                                  *v43 != v42) )
                            {
                              __fastfail(3u);
                            }
                            *v33 = (__int64)v42;
                            v33[1] = (__int64)v43;
                            *v43 = v33;
                            v42[1] = (__int64)v33;
                          }
                        }
                        v19 = v59;
                        if ( !v59.QuadPart )
                        {
                          break;
                        }
                      }
                      if ( v34 == v64 )
                      {
                        goto LABEL_58;
                      }
                    }
                    v14 = v58;
                    LargestGap = VIDMM_SEGMENT::GetLargestGap(v58, (__int64)a2, v53, v54);
                    if ( g_IsInternalReleaseOrDbg )
                    {
                      v46 = WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
                      *(_QWORD *)(v46 + 24) = LargestGap;
                      *(_QWORD *)(v46 + 32) = *(_QWORD *)(v4 + 16);
                      WdLogGlobalForLineNumber = 2429;
                    }
LABEL_72:
                    if ( LargestGap < *(_QWORD *)(v4 + 16) )
                    {
                      v5 = a2;
                      v16 = a3;
                      QuadPart = v52;
                      goto LABEL_19;
                    }
                    goto LABEL_80;
                  }
                }
                v16 = a3;
                v21 = v63 + 1;
                ++v57;
                QuadPart = v52;
                ++v63;
              }
              while ( v57 < 2 );
              if ( v56 - 1 <= 0xC7FFFFFE )
              {
                if ( v18 == 2013265919 )
                {
                  v18 = -939524097;
                  if ( v56 <= 0x9FFFFFFF )
                  {
                    v18 = -1610612737;
                  }
                  goto LABEL_69;
                }
                if ( v18 == -1610612737 )
                {
                  v18 = -939524097;
LABEL_69:
                  v16 = a3;
                  continue;
                }
              }
              break;
            }
            if ( v19.QuadPart != *(_QWORD *)(v4 + 16) + (*(_QWORD *)(v4 + 16) >> 2) )
            {
              v47 = VIDMM_SEGMENT::GetLargestGap(v14, (__int64)v5, 0, v54);
              if ( g_IsInternalReleaseOrDbg )
              {
                v48 = (_QWORD *)WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
                v48[3] = v14;
                v48[4] = v47;
                v48[5] = *(_QWORD *)(v4 + 16);
                WdLogGlobalForLineNumber = 2499;
              }
              if ( v47 >= *(_QWORD *)(v4 + 16) )
              {
LABEL_80:
                VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR::~VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR((VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR *)v65);
                return 1;
              }
            }
            v5 = a2;
            if ( (VIDMM_GLOBAL::_Config & 0x40) == 0
              || (_BYTE)v71 == 2
              || *(_DWORD *)(v4 + 56) < 0xA0000000 && (a2[6] & 1) != 0 )
            {
              break;
            }
            if ( !dword_14008C6A4 )
            {
              break;
            }
            if ( g_DemotedHighPriAllocDebugMode )
            {
              break;
            }
            if ( KdRefreshDebuggerNotPresent() )
            {
              break;
            }
            DbgPrintEx(0x65u, 0, "\nCouldn't find preferred memory for a high priority allocation 0x%p.\n", a2);
            DbgPrintEx(
              0x65u,
              0,
              "\n"
              "We broke into the debugger to allow a chance for debugging this issue.\n"
              "\n"
              "To disable debug breaks on high priority allocation page-in failures, run \"?? dxgmms2!g_DemotedHighPriAll"
              "ocDebugMode=1\"\n"
              "or \"ed 0x%p 1\"\n"
              "To re-attempt the suspend attempt for debugging purposes, run \"?? dxgmms2!g_DemotedHighPriAllocDebugMode="
              "2\"\n"
              "or \"ed 0x%p 2\"\n"
              "\n",
              (const void *)&g_DemotedHighPriAllocDebugMode,
              (const void *)&g_DemotedHighPriAllocDebugMode);
            __debugbreak();
            v16 = a3;
            QuadPart = v52;
          }
          while ( g_DemotedHighPriAllocDebugMode == 2 );
        }
        v9 = v50;
LABEL_90:
        v6 = v66;
      }
      if ( !v9 )
      {
        goto LABEL_92;
      }
    }
    v10 = v8++;
    v11 = (*(_DWORD *)(v4 + 48) >> (6 * v10)) & 0x1F;
    if ( v11 )
    {
      v12 = v11 - 1;
      v55 = v12;
      v54 = ((*(_DWORD *)(v4 + 48) >> (6 * v8)) & 0x20) == 0;
      goto LABEL_13;
    }
    goto LABEL_90;
  }
LABEL_92:
  VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR::~VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR((VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR *)v65);
  return 0;
}
