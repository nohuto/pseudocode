/*
 * XREFs of VidSchDdiNotifyInterruptWorker
 * Callers:
 *     ?VidSchiCallNotifyInterruptAtISR@@YAEPEAX@Z
 *     VidSchDdiNotifyInterrupt
 * Callees:
 *     ?MapVidPnTargetToVidPnSource@ADAPTER_DISPLAY@@QEAAII@Z
 *     ?VidSchiValidatePageFaultFlags@@YAXW4_DXGK_PAGE_FAULT_FLAGS@@@Z
 *     ?VidSchiVerifyDriverReportedFenceId@@YAHPEAU_VIDSCH_NODE@@KHPEAK@Z
 *     DxgkLogInternalTriageEvent
 *     LogPageFaultInformation
 *     McTemplateK0dq_EtwWriteTransfer
 *     VidSchiProcessIsrCompletedPacket
 *     VidSchiProcessIsrFaultedPacket
 *     VidSchiProcessIsrGpuEngineTimeout
 *     VidSchiProcessIsrHwQueuePageFaulted
 *     VidSchiProcessIsrMonitoredFenceSignaled
 *     VidSchiProcessIsrNativeFenceSignaled
 *     VidSchiProcessIsrPreemptedPacket
 *     VidSchiProcessIsrSchedulingLogFull
 *     VidSchiProcessIsrSuspendContextCompleted
 *     VidSchiProcessIsrVSync
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchDdiNotifyInterruptWorker(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  unsigned int v5; // edx
  int v8; // eax
  __int64 v9; // r8
  __int64 *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // eax
  int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 *v29; // r14
  __int64 v30; // r14
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned int v37; // eax
  __int64 v38; // rcx
  int v39; // ebx
  __int64 v40; // rdx
  __int64 *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r9
  __int64 *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned int v50; // eax
  unsigned int v51; // ebp
  PSLIST_ENTRY v52; // rbx
  unsigned int v53; // eax
  __int64 v54; // r8
  __int64 *v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 *v60; // r15
  __int64 v61; // r15
  unsigned int v62; // r8d
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 v67; // rdx
  int v68; // ecx
  __int64 v69; // rcx
  PSLIST_ENTRY v70; // rax
  __int64 v71; // rcx
  __int64 v72; // r8
  int v73; // ebx
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // [rsp+20h] [rbp-58h]
  __int64 v82; // [rsp+20h] [rbp-58h]
  __int64 v83; // [rsp+20h] [rbp-58h]
  __int64 v84; // [rsp+28h] [rbp-50h]
  __int64 v85; // [rsp+80h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 744);
  LODWORD(v85) = 0;
  v5 = *(_DWORD *)a2;
  if ( v5 == 3 || v5 <= 0x12 && (v8 = 263296, _bittest(&v8, v5)) )
  {
    if ( (*(_DWORD *)(v3 + 44) & 0x10) != 0 && (*(_BYTE *)(v3 + 3284) & 8) == 0 )
    {
      v17 = 0;
      if ( *(_DWORD *)(v3 + 88) <= 1u || (*(_DWORD *)(a2 + 72) & 1) == 0 )
      {
LABEL_25:
        v18 = VidSchiProcessIsrVSync(
                (_SLIST_HEADER *)v3,
                (struct _DXGKARGCB_NOTIFY_INTERRUPT_DATA *)a2,
                v17,
                (LARGE_INTEGER)SharedUserData.TickCountQuad);
        if ( v18 == -1 || v18 >= *(_DWORD *)(v3 + 48) )
        {
          v25 = *(unsigned int *)(v3 + 6304);
          *(_QWORD *)(v3 + 8 * v25 + 6312) = SharedUserData.TickCountQuad;
          v26 = 10 * v25;
          *(_OWORD *)(v3 + 8 * v26 + 6344) = *(_OWORD *)a2;
          *(_OWORD *)(v3 + 8 * v26 + 6360) = *(_OWORD *)(a2 + 16);
          *(_OWORD *)(v3 + 8 * v26 + 6376) = *(_OWORD *)(a2 + 32);
          *(_OWORD *)(v3 + 8 * v26 + 6392) = *(_OWORD *)(a2 + 48);
          *(_OWORD *)(v3 + 8 * v26 + 6408) = *(_OWORD *)(a2 + 64);
          *(_DWORD *)(v3 + 6304) = ((unsigned __int8)*(_DWORD *)(v3 + 6304) + 1) & 3;
        }
        else
        {
          _mm_lfence();
          v19 = *(_QWORD *)(v3 + 8LL * v18 + 3448);
          v20 = *(unsigned int *)(v19 + 44492);
          *(_QWORD *)(v19 + 8 * v20 + 44496) = SharedUserData.TickCountQuad;
          v21 = 10 * v20;
          *(_OWORD *)(v19 + 8 * v21 + 44528) = *(_OWORD *)a2;
          *(_OWORD *)(v19 + 8 * v21 + 44544) = *(_OWORD *)(a2 + 16);
          *(_OWORD *)(v19 + 8 * v21 + 44560) = *(_OWORD *)(a2 + 32);
          *(_OWORD *)(v19 + 8 * v21 + 44576) = *(_OWORD *)(a2 + 48);
          *(_OWORD *)(v19 + 8 * v21 + 44592) = *(_OWORD *)(a2 + 64);
          *(_DWORD *)(v19 + 44492) = ((unsigned __int8)*(_DWORD *)(v19 + 44492) + 1) & 3;
        }
        return;
      }
      goto LABEL_86;
    }
  }
  switch ( v5 )
  {
    case 1u:
      if ( (*(_DWORD *)(v3 + 44) & 1) == 0 )
      {
        return;
      }
      v9 = *(_DWORD *)(a2 + 12) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 16) + v3 + 96);
      if ( a3 )
      {
        if ( _bittest64(
               *(const signed __int64 **)(v3 + 656),
               *(_DWORD *)(a2 + 12) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 16) + v3 + 96)) )
        {
          return;
        }
      }
      v10 = *(__int64 **)(v3 + 696);
      if ( (unsigned int)v9 < *(_DWORD *)(v3 + 768) )
      {
        v10 += v9;
      }
      v11 = *v10;
      if ( *(_DWORD *)(v11 + 16) == 1 )
      {
        return;
      }
      if ( a3 && *(_DWORD *)(v11 + 16) == 2 )
      {
        v12 = *(unsigned __int16 *)(v11 + 4);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 281LL, 16LL, v3, v12, 0LL);
        WdLogGlobalForLineNumber = 916;
      }
      v13 = *(unsigned int *)(a2 + 8);
      v14 = *(unsigned int *)(v11 + 64);
      v15 = *(_QWORD *)(v11 + 24);
      if ( (_DWORD)v13 == (_DWORD)v14 || (_DWORD)v13 == *(_DWORD *)(v11 + 72) )
      {
        goto LABEL_19;
      }
      v16 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 152), 0, 0);
      if ( v16 < (unsigned int)v14 )
      {
        if ( (unsigned int)v13 <= v16 || (unsigned int)v13 >= (unsigned int)v14 )
        {
          goto LABEL_19;
        }
      }
      else if ( (unsigned int)v13 <= v16 && (unsigned int)v13 >= (unsigned int)v14 )
      {
LABEL_19:
        VidSchiProcessIsrCompletedPacket(v11, v13, a3, (int *)a2);
        return;
      }
      if ( *(_BYTE *)(v15 + 61) )
      {
        *(_DWORD *)(v11 + 2160) = 1;
        *(_BYTE *)(v11 + 2153) = 1;
        return;
      }
      v27 = *(_QWORD *)(v15 + 16);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 1LL, v13, v14, v27);
      WdLogGlobalForLineNumber = 916;
      break;
    case 0xBu:
      if ( (*(_DWORD *)(v3 + 44) & 1) == 0 )
      {
        return;
      }
      v22 = *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v3 + 96);
      if ( a3 )
      {
        if ( _bittest64(
               *(const signed __int64 **)(v3 + 656),
               *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v3 + 96)) )
        {
          return;
        }
      }
      v23 = *(__int64 **)(v3 + 696);
      if ( (unsigned int)v22 < *(_DWORD *)(v3 + 768) )
      {
        v23 += v22;
      }
      v24 = *v23;
      if ( *(_DWORD *)(v24 + 16) == 1 )
      {
        return;
      }
      if ( !a3 || *(_DWORD *)(v24 + 16) != 2 )
      {
        VidSchiProcessIsrMonitoredFenceSignaled(v24);
        return;
      }
      v57 = *(unsigned __int16 *)(v24 + 4);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 16LL, v3, v57, 0LL);
      WdLogGlobalForLineNumber = 916;
      goto LABEL_112;
    case 0x13u:
      v40 = *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v3 + 96);
      if ( a3
        && _bittest64(
             *(const signed __int64 **)(v3 + 656),
             *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v3 + 96)) )
      {
        return;
      }
      v41 = *(__int64 **)(v3 + 696);
      if ( (unsigned int)v40 < *(_DWORD *)(v3 + 768) )
      {
        v41 += v40;
      }
      v42 = *v41;
      if ( *(_DWORD *)(*v41 + 16) == 1 )
      {
        return;
      }
      if ( a3 && *(_DWORD *)(v42 + 16) == 2 )
      {
        v43 = *(unsigned __int16 *)(v42 + 4);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 281LL, 16LL, v3, v43, 0LL);
        WdLogGlobalForLineNumber = 916;
        goto LABEL_85;
      }
LABEL_112:
      VidSchiProcessIsrNativeFenceSignaled(a2, (_SLIST_HEADER *)v42);
      return;
    case 2u:
      if ( (*(_DWORD *)(v3 + 44) & 1) != 0 )
      {
        v28 = *(_DWORD *)(a2 + 16) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 20) + v3 + 96);
        if ( !a3
          || !_bittest64(
                *(const signed __int64 **)(v3 + 656),
                *(_DWORD *)(a2 + 16) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 20) + v3 + 96)) )
        {
          v29 = *(__int64 **)(v3 + 696);
          if ( (unsigned int)v28 < *(_DWORD *)(v3 + 768) )
          {
            v29 += v28;
          }
          v30 = *v29;
          if ( *(_DWORD *)(v30 + 16) != 1 )
          {
            if ( a3 && *(_DWORD *)(v30 + 16) == 2 )
            {
              v58 = *(unsigned __int16 *)(v30 + 4);
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 281LL, 16LL, v3, v58, 0LL);
              WdLogGlobalForLineNumber = 916;
              goto LABEL_114;
            }
            v31 = *(unsigned int *)(a2 + 8);
            v32 = *(_QWORD *)(v30 + 24);
            v33 = *(unsigned int *)(v30 + 112);
            v34 = _InterlockedCompareExchange((volatile signed __int32 *)(v30 + 160), 0, 0);
            if ( v34 < (unsigned int)v33 )
            {
              if ( (unsigned int)v31 <= v34 || (unsigned int)v31 >= (unsigned int)v33 )
              {
LABEL_56:
                v3 = *(unsigned int *)(a2 + 12);
                v35 = *(unsigned int *)(v30 + 64);
                v36 = *(_QWORD *)(v30 + 24);
                if ( (_DWORD)v3 == (_DWORD)v35 || (_DWORD)v3 == *(_DWORD *)(v30 + 72) )
                {
                  goto LABEL_150;
                }
                v37 = _InterlockedCompareExchange((volatile signed __int32 *)(v30 + 152), 0, 0);
                if ( v37 < (unsigned int)v35 )
                {
                  goto LABEL_63;
                }
                if ( (unsigned int)v3 <= v37 && (unsigned int)v3 >= (unsigned int)v35 )
                {
LABEL_150:
                  do
                  {
LABEL_64:
                    v39 = VidSchiProcessIsrCompletedPacket(v30, v3, a3, (int *)a2);
                    VidSchiProcessIsrPreemptedPacket(v30, *(_DWORD *)(a2 + 8), a3, a2);
                  }
                  while ( v39 );
                  return;
                }
                while ( !*(_BYTE *)(v36 + 61) )
                {
                  v38 = *(_QWORD *)(v36 + 16);
                  g_DxgMmsBugcheckExportIndex = 1;
                  v37 = WdLogSingleEntry5(0LL, 281LL, 1LL, v3, v35, v38);
                  WdLogGlobalForLineNumber = 916;
LABEL_63:
                  if ( (unsigned int)v3 <= v37 )
                  {
                    goto LABEL_64;
                  }
LABEL_114:
                  if ( (unsigned int)v3 >= (unsigned int)v35 )
                  {
                    goto LABEL_64;
                  }
                }
LABEL_76:
                *(_DWORD *)(v30 + 2160) = 1;
                *(_BYTE *)(v30 + 2153) = 1;
                return;
              }
            }
            else if ( (unsigned int)v31 <= v34 && (unsigned int)v31 >= (unsigned int)v33 )
            {
              goto LABEL_56;
            }
            if ( *(_BYTE *)(v32 + 61) )
            {
              goto LABEL_76;
            }
            v49 = *(_QWORD *)(v32 + 16);
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 281LL, 1LL, v31, v33, v49);
            WdLogGlobalForLineNumber = 916;
            goto LABEL_97;
          }
        }
      }
      return;
    case 4u:
LABEL_85:
      v44 = *(unsigned int *)(a2 + 8);
      v45 = *(unsigned int *)(a2 + 20);
      v46 = *(unsigned int *)(a2 + 16);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 13LL, v46, v45, v44);
      WdLogGlobalForLineNumber = 916;
LABEL_86:
      switch ( v5 )
      {
        case 7u:
          v17 = *(_DWORD *)(a2 + 12);
          break;
        case 0xAu:
          v17 = *(_DWORD *)(a2 + 12);
          break;
        case 0x12u:
          v17 = *(_DWORD *)(a2 + 12);
          break;
        default:
          v17 = *(_DWORD *)(a2 + 24);
          break;
      }
      if ( v17 )
      {
        goto LABEL_25;
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 6LL, v3, 0LL, 0LL);
      WdLogGlobalForLineNumber = 916;
      goto LABEL_92;
    case 9u:
      if ( (*(_DWORD *)(v3 + 44) & 4) == 0 )
      {
        return;
      }
      VidSchiValidatePageFaultFlags(*(enum _DXGK_PAGE_FAULT_FLAGS *)(a2 + 32));
      v59 = *(_DWORD *)(a2 + 48) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 52) + v3 + 96);
      if ( a3
        && _bittest64(
             *(const signed __int64 **)(v3 + 656),
             *(_DWORD *)(a2 + 48) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 52) + v3 + 96)) )
      {
        LogPageFaultInformation(1, a1, a2, 0LL);
        return;
      }
      v60 = *(__int64 **)(v3 + 696);
      if ( (unsigned int)v59 < *(_DWORD *)(v3 + 768) )
      {
        v60 += v59;
      }
      v61 = *v60;
      v62 = (*(_DWORD *)(v61 + 12) >> 1) & 1;
      if ( v62 && (*(_DWORD *)(a2 + 32) & 2) == 0 )
      {
        v63 = *(unsigned int *)(a2 + 44);
        v64 = *(unsigned int *)(a2 + 40);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 281LL, 13LL, v62, v64, v63);
        WdLogGlobalForLineNumber = 916;
      }
      if ( *(_DWORD *)(v61 + 16) == 1 )
      {
        v65 = 0LL;
        v66 = a2;
        v67 = a1;
        v68 = 2;
      }
      else
      {
        if ( a3 && *(_DWORD *)(v61 + 16) == 2 )
        {
          v69 = *(unsigned __int16 *)(v61 + 4);
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 281LL, 16LL, v3, v69, 0LL);
          WdLogGlobalForLineNumber = 916;
        }
        if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
        {
          v70 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v61 + 11520));
          if ( v70 )
          {
            v70[2].Next = (_SLIST_ENTRY *)v61;
            *((_QWORD *)&v70[2].Next + 1) = *(unsigned int *)(a2 + 8);
            *((_QWORD *)&v70[3].Next + 1) = *(_QWORD *)(a2 + 16);
            LODWORD(v70[5].Next) = *(_DWORD *)(a2 + 24);
            HIDWORD(v70[5].Next) = *(_DWORD *)(a2 + 28);
            *((_DWORD *)&v70[5].Next + 2) = *(_DWORD *)(a2 + 32);
            v70[3].Next = *(_SLIST_ENTRY **)(a2 + 40);
            *((_DWORD *)&v70[4].Next + 2) = *(_DWORD *)(a2 + 48);
            *((_DWORD *)&v70[4].Next + 3) = *(_DWORD *)(a2 + 52);
            *((_DWORD *)&v70[5].Next + 3) = *(_DWORD *)(a2 + 56);
            LODWORD(v70[6].Next) = *(_DWORD *)(a2 + 60);
            v70[4].Next = *(_SLIST_ENTRY **)(a2 + 64);
            LODWORD(v70->Next) = 12;
            ExpInterlockedPushEntrySList((PSLIST_HEADER)(v3 + 2064), v70 + 1);
          }
          else
          {
            WdLogSingleEntry1(1LL, *(unsigned __int16 *)(v61 + 4));
            v83 = *(unsigned __int16 *)(v61 + 4);
            WdLogGlobalForLineNumber = 8079;
            DxgkLogInternalTriageEvent(
              v71,
              0x40000LL,
              v72,
              (__int64)L"The list of pending HW queue page faulted interrupts is full on node %d. There must be severe con"
                        "tention on the scheduler spin lock. This interrupt will be ignored.",
              v83,
              0LL,
              0LL,
              0LL);
          }
          return;
        }
        if ( !(unsigned int)VidSchiVerifyDriverReportedFenceId(
                              (struct _VIDSCH_NODE *)v61,
                              *(_DWORD *)(a2 + 8),
                              0,
                              (unsigned int *)&v85) )
        {
          return;
        }
        v73 = v85;
        VidSchiProcessIsrCompletedPacket(v61, v85, a3, (int *)a2);
        v85 = 0LL;
        VidSchiProcessIsrFaultedPacket(v61, v73, a3, a2, &v85);
        v74 = *(_DWORD *)(a2 + 32);
        v66 = a2;
        v65 = v85;
        v67 = a1;
        if ( (v74 & 4) != 0 )
        {
          v68 = 3;
        }
        else if ( (v74 & 8) != 0 )
        {
          v68 = 4;
        }
        else
        {
          v68 = 5;
        }
      }
      LogPageFaultInformation(v68, v67, v66, v65);
      return;
    case 0xFu:
LABEL_92:
      if ( (*(_DWORD *)(v3 + 44) & 1) != 0 )
      {
        v47 = *(__int64 **)(v3 + 696);
        v48 = *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v3 + 96);
        if ( (unsigned int)v48 < *(_DWORD *)(v3 + 768) )
        {
          v47 += v48;
        }
        VidSchiProcessIsrSchedulingLogFull(*v47);
      }
      return;
    case 0x10u:
      if ( (*(_DWORD *)(v3 + 44) & 1) != 0 )
      {
        v55 = *(__int64 **)(v3 + 696);
        v56 = *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v3 + 96);
        if ( (unsigned int)v56 < *(_DWORD *)(v3 + 768) )
        {
          v55 += v56;
        }
        VidSchiProcessIsrGpuEngineTimeout(*v55);
      }
      break;
    case 0x11u:
      if ( (*(_DWORD *)(v3 + 44) & 1) != 0 )
      {
        VidSchiProcessIsrSuspendContextCompleted((_SLIST_HEADER *)v3, a2);
      }
      break;
    default:
LABEL_97:
      if ( v5 == 12 )
      {
        if ( (*(_DWORD *)(v3 + 44) & 1) != 0 )
        {
          VidSchiProcessIsrHwQueuePageFaulted(v3, a2);
        }
      }
      else if ( v5 == 14 )
      {
        v50 = ADAPTER_DISPLAY::MapVidPnTargetToVidPnSource(
                *(ADAPTER_DISPLAY **)(*(_QWORD *)(v3 + 16) + 3232LL),
                *(_DWORD *)(a2 + 8));
        v51 = v50;
        if ( v50 == -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 8172;
          DxgkLogInternalTriageEvent(
            v75,
            0x40000LL,
            v76,
            (__int64)L"Dropping invalid VidPnTargetId for interrupt type DXGK_INTERRUPT_PERIODIC_MONITORED_FENCE_SIGNALED",
            8172LL,
            0LL,
            0LL,
            0LL);
        }
        else if ( (unsigned __int8)*(_DWORD *)(a2 + 12) >= 8u )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 8179;
          DxgkLogInternalTriageEvent(
            v77,
            0x40000LL,
            v78,
            (__int64)L"Dropping invalid NotificationID for interrupt type DXGK_INTERRUPT_PERIODIC_MONITORED_FENCE_SIGNALED",
            8179LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          v52 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(v3 + 8LL * v50 + 3448) + 78976LL));
          v53 = *(_DWORD *)(a2 + 12);
          if ( v52 )
          {
            HIDWORD(v52[2].Next) = v53;
            LODWORD(v52[2].Next) = v51;
            LODWORD(v52->Next) = 14;
            ExpInterlockedPushEntrySList((PSLIST_HEADER)(v3 + 2064), v52 + 1);
            if ( (byte_14008C2C1 & 4) != 0 )
            {
              LODWORD(v81) = HIDWORD(v52[2].Next);
              McTemplateK0dq_EtwWriteTransfer(v79, &EventPeriodicFrameNotificationInterrupt, v80, (int)v52[2].Next, v81);
            }
          }
          else
          {
            WdLogSingleEntry2(1LL, *(unsigned int *)(a2 + 8), v53);
            v84 = *(unsigned int *)(a2 + 12);
            v82 = *(unsigned int *)(a2 + 8);
            WdLogGlobalForLineNumber = 8202;
            DxgkLogInternalTriageEvent(
              v82,
              0x40000LL,
              v54,
              (__int64)L"Out of Periodic Cookies, can't process DXGK_INTERRUPT_PERIODIC_MONITORED_FENCE_SIGNALED with VidP"
                        "nTargetId:%d NotificationID:%d",
              v82,
              v84,
              0LL,
              0LL);
          }
        }
      }
      return;
  }
}
