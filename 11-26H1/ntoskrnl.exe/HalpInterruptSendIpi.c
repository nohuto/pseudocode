/*
 * XREFs of HalpInterruptSendIpi
 * Callers:
 *     HalRequestDeferredRecoveryServiceInterrupt
 *     HalRequestIpiSpecifyVector
 *     HalRequestSoftwareInterrupt
 *     HalSendSoftwareInterrupt
 *     KeDelayExecutionThread
 *     KeForceDetachProcess
 *     KeUnstackDetachProcess
 *     KeUpdateThreadTag
 *     KiCheckForKernelApcDelivery
 *     KiCheckForThreadDispatch
 *     KiDetachProcess
 *     KiExitDispatcher
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertQueueDpc
 *     KiProcessDeferredReadyList
 *     KiProcessThreadWaitList
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRequestSoftwareInterrupt
 *     KiRequestTimer2Expiration
 *     KiSearchForNewThreadsOnTarget
 *     KiSendClockInterruptToTargetProcessor
 *     KiSendSoftwareInterrupt
 *     KiSendSoftwareInterruptAffinity
 *     KiSignalThreadForApc
 *     KiStartThreadCycleAccumulationContextSwap
 *     KiSynchronizeIdleIsolationDomainExit
 *     KiUnstackDetachProcess
 *     KiUpdateRunTime
 *     KiUpdateThreadHgsFeedback
 *     MiUnlockStealVm
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 *     memmove
 *     memset_0
 */

__int64 __fastcall HalpInterruptSendIpi(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  ULONG_PTR v5; // rdi
  bool v6; // r8
  __int64 result; // rax
  __int64 *v8; // r12
  __int64 v9; // rbx
  bool v10; // bl
  unsigned int v11; // r8d
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // cx
  unsigned __int16 v16; // ax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // r10d
  unsigned __int64 v20; // r15
  __int64 v21; // r9
  unsigned __int64 v22; // r8
  int v23; // r10d
  unsigned __int8 v24; // dl
  unsigned __int64 v25; // r11
  __int64 v26; // rax
  bool v27; // bl
  int v28; // eax
  unsigned __int64 v29; // r15
  __int64 v30; // r12
  unsigned __int64 v31; // rdx
  __int64 v32; // rdx
  int v33; // ecx
  bool v34; // bl
  int v35; // eax
  unsigned __int64 v36; // r8
  unsigned __int16 v37; // r9
  __int64 v38; // rdx
  unsigned int v39; // r9d
  unsigned __int16 v40; // r8
  __int64 v41; // rax
  bool v42; // bl
  __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned __int16 v45; // dx
  unsigned __int16 Count; // bx
  unsigned __int16 v47; // cx
  __int64 v48; // rax
  unsigned __int16 v49; // dx
  unsigned __int16 v50; // bx
  unsigned __int16 v51; // cx
  __int64 v52; // rax
  unsigned int v53; // edx
  bool v54; // bl
  int v55; // eax
  __int64 v56; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v57; // [rsp+38h] [rbp-C8h] BYREF
  int v58; // [rsp+40h] [rbp-C0h]
  __int64 v59; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v60; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v61; // [rsp+58h] [rbp-A8h] BYREF
  int v62; // [rsp+68h] [rbp-98h]
  __int128 v63; // [rsp+70h] [rbp-90h] BYREF
  int v64; // [rsp+80h] [rbp-80h]
  __int64 v65; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v66[33]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v67; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int16 v68; // [rsp+1A2h] [rbp+A2h]
  int v69; // [rsp+1A4h] [rbp+A4h]
  _QWORD v70[33]; // [rsp+1A8h] [rbp+A8h] BYREF

  memset_0(&v65, 0, 0x108uLL);
  v5 = HalpInterruptController;
  v64 = 0;
  v63 = 0LL;
  v6 = qword_140FBC4F0 && (unsigned __int8)guard_dispatch_icall_no_overrides(v4);
  v8 = &v65;
  switch ( *(_DWORD *)a1 )
  {
    case 1:
    case 2:
      if ( HalpInterruptIpiPolicy == 4 && (*(_DWORD *)(v5 + 244) & 0x10) != 0 && !HalpInterruptNoShorthand && !v6 )
      {
        goto LABEL_111;
      }
      v8 = *(__int64 **)(a1 + 8);
      if ( *(_DWORD *)a1 != 1 )
      {
        goto LABEL_15;
      }
      v65 = 2097153LL;
      memset_0(v66, 0, 0x100uLL);
      v43 = *((unsigned __int16 *)v8 + 4);
      v44 = *v8;
      if ( (unsigned __int16)v65 > (unsigned __int16)v43 )
      {
        goto LABEL_78;
      }
      if ( WORD1(v65) > (unsigned __int16)v43 )
      {
        LOWORD(v65) = v43 + 1;
LABEL_78:
        v66[v43] |= v44;
      }
      v8 = &v65;
      goto LABEL_15;
    case 3:
      if ( (*(_DWORD *)(v5 + 244) & 0x10) != 0 && !HalpInterruptNoShorthand && !v6 )
      {
LABEL_111:
        LODWORD(v63) = 1;
        goto LABEL_10;
      }
      WORD1(v65) = 32;
      memset_0(v66, 0, 0x100uLL);
      v45 = WORD1(v65);
      Count = WORD1(v65);
      if ( KeActiveProcessors.Count <= WORD1(v65) )
      {
        Count = KeActiveProcessors.Count;
      }
      LOWORD(v65) = Count;
      v47 = 0;
      HIDWORD(v65) = 0;
      if ( Count )
      {
        memmove(v66, &KeActiveProcessors.8, 8LL * Count);
        v45 = WORD1(v65);
        v47 = Count;
      }
      if ( v47 < v45 )
      {
        do
        {
          v48 = v47++;
          v66[v48] = 0LL;
        }
        while ( v47 < WORD1(v65) );
      }
      goto LABEL_15;
    case 4:
      if ( (*(_DWORD *)(v5 + 244) & 0x20) != 0 && !HalpInterruptNoShorthand && !v6 )
      {
        LODWORD(v63) = 2;
        goto LABEL_10;
      }
      WORD1(v65) = 32;
      memset_0(v66, 0, 0x100uLL);
      v49 = WORD1(v65);
      v50 = WORD1(v65);
      if ( KeActiveProcessors.Count <= WORD1(v65) )
      {
        v50 = KeActiveProcessors.Count;
      }
      LOWORD(v65) = v50;
      v51 = 0;
      HIDWORD(v65) = 0;
      if ( v50 )
      {
        memmove(v66, &KeActiveProcessors.8, 8LL * v50);
        v49 = WORD1(v65);
        v51 = v50;
      }
      if ( v51 < v49 )
      {
        do
        {
          v52 = v51++;
          v66[v52] = 0LL;
        }
        while ( v51 < WORD1(v65) );
      }
      v53 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
      if ( (unsigned __int16)v65 > v53 >> 6 )
      {
        v66[v53 >> 6] &= ~(1LL << (v53 & 0x3F));
      }
      goto LABEL_15;
    case 5:
      if ( (*(_DWORD *)(v5 + 244) & 0x40) != 0 && !HalpInterruptNoShorthand && !v6 )
      {
        LODWORD(v63) = 3;
        goto LABEL_10;
      }
      v65 = 2097153LL;
      memset_0(v66, 0, 0x100uLL);
      v11 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
      v12 = v11 >> 6;
      if ( (unsigned __int16)v65 > (unsigned int)v12 )
      {
        goto LABEL_14;
      }
      if ( WORD1(v65) <= (unsigned int)v12 )
      {
        goto LABEL_15;
      }
      LOWORD(v65) = v12 + 1;
      goto LABEL_14;
    case 6:
      v9 = *(unsigned int *)(a1 + 8);
      if ( v6 )
      {
        v65 = 2097153LL;
        memset_0(v66, 0, 0x100uLL);
        v11 = *((_DWORD *)KiGlobalState + v9);
        v12 = v11 >> 6;
        if ( (unsigned __int16)v65 <= (unsigned int)v12 )
        {
          if ( WORD1(v65) <= (unsigned int)v12 )
          {
LABEL_15:
            memset_0(&v67, 0, 0x108uLL);
            v62 = 0;
            v61 = 0LL;
            if ( qword_140FBC348 )
            {
              return (unsigned int)guard_dispatch_icall_no_overrides((__int64)v8, a2);
            }
            else
            {
              v68 = 32;
              memset_0(v70, 0, 0x100uLL);
              v14 = *(_WORD *)v8;
              v15 = v68;
              if ( HalpInterruptPhysicalTargets.Count < *(_WORD *)v8 )
              {
                v14 = HalpInterruptPhysicalTargets.Count;
              }
              v67 = v14;
              if ( v14 > v68 )
              {
                v14 = v68;
                v67 = v68;
              }
              v16 = 0;
              if ( v14 )
              {
                do
                {
                  v17 = v16++;
                  v70[v17] = HalpInterruptPhysicalTargets.Bitmap[v17] & v8[v17 + 1];
                  v14 = v67;
                }
                while ( v16 < v67 );
                v15 = v68;
              }
              v69 = 0;
              if ( v16 < v15 )
              {
                do
                {
                  v18 = v16++;
                  v70[v18] = 0LL;
                }
                while ( v16 < v68 );
                v14 = v67;
              }
              if ( HalpInterruptIpiPolicy == 3 )
              {
                v39 = 0;
                v40 = 0;
                if ( v14 )
                {
                  do
                  {
                    v41 = v40++;
                    v39 += __popcnt(v70[v41]);
                  }
                  while ( v40 < v14 );
                  if ( v39 > HalpInterruptIpiThreshold )
                  {
                    LODWORD(v61) = 1;
                    v57 = 0x1FFFFFFFFLL;
                    v56 = *(_QWORD *)(HalpInterruptIpiLines + 16);
                    v42 = HalpDisableInterrupts();
                    result = guard_dispatch_icall_no_overrides(
                               *(_QWORD *)(HalpInterruptController + 16),
                               &v56,
                               &v61,
                               a2,
                               &v57);
                    v19 = result;
                    if ( v42 )
                    {
LABEL_11:
                      _enable();
                      return result;
                    }
                    return v19;
                  }
                }
              }
              v19 = 0;
              if ( HalpInterruptClusterModeEnabled )
              {
                v20 = HalpInterruptClusterData;
                v58 = 0;
                while ( v20 < HalpInterruptClusterDataEnd )
                {
                  v21 = *(unsigned __int16 *)(v20 + 16);
                  if ( *(_WORD *)v8 > (unsigned __int16)v21 )
                  {
                    v22 = *(_QWORD *)(v20 + 8) & v8[v21 + 1];
                    if ( v22 )
                    {
                      DWORD2(v61) = *(_DWORD *)v20;
                      LODWORD(v61) = 6;
                      if ( HalpInterruptIpiPolicy == 2 )
                      {
                        HIDWORD(v61) = -1;
                      }
                      else
                      {
                        v23 = 0;
                        HIDWORD(v61) = 0;
                        v24 = 0;
                        do
                        {
                          v25 = v22;
                          if ( (v22 & 1) != 0 )
                          {
                            if ( (_WORD)v21 || v24 )
                            {
                              if ( (unsigned __int16)v21 >= (unsigned __int16)KiActiveGroups || v24 >= 0x40u )
                              {
                                v26 = 0xFFFFFFFFLL;
                              }
                              else
                              {
                                v26 = *((unsigned int *)qword_140F27D28 + 64 * v21 + v24);
                                if ( !(_DWORD)v26 )
                                {
                                  v26 = 0xFFFFFFFFLL;
                                }
                              }
                            }
                            else
                            {
                              v26 = 0LL;
                            }
                            v23 |= *(_DWORD *)(HalpInterruptTargets + 24 * v26 + 12);
                            HIDWORD(v61) = v23;
                          }
                          v22 >>= 1;
                          ++v24;
                        }
                        while ( v25 >= 2 );
                      }
                      v60 = 0LL;
                      v59 = 0LL;
                      v60 = *(_QWORD *)(HalpInterruptIpiLines + 16);
                      v59 = 0x1FFFFFFFFLL;
                      v27 = HalpDisableInterrupts();
                      v28 = guard_dispatch_icall_no_overrides(
                              *(_QWORD *)(HalpInterruptController + 16),
                              &v60,
                              &v61,
                              a2,
                              &v59);
                      v19 = v28;
                      if ( v27 )
                      {
                        _enable();
                      }
                      if ( v28 < 0 )
                      {
                        return v19;
                      }
                    }
                  }
                  v20 += 24LL;
                }
                goto LABEL_54;
              }
              if ( HalpInterruptPhysicalModeOnly )
              {
                goto LABEL_54;
              }
              v36 = v8[1];
              v37 = 0;
              LODWORD(v61) = 5;
              DWORD2(v61) = 0;
              while ( 1 )
              {
                while ( v36 )
                {
                  _BitScanForward64((unsigned __int64 *)&v38, v36);
                  v36 &= ~(1LL << v38);
                  if ( *(_DWORD *)(HalpInterruptTargets
                                 + 24LL * *((unsigned int *)qword_140F27D28 + 64 * v37 + (unsigned __int8)v38)) == 5 )
                  {
                    DWORD2(v61) |= *(_DWORD *)(HalpInterruptTargets
                                             + 24LL
                                             * *((unsigned int *)qword_140F27D28 + 64 * v37 + (unsigned __int8)v38)
                                             + 8);
                  }
                }
                if ( ++v37 >= *(_WORD *)v8 )
                {
                  break;
                }
                v36 = v8[v37 + 1];
              }
              if ( !DWORD2(v61) )
              {
                goto LABEL_54;
              }
              v60 = 0x1FFFFFFFFLL;
              v59 = *(_QWORD *)(HalpInterruptIpiLines + 16);
              v54 = HalpDisableInterrupts();
              v55 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), &v59, &v61, a2, &v60);
              v19 = v55;
              if ( v54 )
              {
                _enable();
              }
              if ( v55 >= 0 )
              {
LABEL_54:
                v29 = v70[0];
                LOWORD(v30) = 0;
                do
                {
                  while ( !v29 )
                  {
                    v30 = (unsigned __int16)(v30 + 1);
                    if ( (unsigned int)v30 >= v67 )
                    {
                      return v19;
                    }
                    v29 = v70[v30];
                  }
                  _BitScanForward64(&v31, v29);
                  v29 &= ~(1LL << v31);
                  v32 = *((unsigned int *)qword_140F27D28 + 64 * (unsigned __int16)v30 + (unsigned __int8)v31);
                  LODWORD(v61) = 4;
                  v33 = *(_DWORD *)(HalpInterruptTargets + 24 * v32 + 8);
                  v57 = 0LL;
                  v56 = 0LL;
                  DWORD2(v61) = v33;
                  v57 = *(_QWORD *)(HalpInterruptIpiLines + 16);
                  v56 = 0x1FFFFFFFFLL;
                  v34 = HalpDisableInterrupts();
                  v35 = guard_dispatch_icall_no_overrides(
                          *(_QWORD *)(HalpInterruptController + 16),
                          &v57,
                          &v61,
                          a2,
                          &v56);
                  v19 = v35;
                  if ( v34 )
                  {
                    _enable();
                  }
                }
                while ( v35 >= 0 );
              }
            }
            return v19;
          }
          LOWORD(v65) = v12 + 1;
        }
LABEL_14:
        v13 = &v66[v12];
        *v13 |= 1LL << (v11 & 0x3F);
        goto LABEL_15;
      }
      LODWORD(v63) = 4;
      DWORD2(v63) = *(_DWORD *)(HalpInterruptLocalIds + 4 * v9);
LABEL_10:
      v57 = 0x1FFFFFFFFLL;
      v56 = *(_QWORD *)(HalpInterruptIpiLines + 16);
      v10 = HalpDisableInterrupts();
      result = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), &v56, &v63, a2, &v57);
      if ( v10 )
      {
        goto LABEL_11;
      }
      return result;
    default:
      return 3221225485LL;
  }
}
