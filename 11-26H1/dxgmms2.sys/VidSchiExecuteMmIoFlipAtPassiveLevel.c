/*
 * XREFs of VidSchiExecuteMmIoFlipAtPassiveLevel
 * Callers:
 *     <none>
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?DdiSetVidPnSourceAddressWithMultiPlaneOverlay3@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3@@@Z
 *     ?end@VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAA_NXZ
 *     ?NotifyOnFlip@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?SetIndependentFlipStage@@YAXPEAU_VIDSCH_FLIP_QUEUE_ENTRY@@W4_D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE@@@Z
 *     ?VidSchiCancelAndRequeueIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiIncrementPendingFlipsForFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiKeepInterruptTargetEnabledForFlip@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAU_VIDSCH_PRESENT_INFO@@@Z
 *     ?VidSchiLogMmIoFlipMultiPlaneOverlay3@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEBU_VIDSCH_CALL_EXECUTE_FLIP@@W4_VIDSCH_FLIP_STATUS@@I_K@Z
 *     ?VidSchiSetNextFlipEarliestIdealTime@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     ?VidSchiUpdateFlipTelemetryStats@@YAXPEAU_VIDSCH_PROCESS@@PEAU_VIDSCH_CALL_EXECUTE_FLIP@@PEAU_VIDSCH_PRESENT_INFO@@@Z
 *     ?VidSchiUpdateHwPresentTimeForImmediateFlip@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@I@Z
 *     __security_check_cookie
 *     McTemplateK0pqqtq_EtwWriteTransfer
 *     memset
 *     VidSchiCompleteFlipEntry
 *     VidSchiComputeFlipEntryStatusAfterFlip
 *     VidSchiProcessVsyncCompletedFlipEntry
 *     VidSchiPropagatePresentHistoryToken
 *     VidSchiReferenceDisplayingAllocationsForThisEntry
 *     VidSchiSetupMmIoFlipMultiPlaneOverlay3
 *     VidSchiUnreferenceDisplayingAllocationsForThisEntry
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiExecuteMmIoFlipAtPassiveLevel(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r15
  __int64 v3; // r13
  bool v4; // zf
  __int64 v5; // r14
  __int64 v6; // r12
  __int64 v7; // rsi
  AcquireSpinLock *v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  _DWORD *v11; // rcx
  int v12; // eax
  int v13; // edx
  unsigned int v14; // eax
  int v15; // ecx
  unsigned int v16; // edx
  int v17; // eax
  __int64 i; // rbx
  __int64 v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r11
  unsigned int v23; // edx
  unsigned int v24; // eax
  unsigned int v25; // edx
  char v26; // cl
  int v27; // r8d
  char v28; // cl
  int v29; // eax
  unsigned int v30; // edx
  unsigned int v31; // r8d
  int v32; // r10d
  __int64 v33; // rcx
  int v34; // edx
  enum _D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE v35; // edx
  int v36; // eax
  int v37; // ebx
  __int64 v38; // rcx
  int v39; // eax
  struct _VIDSCH_GLOBAL *v40; // r8
  struct _VIDSCH_GLOBAL *v41; // rdx
  __int64 v42; // rax
  struct _VIDSCH_GLOBAL *v43; // rcx
  struct _VIDSCH_GLOBAL *v44; // rax
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r8
  char v49[8]; // [rsp+28h] [rbp-E0h]
  __int64 v50; // [rsp+30h] [rbp-D8h]
  __int64 v51; // [rsp+38h] [rbp-D0h]
  __int64 v52; // [rsp+40h] [rbp-C8h]
  char v53[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v54; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v55; // [rsp+70h] [rbp-98h] BYREF
  _KEVENT *v56; // [rsp+78h] [rbp-90h] BYREF
  unsigned int *v57; // [rsp+80h] [rbp-88h] BYREF
  unsigned int **v58; // [rsp+88h] [rbp-80h]
  int v59; // [rsp+90h] [rbp-78h]
  int v60; // [rsp+94h] [rbp-74h]
  unsigned int v61; // [rsp+98h] [rbp-70h]
  _KEVENT *v62; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v63[2]; // [rsp+A8h] [rbp-60h] BYREF
  char v64; // [rsp+B8h] [rbp-50h]
  int v65; // [rsp+BCh] [rbp-4Ch]
  _QWORD v66[2]; // [rsp+C8h] [rbp-40h] BYREF
  int v67; // [rsp+D8h] [rbp-30h]
  int v68; // [rsp+DCh] [rbp-2Ch]
  __int64 v69; // [rsp+E0h] [rbp-28h]
  int v70; // [rsp+E8h] [rbp-20h]
  int v71; // [rsp+ECh] [rbp-1Ch]
  __int64 v72; // [rsp+F0h] [rbp-18h]
  __int64 v73; // [rsp+F8h] [rbp-10h]
  __int64 v74; // [rsp+100h] [rbp-8h]
  __int64 v75; // [rsp+108h] [rbp+0h]
  __int64 v76; // [rsp+110h] [rbp+8h]
  char v77[8]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v78[2]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v79[40]; // [rsp+130h] [rbp+28h] BYREF
  LARGE_INTEGER v80[270]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v81[2]; // [rsp+9C8h] [rbp+8C0h] BYREF
  __int128 v82; // [rsp+9D8h] [rbp+8D0h]
  __int64 v83; // [rsp+9E8h] [rbp+8E0h]
  __int64 v84[10]; // [rsp+9F8h] [rbp+8F0h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = *(unsigned int *)(a1 + 12);
  v3 = *(unsigned int *)(a1 + 8);
  v4 = *(_DWORD *)(*(_QWORD *)a1 + 3260LL) == 0;
  v53[0] = *(_BYTE *)(a1 + 24);
  if ( !v4 )
  {
    WdLogSingleEntry2(3LL, v1, (unsigned int)v2);
    WdLogGlobalForLineNumber = 4177;
    return;
  }
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD *)(v1 + 8 * v2 + 3448);
  v7 = 1400 * v3 + v5 + 120;
  memset(v80, 0, sizeof(v80));
  memset(v84, 0, sizeof(v84));
  v83 = 0LL;
  *(_OWORD *)v78 = 0LL;
  *(_OWORD *)v81 = 0LL;
  v82 = 0LL;
  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)&v56, (unsigned __int64 *)(v1 + 2016), 1, 0);
  if ( *(_DWORD *)(v7 + 1052) == 13 )
  {
    *(_DWORD *)(v7 + 1152) |= 0x200000u;
    VidSchiSetupMmIoFlipMultiPlaneOverlay3(
      (struct _VIDSCH_GLOBAL *)v1,
      1400 * v3 + v5 + 120,
      v2,
      (__int64)v80,
      v53[0],
      (__int64)v84,
      (__int64)v78,
      (__int64)v81);
    AcquireSpinLock::Release((AcquireSpinLock *)&v56);
    v80[1].HighPart |= 8u;
    v9 = ADAPTER_DISPLAY::DdiSetVidPnSourceAddressWithMultiPlaneOverlay3(
           *(ADAPTER_DISPLAY **)(*(_QWORD *)(v80[0].QuadPart + 16) + 3232LL),
           (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v80[1]);
    if ( v9 == -1073741267 )
    {
      if ( ((v80[2].LowPart >> 1) & 1) != 0 )
      {
        if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
        {
          LODWORD(v52) = -1073741267;
          LODWORD(v51) = (v80[2].LowPart >> 1) & 1;
          LODWORD(v50) = *(_DWORD *)(v7 + 1048);
          *(_DWORD *)v49 = v2;
          McTemplateK0pqqtq_EtwWriteTransfer(
            (unsigned int)v51,
            v9,
            v10,
            *(_QWORD *)(v1 + 16),
            *(_QWORD *)v49,
            v50,
            v51,
            v52);
        }
        AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v66, (unsigned __int64 *)(v1 + 2016), 1, 0);
        v11 = *(_DWORD **)(v7 + 1192);
        v56 = (_KEVENT *)v1;
        v58 = &v57;
        v57 = (unsigned int *)&v57;
        v12 = *(_DWORD *)(v7 + 1152);
        LOBYTE(v59) = 0;
        v60 = 2;
        if ( (v12 & 0x10) != 0 )
        {
          v13 = (*v11 | (*v11 >> 10)) & 0x3FF;
        }
        else
        {
          v13 = (1 << *(_DWORD *)(v1 + 160)) - 1;
        }
        *(_DWORD *)(v6 + 3252) &= ~v13;
        *(_DWORD *)(v7 + 1152) &= ~0x200000u;
        v14 = *(_DWORD *)(v7 + 1152) & 0xFFFEFFFF;
        *(_DWORD *)(v7 + 1052) = 14;
        v15 = v14 | ((v80[2].LowPart & 1) << 16);
        *(_DWORD *)(v7 + 1152) = v15;
        v16 = v15 & 0xFFFDFFFF | ((v80[2].LowPart & 4) << 15);
        *(_DWORD *)(v7 + 1152) = v16;
        *(_DWORD *)(v7 + 1152) = v16 & 0xFFFBFFFF | ((v80[2].LowPart & 8) << 15);
        VidSchiUpdateFlipQueueHistory(5, v1, v2, v5, v3);
        v17 = *(_DWORD *)(v7 + 1152);
        if ( (v17 & 0x20000) != 0 )
        {
          if ( (v17 & 0x40000) != 0 )
          {
            *(_QWORD *)(v1 + 3800) = v7;
          }
          else
          {
            *(_QWORD *)(v6 + 120) = v7;
          }
          if ( *(_BYTE *)(v5 + 80) )
          {
            if ( _bittest((const signed __int32 *)(v7 + 1152), 0x12u) )
            {
              for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v1 + 48); i = (unsigned int)(i + 1) )
              {
                v19 = *(_QWORD *)(v1 + 8 * i + 3448);
                if ( v19 && *(_DWORD *)(v19 + 3248) )
                {
                  VidSchiCancelAndRequeueIndependentFlips((struct _VIDSCH_GLOBAL *)v1, i);
                }
              }
            }
            else
            {
              VidSchiCancelAndRequeueIndependentFlips((struct _VIDSCH_GLOBAL *)v1, v2);
            }
          }
        }
        VidSchiKeepInterruptTargetEnabledForFlip(
          (struct _VIDSCH_GLOBAL *)v1,
          (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(1400 * v3 + v5 + 120),
          (struct _VIDSCH_PRESENT_INFO *)v6);
        v20 = *(_DWORD *)(v5 + 64);
        if ( (_DWORD)v3 != v20 )
        {
          WdLogSingleEntry3(4LL, v5, v3, v20);
          WdLogGlobalForLineNumber = 4333;
          *(_DWORD *)(v5 + 64) = v3;
          VidSchiUpdateFlipQueueHistory(6, v1, v2, v5, v3);
        }
        if ( v60 )
        {
          if ( !(_BYTE)v59 )
          {
            HwQueueStagingList::ProcessHwQueues(&v56, 0LL);
          }
        }
        v8 = (AcquireSpinLock *)v66;
        goto LABEL_76;
      }
    }
    else if ( !v9 )
    {
LABEL_33:
      AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v79, (unsigned __int64 *)(v1 + 2016), 1, 0);
      v62 = (_KEVENT *)v1;
      v22 = 0LL;
      v65 = 2;
      v64 = 0;
      v63[1] = v63;
      v63[0] = v63;
      if ( (*(_DWORD *)(v7 + 1152) & 0x1000) == 0 )
      {
        v57 = *(unsigned int **)(v7 + 1192);
        v56 = (_KEVENT *)v1;
        v23 = *v57;
        v24 = *v57 & 0x3FF;
        LODWORD(v58) = v24;
        if ( *(_BYTE *)(v1 + 164) )
        {
          v25 = (v23 >> 10) & 0x3FF;
        }
        else
        {
          v25 = 0;
        }
        v4 = !_BitScanForward(&v24, v24);
        v26 = -1;
        HIDWORD(v58) = v25;
        LODWORD(v55) = 0;
        if ( !v4 )
        {
          v26 = v24;
        }
        v59 = 0;
        v27 = v26;
        v28 = -1;
        v4 = !_BitScanForward((unsigned int *)&v29, v25);
        v60 = v27;
        LODWORD(v55) = 0;
        if ( !v4 )
        {
          v28 = v29;
        }
        v61 = v28;
        if ( !VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::end((VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR *)&v56) )
        {
          while ( 1 )
          {
            if ( v31 < v30 )
            {
              v30 = v31;
            }
            *(_QWORD *)(304LL * v30 + *(_QWORD *)(v1 + 8 * v2 + 3448) + 392) = *(_QWORD *)((unsigned int)(8 * v32 * (*(_DWORD *)(*(_QWORD *)(v7 + 1192) + 8LL) + 28))
                                                                                         + *(_QWORD *)(v7 + 1192)
                                                                                         + 32LL);
            VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)&v56);
            if ( VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::end((VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR *)&v56) )
            {
              break;
            }
            v30 = v61;
            v31 = v60;
            v32 = v59;
          }
        }
      }
      if ( *(_BYTE *)(v1 + 67) != (_BYTE)v22 )
      {
        *(LARGE_INTEGER *)(v7 + 1328) = KeQueryPerformanceCounter(0LL);
        v22 = 0LL;
      }
      v33 = *(_QWORD *)(v7 + 1192);
      if ( (*(_DWORD *)(v7 + 1152) & 0x10) != 0 )
      {
        v34 = (*(_DWORD *)v33 | (*(_DWORD *)v33 >> 10)) & 0x3FF;
      }
      else
      {
        v33 = *(unsigned int *)(v1 + 160);
        v34 = (1 << v33) - 1;
      }
      v35 = ~v34;
      *(_DWORD *)(v6 + 3252) &= v35;
      v36 = *(_DWORD *)(v7 + 1152);
      if ( (v36 & 0x20) != 0 && *(_QWORD *)(v7 + 1168) != v22 && (v36 & 0x100000) == 0 )
      {
        SetIndependentFlipStage((struct _D3DKMT_AUXILIARYPRESENTINFO **)(1400 * v3 + v5 + 120), v35);
        VidSchiPropagatePresentHistoryToken(
          v1,
          *(_SLIST_HEADER **)(v7 + 1160),
          *(struct _D3DKMT_PRESENTHISTORYTOKEN **)(v7 + 1168),
          1,
          (*(_DWORD *)(v7 + 1152) & 0x40) != 0,
          0,
          0,
          *(_QWORD *)(v7 + 1176),
          *(_QWORD *)(v7 + 1192),
          0LL,
          (__int64 *)((v7 + 1352) & -(__int64)(*(_QWORD *)(v7 + 1352) != 0LL)),
          0);
      }
      *(_DWORD *)(v7 + 1152) &= ~0x200000u;
      v54 = 0;
      VidSchiComputeFlipEntryStatusAfterFlip(v33, (__int64)v80, &v54);
      VidSchiUpdateFlipTelemetryStats(
        *(struct _VIDSCH_PROCESS **)(*(_QWORD *)(v7 + 1040) + 48LL),
        (struct _VIDSCH_CALL_EXECUTE_FLIP *)v80,
        (struct _VIDSCH_PRESENT_INFO *)v6);
      v37 = v54;
      VidSchiLogMmIoFlipMultiPlaneOverlay3(
        v1,
        (_DWORD *)(1400 * v3 + v5 + 120),
        v80,
        v54,
        *(_DWORD *)(v7 + 1072),
        *(_QWORD *)(v7 + 1312));
      *(_DWORD *)(v7 + 1052) = v37;
      if ( v37 == 11 )
      {
        v38 = 1400LL * *(unsigned int *)(v5 + 68);
        v54 = 0;
        v39 = *(_DWORD *)(v38 + v5 + 1172);
        if ( v39 == 5 || v39 == 15 )
        {
          LODWORD(v55) = 0;
          v53[0] = 0;
          v70 = ((_BYTE)v3 - 1) & 0x3F;
          v72 = *(_QWORD *)(v6 + 44352);
          v73 = *(_QWORD *)(v6 + 44368);
          v74 = *(_QWORD *)(v6 + 44360);
          v75 = *(_QWORD *)(v6 + 44376);
          v66[1] = 0LL;
          v68 = 0;
          v71 = 0;
          v76 = 0LL;
          v66[0] = v1;
          v67 = v2;
          v69 = v5;
          VidSchiProcessVsyncCompletedFlipEntry(
            (struct HwQueueStagingList *)&v62,
            (__int64)v66,
            (__int64)v77,
            &v55,
            &v54,
            v53);
        }
        if ( *(_BYTE *)(v1 + 67) )
        {
          VidSchiUpdateHwPresentTimeForImmediateFlip(
            (struct _VIDSCH_GLOBAL *)v1,
            (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(1400 * v3 + v5 + 120),
            v2);
        }
        v40 = *(struct _VIDSCH_GLOBAL **)(v6 + 44376);
        v41 = *(struct _VIDSCH_GLOBAL **)(v6 + 44368);
        v42 = *(_QWORD *)(v6 + 44352);
        *(_QWORD *)(v7 + 1144) = *(_QWORD *)(v6 + 44360);
        v43 = *(struct _VIDSCH_GLOBAL **)(v7 + 1320);
        *(_QWORD *)(v7 + 1128) = v42;
        v44 = v43;
        if ( !v43 )
        {
          v43 = v40;
          v44 = v41;
        }
        *(_QWORD *)(v7 + 1136) = v43;
        *(_QWORD *)(v7 + 1112) = v44;
        VidSchiUnreferenceDisplayingAllocationsForThisEntry(
          (struct HwQueueStagingList *)&v62,
          v41,
          v6,
          1400 * v3 + v5 + 120);
        VidSchiReferenceDisplayingAllocationsForThisEntry(
          (struct HwQueueStagingList *)&v62,
          v1,
          (_WORD *)v6,
          1400 * v3 + v5 + 120);
        VidSchiCompleteFlipEntry((struct HwQueueStagingList *)&v62, v1, v2, v5, v3, v3, 0, 0LL);
      }
      else
      {
        VidSchiIncrementPendingFlipsForFlipEntry(
          (struct _VIDSCH_GLOBAL *)v1,
          (struct _VIDSCH_PRESENT_INFO *)v6,
          (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(1400 * v3 + v5 + 120));
        if ( !*(_BYTE *)(v1 + 67) )
        {
          *(_QWORD *)(v7 + 1104) = SharedUserData.TickCountQuad;
        }
      }
      v45 = 1400LL * *(unsigned int *)(v5 + 68);
      *(_DWORD *)(v5 + 72) = v3;
      v46 = *(_DWORD *)(v45 + v5 + 1172);
      if ( v46 != 5 && v46 != 15 )
      {
        *(_DWORD *)(v5 + 68) = v3;
      }
      *(_DWORD *)(v5 + 64) = ((_BYTE)v3 + 1) & 0x3F;
      VidSchiUpdateFlipQueueHistory(6, v1, v2, v5, ((_BYTE)v3 + 1) & 0x3F);
      if ( *(_BYTE *)(v1 + 67) )
      {
        VidSchiSetNextFlipEarliestIdealTime(
          (struct _VIDSCH_GLOBAL *)v1,
          v2,
          (struct VIDSCH_FLIP_QUEUE *)v5,
          (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(1400 * v3 + v5 + 120));
      }
      else
      {
        *(_DWORD *)(v5 + 112) = *(_DWORD *)(v7 + 1072);
      }
      VIDMM_GLOBAL::NotifyOnFlip(*(VIDMM_GLOBAL **)(*(_QWORD *)(v1 + 8) + 768LL), v47, v48);
      --*(_DWORD *)(*(_QWORD *)(v1 + 272) + 816LL);
      VidSchiUpdateFlipQueueHistory(1, v1, v2, v5, v3);
      if ( v65 && !v64 )
      {
        HwQueueStagingList::ProcessHwQueues(&v62, 0LL);
      }
      v8 = (AcquireSpinLock *)v79;
      goto LABEL_76;
    }
    v21 = *(_QWORD *)(v1 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 11LL, v9, (__int64)v80, v21);
    WdLogGlobalForLineNumber = 916;
    goto LABEL_33;
  }
  v8 = (AcquireSpinLock *)&v56;
LABEL_76:
  AcquireSpinLock::Release(v8);
}
