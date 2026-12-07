/*
 * XREFs of VidSchiExecuteMmIoFlip
 * Callers:
 *     ?VidSchiExecuteNextFlipQueueEntry@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     ?VidSchiSubmitHwQueueMmIoFlipCommand@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiSubmitNextFlipQueueEntryRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchUnwaitFlipQueue
 * Callees:
 *     ?NotifyOnFlip@VIDMM_GLOBAL@@QEAAXXZ
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?SetIndependentFlipStage@@YAXPEAU_VIDSCH_FLIP_QUEUE_ENTRY@@W4_D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE@@@Z
 *     ?VidSchiBindFlipPhysicalAddress@@YAXPEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@II@Z
 *     ?VidSchiCancelAndRequeueIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiCheckPendingFlipsForThisEntry@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiExecuteMmIoFlipMultiPlaneOverlay3@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@AEAU_VIDSCH_CALL_EXECUTE_FLIP@@PEAW4_VIDSCH_FLIP_STATUS@@K@Z
 *     ?VidSchiIncrementPendingFlipsForFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiKeepInterruptTargetEnabledForFlip@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAU_VIDSCH_PRESENT_INFO@@@Z
 *     ?VidSchiSetNextFlipEarliestIdealTime@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiStallingFlipEntryUnblocked@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAI@Z
 *     ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     ?VidSchiUpdateHwPresentTimeForImmediateFlip@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqpxqqqq_EtwWriteTransfer
 *     McTemplateK0pqqxpxqqqddddddddddddqqtqq_EtwWriteTransfer
 *     memset
 *     VidSchiCompleteFlipEntry
 *     VidSchiProcessVsyncCompletedFlipEntry
 *     VidSchiPropagatePresentHistoryToken
 *     VidSchiReferenceDisplayingAllocationsForThisEntry
 *     VidSchiSignalRegisteredEvent
 *     VidSchiUnreferenceDisplayingAllocationsForThisEntry
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiExecuteMmIoFlip(
        struct HwQueueStagingList *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        _BYTE *a6,
        _BYTE *a7)
{
  __int64 v7; // rdi
  __int64 v9; // r12
  unsigned int v10; // r13d
  unsigned int v11; // esi
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v12; // rbx
  struct _VIDSCH_PRESENT_INFO *v14; // rdx
  char v15; // al
  enum _D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE v16; // edx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // eax
  __int64 v24; // rcx
  char v25; // r8
  struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *v26; // rcx
  __int64 v27; // rdx
  unsigned int v28; // eax
  int v29; // ecx
  int v30; // r8d
  __int64 v31; // rcx
  unsigned int v32; // r8d
  __int64 v33; // rdi
  __int64 v34; // rax
  unsigned int v35; // edi
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rcx
  unsigned int v39; // edx
  unsigned int v40; // ebx
  int v41; // eax
  char v42; // cl
  unsigned int v43; // r8d
  char v44; // cl
  int v45; // eax
  unsigned int v46; // r13d
  int v47; // eax
  unsigned __int8 v48; // dl
  int v49; // eax
  unsigned int v50; // eax
  _QWORD *v51; // rdx
  __int64 v52; // r9
  __int64 v53; // rax
  __int64 v54; // rax
  unsigned __int8 (__fastcall *v55)(void *); // rdx
  __int64 v56; // r9
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  int v60; // eax
  struct _VIDSCH_GLOBAL *v61; // rcx
  bool v62; // zf
  struct _VIDSCH_GLOBAL *v63; // rdx
  struct _VIDSCH_GLOBAL *v64; // rax
  struct _VIDSCH_PRESENT_INFO *v65; // r8
  struct HwQueueStagingList *v66; // rcx
  __int64 v67; // rbx
  int v68; // eax
  int v69; // r9d
  _DWORD *v70; // rax
  LARGE_INTEGER v71; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v73; // rax
  unsigned int v74; // edx
  unsigned int v75; // ebx
  __int64 v76; // r11
  unsigned __int64 v77; // r9
  int v78; // ecx
  unsigned int v79; // eax
  int v80; // ecx
  int v81; // edx
  int v82; // eax
  unsigned int v83; // edx
  unsigned int v84; // eax
  char v85; // cl
  int v86; // eax
  char v87; // cl
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // rdx
  int v91; // eax
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // rdx
  int v95; // eax
  int v96; // r10d
  __int64 v97; // rdx
  __int64 v98; // r9
  __int64 v99; // r8
  int v100; // eax
  __int64 v101; // rcx
  int v102; // eax
  unsigned int i; // r8d
  unsigned int v104; // edx
  _DWORD *v105; // rbx
  __int64 v106; // r8
  int v107; // r9d
  int v108; // r10d
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rdx
  unsigned int v112; // eax
  __int64 v113; // rcx
  __int64 v114; // rax
  void *v115; // rcx
  __int64 v116; // r9
  int v117; // edx
  __int64 v118; // rax
  __int64 v119; // rcx
  int v120; // eax
  __int64 v121; // r8
  __int64 v122; // r8
  int v123; // eax
  int v124; // eax
  unsigned int j; // edi
  __int64 v126; // rcx
  __int64 v127; // rcx
  __int64 v128; // r8
  struct _VIDSCH_PRESENT_INFO *v129; // r11
  _BYTE *v130; // rax
  enum _VIDSCH_FLIP_STATUS *v131; // [rsp+20h] [rbp-150h]
  unsigned int v132[2]; // [rsp+28h] [rbp-148h]
  char v133; // [rsp+F0h] [rbp-80h] BYREF
  _BYTE v134[3]; // [rsp+F1h] [rbp-7Fh] BYREF
  unsigned int v135; // [rsp+F4h] [rbp-7Ch]
  unsigned int v136; // [rsp+F8h] [rbp-78h] BYREF
  __int64 v137; // [rsp+100h] [rbp-70h]
  unsigned int v138; // [rsp+108h] [rbp-68h]
  int v139; // [rsp+10Ch] [rbp-64h] BYREF
  unsigned int v140; // [rsp+110h] [rbp-60h]
  struct _VIDSCH_PRESENT_INFO *v141; // [rsp+118h] [rbp-58h]
  unsigned int v142; // [rsp+120h] [rbp-50h]
  __int64 v143; // [rsp+128h] [rbp-48h] BYREF
  unsigned int v144; // [rsp+130h] [rbp-40h]
  struct HwQueueStagingList *v145; // [rsp+138h] [rbp-38h]
  unsigned __int64 v146; // [rsp+140h] [rbp-30h]
  _BYTE *v147; // [rsp+148h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp-20h] BYREF
  _QWORD v149[2]; // [rsp+170h] [rbp+0h] BYREF
  unsigned int v150; // [rsp+180h] [rbp+10h]
  int v151; // [rsp+184h] [rbp+14h]
  __int64 v152; // [rsp+188h] [rbp+18h]
  int v153; // [rsp+190h] [rbp+20h]
  int v154; // [rsp+194h] [rbp+24h]
  __int64 v155; // [rsp+198h] [rbp+28h]
  __int64 v156; // [rsp+1A0h] [rbp+30h]
  __int64 v157; // [rsp+1A8h] [rbp+38h]
  __int64 v158; // [rsp+1B0h] [rbp+40h]
  __int64 v159; // [rsp+1B8h] [rbp+48h]
  _QWORD v160[270]; // [rsp+1C0h] [rbp+50h] BYREF

  LODWORD(v7) = a5;
  v9 = 1400LL * a5;
  v10 = a3;
  v11 = 0;
  v145 = a1;
  v12 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v9 + a4 + 120);
  LODWORD(v143) = a3;
  v14 = *(struct _VIDSCH_PRESENT_INFO **)(a2 + 8LL * a3 + 3448);
  v138 = a5;
  *a7 = 0;
  v146 = (unsigned __int64)a6;
  v147 = a7;
  v141 = v14;
  if ( *(_BYTE *)(a2 + 67) )
  {
    v71 = *(LARGE_INTEGER *)(v9 + a4 + 1432);
    if ( !v71.QuadPart )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v14 = v141;
      v71 = PerformanceCounter;
      *(LARGE_INTEGER *)(v9 + a4 + 1432) = PerformanceCounter;
    }
    if ( (*(_DWORD *)(v9 + a4 + 1272) & 0x100) == 0 )
    {
      if ( v71.QuadPart <= *(_QWORD *)(a4 + 104) )
      {
        v71 = *(LARGE_INTEGER *)(a4 + 104);
      }
      *(LARGE_INTEGER *)(v9 + a4 + 1432) = v71;
    }
  }
  if ( *((_DWORD *)v14 + 1) == 3 || (v15 = 0, (*(_DWORD *)(v9 + a4 + 1272) & 0x100) != 0) )
  {
    v15 = 1;
  }
  v133 = v15;
  v139 = v15 != 0 ? 11 : 5;
  v136 = v139;
  memset(v160, 0, sizeof(v160));
  if ( VidSchiCheckPendingFlipsForThisEntry((struct _VIDSCH_GLOBAL *)a2, v141, v12, (struct VIDSCH_FLIP_QUEUE *)a4) )
  {
    goto LABEL_27;
  }
  if ( *(_DWORD *)(a2 + 3260)
    || (v24 = *(_QWORD *)(v9 + a4 + 1160), *(_BYTE *)(v24 + 212))
    || _InterlockedCompareExchange((volatile signed __int32 *)(v24 + 208), 0, 0) )
  {
    *(_BYTE *)v146 = 1;
    goto LABEL_7;
  }
  if ( *(_BYTE *)(a2 + 164) )
  {
    VidSchiExecuteMmIoFlipMultiPlaneOverlay3(
      (struct _VIDSCH_GLOBAL *)a2,
      v10,
      (struct VIDSCH_FLIP_QUEUE *)a4,
      (struct _VIDSCH_CALL_EXECUTE_FLIP *)v160,
      (enum _VIDSCH_FLIP_STATUS *)&v136,
      a5);
    v16 = v160[265];
    v139 = v136;
    goto LABEL_23;
  }
  v26 = *(struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 **)(v9 + a4 + 1312);
  if ( (*(_DWORD *)(v9 + a4 + 1272) & 0x10) != 0 )
  {
    v7 = 0LL;
    v39 = *(_DWORD *)v26 & 0x3FF;
    v40 = (*(_DWORD *)v26 >> 10) & 0x3FF;
    v136 = v39;
    v62 = !_BitScanForward((unsigned int *)&v41, v39);
    v144 = v40;
    v42 = -1;
    v140 = 0;
    if ( !v62 )
    {
      v42 = v41;
    }
    LODWORD(v137) = 0;
    v43 = v42;
    v44 = -1;
    v62 = !_BitScanForward((unsigned int *)&v45, v40);
    v142 = v43;
    if ( !v62 )
    {
      v44 = v45;
    }
    v46 = v44;
    while ( 1 )
    {
      LODWORD(v137) = 0;
      v135 = v7;
      if ( !v39 && !v40 )
      {
        break;
      }
      v146 = (unsigned int)v7;
      v137 = 120LL * (unsigned int)v7;
      memset((void *)(v137 + a2 + 3832), 0, 0x70uLL);
      v73 = v137;
      if ( v142 >= v46 )
      {
        v39 = v136;
        *(_DWORD *)(v137 + a2 + 3824) = v46;
        *(_DWORD *)(v73 + a2 + 3828) = 0;
        v87 = -1;
        v40 &= ~(1 << v46);
        v62 = !_BitScanForward((unsigned int *)&v73, v40);
        v144 = v40;
        if ( !v62 )
        {
          v87 = v73;
        }
        v46 = v87;
      }
      else
      {
        v74 = v140;
        *(_DWORD *)(v137 + a2 + 3824) = v142;
        *(_DWORD *)(v73 + a2 + 3828) = 1;
        v7 = *(_QWORD *)(v9 + a4 + 1312);
        v75 = 8 * v140 * (*(_DWORD *)(v7 + 8) + 28);
        VidSchiBindFlipPhysicalAddress((struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)v7, v74, 0);
        v76 = v137;
        v77 = (unsigned __int64)v140 << 6;
        *(_DWORD *)(v137 + a2 + 3832) = *(unsigned __int16 *)(v77
                                                            + *(_DWORD *)(*(_QWORD *)(v9 + a4 + 1312) + 4LL)
                                                            * ((8 * *(_DWORD *)(*(_QWORD *)(v9 + a4 + 1312) + 8LL) + 231) & 0xFFFFFFF8)
                                                            + *(_QWORD *)(v9 + a4 + 1312)
                                                            + 40);
        *(_QWORD *)(120 * (v146 + 32) + a2) = *(_QWORD *)(v77
                                                        + *(_DWORD *)(*(_QWORD *)(v9 + a4 + 1312) + 4LL)
                                                        * ((8 * *(_DWORD *)(*(_QWORD *)(v9 + a4 + 1312) + 8LL) + 231) & 0xFFFFFFF8)
                                                        + *(_QWORD *)(v9 + a4 + 1312)
                                                        + 48);
        *(_QWORD *)(v76 + a2 + 3848) = *(_QWORD *)(v77
                                                 + *(_DWORD *)(*(_QWORD *)(v9 + a4 + 1312) + 4LL)
                                                 * ((8 * *(_DWORD *)(*(_QWORD *)(v9 + a4 + 1312) + 8LL) + 231) & 0xFFFFFFF8)
                                                 + *(_QWORD *)(v9 + a4 + 1312)
                                                 + 32);
        v78 = *(_DWORD *)(v76 + a2 + 3856) ^ (*(_DWORD *)(v75 + v7 + 196) ^ *(_DWORD *)(v76 + a2 + 3856)) & 1;
        *(_DWORD *)(v76 + a2 + 3856) = v78;
        *(_DWORD *)(v76 + a2 + 3856) = v78 ^ (*(_DWORD *)(v75 + v7 + 196) ^ v78) & 2;
        *(_DWORD *)(v76 + a2 + 3860) = (unsigned __int16)*(_DWORD *)(v75 + v7 + 168);
        *(_DWORD *)(v76 + a2 + 3864) = (unsigned __int16)*(_DWORD *)(v75 + v7 + 172);
        *(_DWORD *)(v76 + a2 + 3868) = *(unsigned __int16 *)(v75 + v7 + 170);
        *(_DWORD *)(v76 + a2 + 3872) = *(unsigned __int16 *)(v75 + v7 + 174);
        *(_DWORD *)(v76 + a2 + 3876) = *(__int16 *)(v75 + v7 + 176);
        *(_DWORD *)(v76 + a2 + 3880) = *(__int16 *)(v75 + v7 + 180);
        *(_DWORD *)(v76 + a2 + 3884) = *(unsigned __int16 *)(v75 + v7 + 178);
        *(_DWORD *)(v76 + a2 + 3888) = *(unsigned __int16 *)(v75 + v7 + 182);
        *(_DWORD *)(v76 + a2 + 3892) = (unsigned __int16)*(_DWORD *)(v75 + v7 + 184);
        *(_DWORD *)(v76 + a2 + 3896) = (unsigned __int16)*(_DWORD *)(v75 + v7 + 188);
        *(_DWORD *)(v76 + a2 + 3900) = *(unsigned __int16 *)(v75 + v7 + 186);
        *(_DWORD *)(v76 + a2 + 3904) = *(unsigned __int16 *)(v75 + v7 + 190);
        v79 = *(_DWORD *)(v75 + v7 + 196);
        ++v140;
        *(_DWORD *)(v76 + a2 + 3908) = ((v79 >> 3) & 3) + 1;
        *(_DWORD *)(v76 + a2 + 3912) ^= ((unsigned __int8)*(_DWORD *)(v76 + a2 + 3912) ^ (unsigned __int8)(*(_DWORD *)(v75 + v7 + 196) >> 2)) & 1;
        *(_DWORD *)(v76 + a2 + 3916) = (*(_DWORD *)(v75 + v7 + 196) >> 5) & 3;
        v80 = *(_DWORD *)(v76 + a2 + 3920) ^ ((unsigned __int8)*(_DWORD *)(v76 + a2 + 3920) ^ (unsigned __int8)(*(_DWORD *)(v75 + v7 + 196) >> 7)) & 1;
        *(_DWORD *)(v76 + a2 + 3920) = v80;
        v81 = v80 ^ ((unsigned __int8)v80 ^ (unsigned __int8)(*(_DWORD *)(v75 + v7 + 196) >> 7)) & 2;
        LOBYTE(v80) = v142;
        *(_DWORD *)(v76 + a2 + 3920) = v81;
        v82 = v81 ^ ((unsigned __int8)v81 ^ (unsigned __int8)(*(_DWORD *)(v75 + v7 + 196) >> 7)) & 4;
        v83 = v136;
        *(_DWORD *)(v76 + a2 + 3920) = v82;
        *(_DWORD *)(v76 + a2 + 3924) = (*(_DWORD *)(v75 + v7 + 196) >> 10) & 7;
        *(_DWORD *)(v76 + a2 + 3928) = (*(_DWORD *)(v75 + v7 + 196) >> 13) & 1;
        *(_DWORD *)(v76 + a2 + 3932) = (*(_DWORD *)(v75 + v7 + 196) >> 14) & 1;
        v84 = *(_DWORD *)(v75 + v7 + 196);
        LODWORD(v7) = v135;
        v40 = v144;
        *(_DWORD *)(v76 + a2 + 3936) = (v84 >> 15) & 3;
        v86 = 1 << v80;
        v85 = -1;
        v39 = ~v86 & v83;
        v62 = !_BitScanForward((unsigned int *)&v86, v39);
        v136 = v39;
        if ( !v62 )
        {
          v85 = v86;
        }
        v142 = v85;
      }
      v7 = (unsigned int)(v7 + 1);
    }
    v47 = *(_DWORD *)(v9 + a4 + 1272);
    v12 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v9 + a4 + 120);
    v10 = v143;
    v160[0] = a2;
    v48 = 8 * v47;
    HIDWORD(v160[67]) = v143;
    LODWORD(v160[265]) = -1073741823;
    v49 = (LODWORD(v160[67]) | 4) ^ ((unsigned __int8)(8 * v47) ^ (LOBYTE(v160[67]) | 4)) & 8;
    LODWORD(v160[67]) = v49 ^ (v48 ^ (unsigned __int8)v49) & 0x10 ^ (v48 ^ (unsigned __int8)(v49 ^ (v48 ^ v49) & 0x10)) & 0x20;
    LODWORD(v160[70]) = *(_DWORD *)(v9 + a4 + 1276);
    v50 = *(_DWORD *)(v9 + a4 + 1208);
    v135 = v50;
    LODWORD(v160[1]) = v50;
    if ( v50 )
    {
      v51 = &v160[2];
      v52 = v50;
      do
      {
        *v51 = *(_QWORD *)(*(_QWORD *)((char *)v51 + v12 - (struct _VIDSCH_FLIP_QUEUE_ENTRY *)&v160[2]) + 64LL);
        ++v51;
        --v52;
      }
      while ( v52 );
      v135 = v160[1];
    }
    v53 = *(_QWORD *)(a2 + 16);
    v133 = 0;
    if ( *(_BYTE *)(v53 + 3130) )
    {
      memset((void *)(a2 + 5024), 0, 112LL * (unsigned int)v7);
      if ( (_DWORD)v7 )
      {
        v88 = a2 + 5028;
        v89 = (unsigned int)v7;
        v90 = a2 + 3828;
        do
        {
          *(_DWORD *)(v88 - 4) = *(_DWORD *)(v90 - 4);
          v91 = *(_DWORD *)v90;
          *(_DWORD *)v88 = *(_DWORD *)v90;
          if ( v91 )
          {
            *(_DWORD *)(v88 + 4) = *(_DWORD *)(v90 + 4);
            *(_QWORD *)(v88 + 12) = *(_QWORD *)(v90 + 12);
            *(_QWORD *)(v88 + 20) = *(_QWORD *)(v90 + 20);
            *(_DWORD *)(v88 + 28) = *(_DWORD *)(v90 + 28);
            *(_OWORD *)(v88 + 32) = *(_OWORD *)(v90 + 32);
            *(_OWORD *)(v88 + 48) = *(_OWORD *)(v90 + 48);
            *(_DWORD *)(v88 + 64) = *(_DWORD *)(v90 + 80);
            *(_DWORD *)(v88 + 68) = *(_DWORD *)(v90 + 84);
            *(_DWORD *)(v88 + 72) = 0;
            *(_QWORD *)(v88 + 76) = 0LL;
            *(_DWORD *)(v88 + 84) = *(_DWORD *)(v90 + 88);
            *(_DWORD *)(v88 + 88) = *(_DWORD *)(v90 + 92);
            *(_DWORD *)(v88 + 92) = *(_DWORD *)(v90 + 96);
            *(_DWORD *)(v88 + 96) = *(_DWORD *)(v90 + 100);
            *(_DWORD *)(v88 + 100) = *(_DWORD *)(v90 + 104);
            *(_DWORD *)(v88 + 104) = *(_DWORD *)(v90 + 108);
          }
          v90 += 120LL;
          v88 += 112LL;
          --v89;
        }
        while ( v89 );
      }
    }
    else
    {
      if ( !*(_BYTE *)(v53 + 3131) )
      {
        if ( *(_BYTE *)(v53 + 3132) && *(_QWORD *)(v53 + 1000) )
        {
          memset((void *)(a2 + 5024), 0, (unsigned __int64)(unsigned int)v7 << 7);
          v96 = 0;
          if ( (_DWORD)v7 )
          {
            v97 = a2 + 5028;
            v98 = (unsigned int)v7;
            v99 = a2 + 3828;
            do
            {
              *(_DWORD *)(v97 - 4) = *(_DWORD *)(v99 - 4);
              v100 = *(_DWORD *)v99;
              *(_DWORD *)v97 = *(_DWORD *)v99;
              if ( v100 )
              {
                *(_DWORD *)(v97 + 4) = *(_DWORD *)(v99 + 4);
                *(_QWORD *)(v97 + 12) = *(_QWORD *)(v99 + 12);
                *(_QWORD *)(v97 + 20) = *(_QWORD *)(v99 + 20);
                *(_DWORD *)(v97 + 28) = *(_DWORD *)(v99 + 28);
                *(_OWORD *)(v97 + 32) = *(_OWORD *)(v99 + 32);
                *(_OWORD *)(v97 + 48) = *(_OWORD *)(v99 + 48);
                *(_OWORD *)(v97 + 64) = *(_OWORD *)(v99 + 64);
                *(_DWORD *)(v97 + 80) = *(_DWORD *)(v99 + 80);
                *(_DWORD *)(v97 + 84) = *(_DWORD *)(v99 + 84);
                *(_DWORD *)(v97 + 88) = *(_DWORD *)(v99 + 88);
                *(_DWORD *)(v97 + 96) = *(_DWORD *)(v99 + 96);
                *(_DWORD *)(v97 + 100) = *(_DWORD *)(v99 + 100);
                *(_DWORD *)(v97 + 104) = *(_DWORD *)(v99 + 104);
                *(_DWORD *)(v97 + 108) = *(_DWORD *)(v99 + 108);
                *(_DWORD *)(v97 + 112) = *(_DWORD *)(v99 + 112);
                *(_DWORD *)(v97 + 116) = 0;
                v101 = *(_QWORD *)(v9 + a4 + 1312);
                v102 = v96 * (*(_DWORD *)(v101 + 8) + 28);
                ++v96;
                *(_DWORD *)(v97 + 92) = *(_DWORD *)((unsigned int)(8 * v102) + v101 + 192);
              }
              v99 += 120LL;
              v97 += 128LL;
              --v98;
            }
            while ( v98 );
          }
          for ( i = 0; i < v135; ++i )
          {
            ;
          }
          v54 = a2 + 5024;
          v55 = VidSchiExecuteMmIoFlipMultiPlaneOverlayAtISR2;
LABEL_58:
          v56 = *(unsigned int *)(a2 + 40);
          v57 = *(_QWORD *)(a2 + 32);
          v160[69] = v54;
          LODWORD(v160[68]) = v7;
          DpSynchronizeExecution(v57, (__int64)v55, (__int64)v160, v56, (__int64)&v133);
          if ( bTracingEnabled )
          {
            v104 = 0;
            v135 = 0;
            if ( (_DWORD)v7 )
            {
              v105 = (_DWORD *)(a2 + 3904);
              do
              {
                v106 = (unsigned int)*(v105 - 19);
                LOBYTE(v107) = 0;
                LOBYTE(v108) = 0;
                if ( (_DWORD)v106 )
                {
                  v109 = *(_QWORD *)(v9 + a4 + 1312);
                  v110 = 8 * v104 * (*(_DWORD *)(v109 + 8) + 28);
                  v135 = v104 + 1;
                  v107 = *(_DWORD *)(v110 + v109 + 192);
                  v108 = *(_DWORD *)(v110 + v109 + 200);
                }
                if ( (*(_DWORD *)(v9 + a4 + 1272) & 0x10) != 0 )
                {
                  v111 = ((unsigned __int16)**(_DWORD **)(v9 + a4 + 1312) | (unsigned __int16)(**(_DWORD **)(v9 + a4 + 1312) >> 10)) & 0x3FF;
                }
                else
                {
                  v111 = (unsigned int)((1 << *(_DWORD *)(a2 + 160)) - 1);
                }
                v62 = !_BitScanForward(&v112, v111);
                v113 = 0xFFFFFFFFLL;
                LODWORD(v143) = 0;
                if ( !v62 )
                {
                  v113 = v112;
                }
                HIDWORD(v137) = *(_DWORD *)(v9 + a4 + 1168);
                LODWORD(v137) = (char)v113;
                if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
                {
                  McTemplateK0pqqxpxqqqddddddddddddqqtqq_EtwWriteTransfer(
                    v113,
                    v111,
                    v106,
                    *(_QWORD *)(a2 + 16),
                    v10,
                    *(v105 - 20),
                    v137,
                    *((_QWORD *)v105 - 7),
                    *((_QWORD *)v105 - 8),
                    *(v105 - 18),
                    *(_DWORD *)(v9 + a4 + 1176),
                    *(_DWORD *)(v9 + a4 + 1200),
                    *(v105 - 11),
                    *(v105 - 9),
                    *(v105 - 10),
                    *(v105 - 8),
                    *(v105 - 7),
                    *(v105 - 5),
                    *(v105 - 6),
                    *(v105 - 4),
                    *(v105 - 3),
                    *(v105 - 1),
                    *(v105 - 2),
                    *v105,
                    v107,
                    5,
                    v106,
                    v108,
                    0);
                }
                v104 = v135;
                v105 += 30;
                --v7;
              }
              while ( v7 );
              v12 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v9 + a4 + 120);
            }
          }
          v16 = v160[265];
          if ( LODWORD(v160[265]) )
          {
            v58 = *(_QWORD *)(a2 + 16);
            g_DxgMmsBugcheckExportIndex = 1;
            v22 = WdLogSingleEntry5(0LL, 281LL, 11LL, SLODWORD(v160[265]), (__int64)v160, v58);
            WdLogGlobalForLineNumber = 916;
LABEL_61:
            if ( v22 != 5 )
            {
              *(_DWORD *)(a4 + 68) = v7;
            }
LABEL_17:
            *(_DWORD *)(a4 + 64) = ((_BYTE)v7 + 1) & 0x3F;
            VIDMM_GLOBAL::NotifyOnFlip(*(VIDMM_GLOBAL **)(*(_QWORD *)(a2 + 8) + 768LL), v19, v20);
LABEL_18:
            VidSchiUpdateFlipQueueHistory(1, a2, v10, a4, v7);
            return v11;
          }
          goto LABEL_38;
        }
        v54 = a2 + 3824;
LABEL_57:
        v55 = VidSchiExecuteMmIoFlipMultiPlaneOverlayAtISR;
        goto LABEL_58;
      }
      memset((void *)(a2 + 5024), 0, (unsigned __int64)(unsigned int)v7 << 7);
      if ( (_DWORD)v7 )
      {
        v92 = a2 + 5028;
        v93 = (unsigned int)v7;
        v94 = a2 + 3828;
        do
        {
          *(_DWORD *)(v92 - 4) = *(_DWORD *)(v94 - 4);
          v95 = *(_DWORD *)v94;
          *(_DWORD *)v92 = *(_DWORD *)v94;
          if ( v95 )
          {
            *(_DWORD *)(v92 + 4) = *(_DWORD *)(v94 + 4);
            *(_QWORD *)(v92 + 12) = *(_QWORD *)(v94 + 12);
            *(_QWORD *)(v92 + 20) = *(_QWORD *)(v94 + 20);
            *(_DWORD *)(v92 + 28) = *(_DWORD *)(v94 + 28);
            *(_OWORD *)(v92 + 32) = *(_OWORD *)(v94 + 32);
            *(_OWORD *)(v92 + 48) = *(_OWORD *)(v94 + 48);
            *(_OWORD *)(v92 + 64) = *(_OWORD *)(v94 + 64);
            *(_DWORD *)(v92 + 80) = *(_DWORD *)(v94 + 80);
            *(_DWORD *)(v92 + 84) = *(_DWORD *)(v94 + 84);
            *(_DWORD *)(v92 + 88) = 0;
            *(_QWORD *)(v92 + 92) = 0LL;
            *(_DWORD *)(v92 + 100) = *(_DWORD *)(v94 + 88);
            *(_DWORD *)(v92 + 104) = *(_DWORD *)(v94 + 92);
            *(_DWORD *)(v92 + 108) = *(_DWORD *)(v94 + 96);
            *(_DWORD *)(v92 + 112) = *(_DWORD *)(v94 + 100);
            *(_DWORD *)(v92 + 116) = *(_DWORD *)(v94 + 104);
            *(_DWORD *)(v92 + 120) = *(_DWORD *)(v94 + 108);
          }
          v94 += 120LL;
          v92 += 128LL;
          --v93;
        }
        while ( v93 );
      }
    }
    v54 = a2 + 5024;
    goto LABEL_57;
  }
  v160[0] = a2;
  LODWORD(v160[1]) = v10;
  VidSchiBindFlipPhysicalAddress(v26, 0, 0);
  v27 = *(_QWORD *)(v9 + a4 + 1312);
  HIDWORD(v160[1]) = *(unsigned __int16 *)((unsigned int)(8 * *(_DWORD *)(v27 + 4) * (*(_DWORD *)(v27 + 8) + 28))
                                         + v27
                                         + 40);
  v160[2] = *(_QWORD *)((unsigned int)(8 * *(_DWORD *)(v27 + 4) * (*(_DWORD *)(v27 + 8) + 28)) + v27 + 48);
  v28 = *(_DWORD *)(v9 + a4 + 1276);
  v160[3] = *(_QWORD *)((unsigned int)(8 * *(_DWORD *)(v27 + 4) * (*(_DWORD *)(v27 + 8) + 28)) + v27 + 32);
  v29 = *(_DWORD *)(v9 + a4 + 1272);
  v30 = v29 & 0xF;
  v31 = v29 & 0x20;
  LODWORD(v160[265]) = -1073741823;
  v32 = v160[70] & 0xFFFFFF07 | (4 * (v31 | (2 * v30)));
  v160[70] = __PAIR64__(v28, v32);
  v33 = *(_QWORD *)(v27 + 208);
  if ( v33 )
  {
    LODWORD(v160[263]) = *(_DWORD *)(v33 + 8);
    v160[264] = v33 + 16;
  }
  v34 = *(_QWORD *)(v9 + a4 + 1296);
  v143 = v34;
  if ( v34 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v34 + 16), &LockHandle);
    if ( v33 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 12));
    }
    v114 = v143;
    v115 = *(void **)(v143 + 8);
    if ( v115 )
    {
      CRefCountedBuffer::RefCountedBufferRelease(v115);
      v114 = v143;
    }
    *(_QWORD *)(v114 + 8) = v33;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v32 = v160[70];
  }
  v35 = 0;
  LODWORD(v160[4]) = *(_DWORD *)(v9 + a4 + 1208);
  if ( LODWORD(v160[4]) )
  {
    v116 = *(_QWORD *)(v9 + a4 + 1312);
    do
    {
      v117 = *(_DWORD *)(v116 + 4);
      v31 = v35;
      v118 = v117 * ((8 * *(_DWORD *)(v116 + 8) + 231) & 0xFFFFFFF8);
      v27 = (unsigned __int64)(v35 * v117) << 6;
      v160[v35 + 5] = *(_QWORD *)(v27 + v116 + v118 + 24);
      if ( v35 )
      {
        v160[3 * v35 + 68] = *(_QWORD *)(((unsigned __int64)(*(_DWORD *)(v116 + 4) * v35) << 6)
                                       + v116
                                       + *(_DWORD *)(v116 + 4) * ((8 * *(_DWORD *)(v116 + 8) + 231) & 0xFFFFFFF8)
                                       + 32);
        VidSchiBindFlipPhysicalAddress((struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)v116, 0, v35);
        v116 = *(_QWORD *)(v9 + a4 + 1312);
        LOWORD(v160[3 * v35 + 69]) = *(_WORD *)(((unsigned __int64)(v35 * *(_DWORD *)(v116 + 4)) << 6)
                                              + v116
                                              + *(_DWORD *)(v116 + 4) * ((8 * *(_DWORD *)(v116 + 8) + 231) & 0xFFFFFFF8)
                                              + 40);
        v31 = *(_QWORD *)(((unsigned __int64)(v35 * *(_DWORD *)(v116 + 4)) << 6)
                        + v116
                        + *(_DWORD *)(v116 + 4) * ((8 * *(_DWORD *)(v116 + 8) + 231) & 0xFFFFFFF8)
                        + 48);
        v160[3 * v35 + 70] = v31;
      }
      ++v35;
    }
    while ( v35 < *(_DWORD *)(v9 + a4 + 1208) );
    v32 = v160[70];
    v12 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v9 + a4 + 120);
  }
  if ( v133 )
  {
    v36 = v32 | 2;
  }
  else
  {
    v36 = v32 | 4;
  }
  LODWORD(v160[70]) = v36;
  if ( bTracingEnabled && Microsoft_Windows_DxgKrnlEnableBits < 0 )
  {
    McTemplateK0pqqpxqqqq_EtwWriteTransfer(
      v31,
      v27,
      v36,
      *(_QWORD *)(a2 + 16),
      v10,
      *(_DWORD *)(v9 + a4 + 1168),
      v160[3],
      v160[2],
      HIDWORD(v160[1]),
      *(_DWORD *)(v9 + a4 + 1176),
      *(_DWORD *)(v9 + a4 + 1200),
      v36);
  }
  v37 = *(unsigned int *)(a2 + 40);
  v38 = *(_QWORD *)(a2 + 32);
  v134[0] = 0;
  DpSynchronizeExecution(v38, (__int64)VidSchiExecuteMmIoFlipAtISR, (__int64)v160, v37, (__int64)v134);
  v16 = v160[265];
LABEL_38:
  LODWORD(v7) = v138;
LABEL_23:
  if ( v16 >= D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE_FLIP_SUBMITTED )
  {
LABEL_7:
    if ( *((struct _VIDSCH_FLIP_QUEUE_ENTRY **)v141 + 15) == v12 )
    {
      *((_QWORD *)v141 + 15) = 0LL;
    }
    if ( *(struct _VIDSCH_FLIP_QUEUE_ENTRY **)(a2 + 3800) == v12 )
    {
      *(_QWORD *)(a2 + 3800) = 0LL;
      VidSchiSignalRegisteredEvent(a2, (_KEVENT **)(a2 + 1976));
    }
    v17 = *(_DWORD *)(v9 + a4 + 1272);
    if ( (v17 & 0x20) != 0 && *(_QWORD *)(v9 + a4 + 1288) && (v17 & 0x100000) == 0 )
    {
      SetIndependentFlipStage((struct _D3DKMT_AUXILIARYPRESENTINFO **)v12, v16);
      VidSchiPropagatePresentHistoryToken(
        a2,
        *(_SLIST_HEADER **)(v9 + a4 + 1280),
        *(struct _D3DKMT_PRESENTHISTORYTOKEN **)(v9 + a4 + 1288),
        1,
        (*(_DWORD *)(v9 + a4 + 1272) & 0x40) != 0,
        0,
        0,
        *(_QWORD *)(v9 + a4 + 1296),
        *(_QWORD *)(v9 + a4 + 1312),
        0LL,
        (__int64 *)((v9 + a4 + 1472) & -(__int64)(*(_QWORD *)(v9 + a4 + 1472) != 0LL)),
        1);
    }
    v18 = v139;
    *(_DWORD *)(v9 + a4 + 1172) = v139;
    if ( v18 == 11 )
    {
      v59 = 1400LL * *(unsigned int *)(a4 + 68);
      v138 = 0;
      v139 = 0;
      v60 = *(_DWORD *)(v59 + a4 + 1172);
      if ( v60 == 5 || v60 == 15 )
      {
        LODWORD(v143) = 0;
        v153 = ((_BYTE)v7 - 1) & 0x3F;
        v155 = v160[266];
        v156 = v160[267];
        v157 = v160[268];
        v158 = v160[269];
        v134[0] = 0;
        v149[1] = 0LL;
        v151 = 0;
        v154 = 0;
        v159 = 0LL;
        v149[0] = a2;
        v150 = v10;
        v152 = a4;
        VidSchiProcessVsyncCompletedFlipEntry(v145, (__int64)v149, (__int64)&v147, &v143, &v139, v134);
        v138 = v139;
      }
      if ( *(_BYTE *)(a2 + 67) )
      {
        VidSchiUpdateHwPresentTimeForImmediateFlip((struct _VIDSCH_GLOBAL *)a2, v12, v10);
      }
      v62 = (*(_DWORD *)(v9 + a4 + 1272) & 0x10) == 0;
      v61 = *(struct _VIDSCH_GLOBAL **)(v9 + a4 + 1440);
      *(_QWORD *)(v9 + a4 + 1248) = v160[266];
      if ( v62 )
      {
        *(_QWORD *)(v9 + a4 + 1264) = 0LL;
        v63 = v61;
        v62 = v61 == 0LL;
      }
      else
      {
        v62 = v61 == 0LL;
        v63 = (struct _VIDSCH_GLOBAL *)v160[269];
        if ( v61 )
        {
          v63 = v61;
        }
        *(_QWORD *)(v9 + a4 + 1264) = v160[268];
      }
      v64 = (struct _VIDSCH_GLOBAL *)v160[267];
      v65 = v141;
      if ( !v62 )
      {
        v64 = v61;
      }
      v66 = v145;
      *(_QWORD *)(v9 + a4 + 1232) = v64;
      *(_QWORD *)(v9 + a4 + 1256) = v63;
      VidSchiUnreferenceDisplayingAllocationsForThisEntry(v66, v63, (__int64)v65, (__int64)v12);
      VidSchiReferenceDisplayingAllocationsForThisEntry(v145, a2, v141, (__int64)v12);
      v67 = *(_QWORD *)(v9 + a4 + 1160);
      v68 = VidSchiCompleteFlipEntry(v145, a2, v10, a4, v7, v7, 0, 0LL);
      v69 = v68 + v138;
      v19 = -(v68 + v138);
      v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v67 + 48) + 32LL)
                                  + 8LL * *(unsigned int *)(*(_QWORD *)(v67 + 40) + 4LL))
                      + 8LL * v10
                      + 88);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 8LL * v10 + 6728) + 8LL), v19);
      v70 = *(_DWORD **)(a2 + 8LL * v10 + 6728);
      *v70 += v69;
      _InterlockedAdd((volatile signed __int32 *)(v20 + 8), v19);
      *(_DWORD *)v20 += v69;
      v12 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v9 + a4 + 120);
    }
    else
    {
      VidSchiIncrementPendingFlipsForFlipEntry((struct _VIDSCH_GLOBAL *)a2, v141, v12);
    }
    if ( *(_BYTE *)(a2 + 67) )
    {
      VidSchiSetNextFlipEarliestIdealTime((struct _VIDSCH_GLOBAL *)a2, v10, (struct VIDSCH_FLIP_QUEUE *)a4, v12);
    }
    else
    {
      *(_QWORD *)(v9 + a4 + 1224) = SharedUserData.TickCountQuad;
      *(_DWORD *)(a4 + 112) = *(_DWORD *)(v9 + a4 + 1192);
    }
    v21 = 1400LL * *(unsigned int *)(a4 + 68);
    *(_DWORD *)(a4 + 72) = v7;
    v22 = *(_DWORD *)(v21 + a4 + 1172);
    if ( v22 == 15 )
    {
      goto LABEL_17;
    }
    goto LABEL_61;
  }
  if ( v16 != -1073741811 )
  {
    v25 = v160[2];
    if ( v16 == -2147483631 )
    {
      goto LABEL_144;
    }
    if ( *(_BYTE *)(*(_QWORD *)(a2 + 16) + 3161LL) && v16 == -1073741267 )
    {
      if ( (v160[2] & 2) == 0 )
      {
        *(_DWORD *)(v9 + a4 + 1272) |= 0x10000u;
        v11 = 259;
        *(_DWORD *)(v9 + a4 + 1172) = 13;
        goto LABEL_18;
      }
LABEL_144:
      v123 = *(_DWORD *)(v9 + a4 + 1272);
      *(_DWORD *)(v9 + a4 + 1172) = 14;
      *(_DWORD *)(v9 + a4 + 1272) = v123 & 0xFFF8FFFF | ((v25 & 0xC | (2 * (v25 & 1))) << 15);
      VidSchiUpdateFlipQueueHistory(5, a2, v10, a4, v7);
      v124 = *(_DWORD *)(v9 + a4 + 1272);
      if ( (v124 & 0x20000) != 0 )
      {
        if ( *(_BYTE *)(a4 + 80) )
        {
          if ( (v124 & 0x40000) != 0 )
          {
            for ( j = 0; j < *(_DWORD *)(a2 + 48); ++j )
            {
              v126 = *(_QWORD *)(a2 + 8LL * j + 3448);
              if ( v126 && *(_DWORD *)(v126 + 3248) )
              {
                VidSchiCancelAndRequeueIndependentFlips((struct _VIDSCH_GLOBAL *)a2, j);
              }
            }
          }
          else
          {
            VidSchiCancelAndRequeueIndependentFlips((struct _VIDSCH_GLOBAL *)a2, v10);
          }
          if ( VidSchiStallingFlipEntryUnblocked((struct _VIDSCH_GLOBAL *)a2, v141, v12, 0LL) )
          {
            v130 = v147;
            *(_DWORD *)(v9 + a4 + 1172) = 4;
            *v130 = 1;
            if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
            {
              v132[0] = *(_DWORD *)(v9 + a4 + 1168);
              LODWORD(v131) = v10;
              McTemplateK0pqq_EtwWriteTransfer(
                v127,
                &MmIoFlipResubmit,
                v128,
                *(_QWORD *)(a2 + 16),
                v131,
                *(_QWORD *)v132);
            }
            goto LABEL_161;
          }
        }
        else
        {
          v129 = v141;
        }
        if ( (*(_DWORD *)(v9 + a4 + 1272) & 0x40000) != 0 )
        {
          *(_QWORD *)(a2 + 3800) = v12;
        }
        else
        {
          *((_QWORD *)v129 + 15) = v12;
        }
      }
LABEL_161:
      VidSchiKeepInterruptTargetEnabledForFlip((struct _VIDSCH_GLOBAL *)a2, v12, v141);
      return 3221226029LL;
    }
LABEL_27:
    VidSchiUpdateFlipQueueHistory(2, a2, v10, a4, v7);
    return 259LL;
  }
  if ( (*(_DWORD *)(v9 + a4 + 1272) & 0x10) != 0 || (v160[70] & 0x40) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 22511;
    DxgkLogInternalTriageEvent(
      22511LL,
      0x40000LL,
      v122,
      (__int64)L"Driver failed SetVidPnSourceAddress for unknown reason",
      22511LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry2(
      1LL,
      *(_QWORD *)((unsigned int)(8
                               * *(_DWORD *)(*(_QWORD *)(v9 + a4 + 1312) + 4LL)
                               * (*(_DWORD *)(*(_QWORD *)(v9 + a4 + 1312) + 8LL) + 28))
                + *(_QWORD *)(v9 + a4 + 1312)
                + 32LL),
      v10);
    v119 = *(_QWORD *)(v9 + a4 + 1312);
    v120 = *(_DWORD *)(v119 + 8) + 28;
    WdLogGlobalForLineNumber = 22507;
    DxgkLogInternalTriageEvent(
      v119,
      0x40000LL,
      v121,
      (__int64)L"Driver failed SetVidPnSourceAddress - cannot flip to DirectFlip resource",
      *(_QWORD *)((unsigned int)(8 * *(_DWORD *)(v119 + 4) * v120) + v119 + 32),
      v10,
      0LL,
      0LL);
  }
  VidSchiUpdateFlipQueueHistory(2, a2, v10, a4, v7);
  return 3221225485LL;
}
