/*
 * XREFs of ?SubmitPresentWithDmaBuffer@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAVDXGHWQUEUE@@PEAVDXGALLOCATION@@2PEAU_DXGKARG_PRESENT@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DdiPresent@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 *     ?DdiPresentToHwQueue@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 *     ?DdiSignalMonitoredFence@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_SIGNALMONITOREDFENCE@@@Z
 *     ?EnsureKmSubmissionProgressSyncObject@DXGHWQUEUE@@QEAAJXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?VidMmEndDmaBufferCPUAccess@VIDMM_EXPORT@@QEAAXPEBUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaAllocationList@VIDMM_EXPORT@@QEAAPEAU_DXGK_ALLOCATIONLIST@@PEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaPatchLocationList@VIDMM_EXPORT@@QEAAPEAU_D3DDDI_PATCHLOCATIONLIST@@PEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmReferencePrimaryAllocationForSubmission@VIDMM_EXPORT@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_ALLOC@@PEAI@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmUnreferenceDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_NPEAI@Z
 *     ?VidSchFlushPendingCommand@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     TraceDxgkPatchLocationList
 */

__int64 __fastcall DXGCONTEXT::SubmitPresentWithDmaBuffer(
        DXGCONTEXT *this,
        const struct _D3DKMT_PRESENT *a2,
        struct DXGHWQUEUE *a3,
        struct DXGALLOCATION *a4,
        struct DXGALLOCATION *a5,
        struct _DXGKARG_PRESENT *a6,
        struct VIDMM_DMA_BUFFER *a7,
        struct VIDSCH_SUBMIT_DATA_BASE *a8,
        struct COREDEVICEACCESS *a9)
{
  struct _DXGKARG_PRESENT *v9; // rbx
  struct DXGALLOCATION *v11; // rdx
  char v12; // si
  struct VIDMM_DMA_BUFFER *v13; // r11
  struct COREDEVICEACCESS *v14; // r10
  bool v15; // cf
  struct _DXGK_PRESENTFLAGS::$39B5E91464CC7478F36F75826127ACBA::$425066DE2CBEB6B5ED4C7449D399EBDF Value; // eax
  _DWORD *v17; // r13
  char v18; // si
  int v19; // eax
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // r10
  __int64 v24; // r11
  int v25; // eax
  __int64 v26; // r12
  struct VIDMM_DMA_BUFFER *v27; // rcx
  void *v28; // rsi
  UINT v29; // ecx
  unsigned int v30; // eax
  __int64 v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rdx
  struct DXGALLOCATION *v34; // r9
  __int64 v35; // rsi
  __int64 v36; // rax
  bool v37; // zf
  __int64 v38; // r8
  UINT v39; // eax
  ADAPTER_RENDER *v40; // rcx
  bool v41; // si
  int v42; // eax
  int v43; // ecx
  __int64 v44; // rax
  unsigned int v45; // esi
  int v46; // ecx
  __int64 v47; // rax
  unsigned __int64 v48; // rsi
  __int64 v49; // r8
  int v50; // eax
  __int64 v51; // rcx
  int v52; // edx
  int v53; // eax
  __int64 v54; // rsi
  struct VIDMM_ALLOC **v55; // rax
  int v56; // eax
  int v57; // edi
  void *v59; // rdx
  __int64 v60; // rax
  const wchar_t *v61; // r9
  DXGHWQUEUE *v62; // rsi
  UINT64 v63; // rsi
  __int64 v64; // rcx
  void *v65; // rax
  __int64 v66; // rcx
  void *v67; // rdx
  int v68; // eax
  DXGHWQUEUE *v69; // r8
  struct VIDMM_DMA_BUFFER *v70; // rdi
  VIDMM_EXPORT *v71; // rsi
  __int64 v72; // rbx
  struct _D3DDDI_PATCHLOCATIONLIST *v73; // rax
  __int64 v74; // rdx
  struct _D3DDDI_PATCHLOCATIONLIST *v75; // rax
  struct _DXGK_ALLOCATIONLIST *DmaAllocationList; // rax
  struct VIDMM_DMA_BUFFER *v77; // rdx
  struct _D3DDDI_PATCHLOCATIONLIST *DmaPatchLocationList; // rax
  struct VIDMM_DMA_BUFFER *v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rbx
  unsigned int *v82; // rsi
  struct VIDMM_ALLOC *v83; // r9
  __int64 v84; // rax
  union _LARGE_INTEGER *v85; // rcx
  char v86; // dl
  struct DXGALLOCATION *v87; // r8
  __int64 v88; // rcx
  __int64 v89; // rcx
  char *v90; // rcx
  char *v91; // rcx
  __int64 v92; // rcx
  void *v93; // rax
  __int64 v94; // rcx
  void *v95; // rdx
  int v96; // eax
  __int64 v97; // rax
  __int64 v98; // r8
  __int64 v99; // rbx
  struct VIDMM_ALLOC **v100; // r9
  bool v101; // [rsp+20h] [rbp-E0h]
  char v102; // [rsp+60h] [rbp-A0h]
  char v103; // [rsp+61h] [rbp-9Fh]
  char v104; // [rsp+62h] [rbp-9Eh]
  struct VIDMM_DMA_BUFFER *v105; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v106; // [rsp+70h] [rbp-90h] BYREF
  struct DXGALLOCATION *v107; // [rsp+78h] [rbp-88h]
  char *v108; // [rsp+80h] [rbp-80h] BYREF
  UINT v109; // [rsp+88h] [rbp-78h]
  unsigned int v110; // [rsp+8Ch] [rbp-74h] BYREF
  struct VIDMM_ALLOC **v111; // [rsp+90h] [rbp-70h]
  DXGHWQUEUE *v112; // [rsp+98h] [rbp-68h]
  struct DXGALLOCATION *v113; // [rsp+A0h] [rbp-60h]
  D3DGPU_VIRTUAL_ADDRESS v114; // [rsp+A8h] [rbp-58h]
  unsigned int *v115; // [rsp+B0h] [rbp-50h]
  _DXGKARG_SIGNALMONITOREDFENCE v116; // [rsp+C0h] [rbp-40h] BYREF
  LARGE_INTEGER v117; // [rsp+110h] [rbp+10h]
  struct COREDEVICEACCESS *v118; // [rsp+118h] [rbp+18h]
  __int64 v119; // [rsp+120h] [rbp+20h]
  struct _DXGKARG_PRESENT *v120; // [rsp+128h] [rbp+28h]
  int v121; // [rsp+130h] [rbp+30h] BYREF
  int v122; // [rsp+134h] [rbp+34h]
  int v123; // [rsp+138h] [rbp+38h]
  int v124; // [rsp+13Ch] [rbp+3Ch]
  int v125; // [rsp+140h] [rbp+40h]
  __int64 v126; // [rsp+144h] [rbp+44h]
  int v127; // [rsp+14Ch] [rbp+4Ch]
  struct DXGALLOCATION *v128; // [rsp+150h] [rbp+50h]
  struct DXGALLOCATION *v129; // [rsp+158h] [rbp+58h]
  _QWORD v130[12]; // [rsp+160h] [rbp+60h] BYREF

  v9 = a6;
  v11 = a5;
  v12 = 0;
  v13 = a7;
  v14 = a9;
  v15 = *((_BYTE *)a8 + 356) != 0;
  v107 = a4;
  v112 = a3;
  v120 = a6;
  v113 = a5;
  v115 = (unsigned int *)(((unsigned __int64)a8 + 616) & -(__int64)v15);
  Value = (struct _DXGK_PRESENTFLAGS::$39B5E91464CC7478F36F75826127ACBA::$425066DE2CBEB6B5ED4C7449D399EBDF)a6->Flags.Value;
  v105 = a7;
  v118 = a9;
  v102 = 0;
  v108 = 0LL;
  a6->MultipassOffset = 0;
  if ( (*(_BYTE *)&Value & 4) != 0 && !a4 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 9059;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Source allocation cannot be NULL for Flip present",
      9059LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v26) = -1073741823;
    v17 = (_DWORD *)((char *)this + 392);
    goto LABEL_91;
  }
  v17 = (_DWORD *)((char *)this + 392);
  if ( (*((_DWORD *)this + 98) & 0x10) != 0 && !a3 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 9069;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Hardware context present is not provided with hardware queue array",
      9069LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v26) = -1073741823;
    goto LABEL_91;
  }
  v18 = 1;
  v104 = 0;
  v103 = 1;
  while ( 1 )
  {
    if ( !v13 )
    {
      LODWORD(v26) = DXGCONTEXT::AcquireDmaBuffer(this, &v105, v14, 0);
      if ( (int)v26 < 0 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        v12 = 0;
        WdLogGlobalForLineNumber = 9084;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire DMA buffer for Present. Context: 0x%I64x",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_161;
      }
      if ( !v105 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9089;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidMmDmaBuffer", 9089LL, 0LL, 0LL, 0LL, 0LL);
      }
      v11 = v113;
      a4 = v107;
    }
    v122 &= 2u;
    v121 = 0;
    v19 = a4 ? *((_DWORD *)a4 + 4) : 0;
    v124 &= 2u;
    v123 = v19;
    v20 = v11 ? *((_DWORD *)v11 + 4) : 0;
    v125 = v20;
    v127 = 0;
    v128 = a4;
    v126 = v126 & 2 | 1;
    v21 = *((_QWORD *)this + 2);
    v129 = v11;
    v109 = 0;
    v117.QuadPart = 0LL;
    v114 = 0LL;
    v119 = 0LL;
    DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v21 + 16) + 16LL));
    LOBYTE(v22) = v18;
    v101 = 1;
    v25 = (*(__int64 (__fastcall **)(__int64, int *, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(v23 + 760) + 8LL) + 544LL))(
            v24,
            &v121,
            3LL,
            v22);
    LODWORD(v26) = v25;
    if ( v25 < 0 )
    {
      break;
    }
    v102 = 1;
    (*(void (__fastcall **)(struct VIDMM_DMA_BUFFER *, char **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                       + 760LL)
                                                                           + 8LL)
                                                               + 488LL))(
      v105,
      &v108);
    v27 = v105;
    v9->pDmaBuffer = v108;
    v9->DmaSize = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                               + 760LL)
                                                                                   + 8LL)
                                                                       + 504LL))(v27);
    v28 = (void *)(*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                               + 760LL)
                                                                                   + 8LL)
                                                                       + 536LL))(v105);
    v29 = v109;
    v9->pDmaBufferPrivateData = v28;
    v30 = *((_DWORD *)this + 52);
    v9->DmaBufferSegmentId = v29;
    v9->DmaBufferPhysicalAddress = v117;
    v106 = v30;
    v9->DmaBufferPrivateDataSize = v30;
    if ( v104 )
    {
      memset(&v116, 0, sizeof(v116));
      v116.DmaBufferPrivateDataSize = v106;
      v92 = *((_QWORD *)v112 + 12);
      v116.DmaSize = v9->DmaSize;
      v116.MultipassOffset = v9->MultipassOffset;
      v116.pDmaBuffer = v9->pDmaBuffer;
      v116.DmaBufferGpuVirtualAddress = v114;
      v116.pDmaBufferPrivateData = v28;
      v116.MonitoredFenceGpuVa = *(_QWORD *)(v92 + 48);
      v93 = *(void **)(v92 + 64);
      v94 = *((_QWORD *)this + 2);
      v116.MonitoredFenceCpuVa = v93;
      v116.MonitoredFenceValue = *((_QWORD *)v112 + 13);
      v95 = (void *)*((_QWORD *)this + 23);
      v116.hHwQueue = (HANDLE)*((_QWORD *)v112 + 4);
      v116.KernelSubmissionType = DXGK_KERNEL_SUBMISSION_PRESENTBLT;
      v96 = ADAPTER_RENDER::DdiSignalMonitoredFence(*(ADAPTER_RENDER **)(v94 + 16), v95, &v116);
      v26 = v96;
      v9->DmaBufferPrivateDataSize = v116.DmaBufferPrivateDataSize;
      v9->DmaSize = v116.DmaSize;
      v9->MultipassOffset = v116.MultipassOffset;
      v9->pDmaBuffer = v116.pDmaBuffer;
      v9->pDmaBufferPrivateData = v116.pDmaBufferPrivateData;
      if ( v96 == -1071775743 )
      {
        WdLogSingleEntry5(0LL, 275LL, 40LL, (__int64)this, 0LL, 0LL);
        WdLogGlobalForLineNumber = 9204;
LABEL_163:
        WdLogSingleEntry2(3LL, (__int64)this, v26);
        WdLogGlobalForLineNumber = 9211;
        goto LABEL_90;
      }
      if ( v96 < 0 )
      {
        goto LABEL_163;
      }
      v104 = 0;
    }
    *(_DWORD *)a8 ^= (*(_DWORD *)a8 ^ (*((unsigned __int8 *)this + 434) << 27)) & 0x8000000;
    if ( !v103 )
    {
      goto LABEL_31;
    }
    v31 = *((_QWORD *)this + 2);
    if ( *((_BYTE *)this + 434) )
    {
      memset(v130, 0, sizeof(v130));
      v32 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 16) + 760LL)
                                                                             + 8LL)
                                                                 + 528LL))(v105);
      v34 = v107;
      v35 = v32;
      v130[4] = *(_QWORD *)(v32 + 24);
      if ( v107 )
      {
        LOBYTE(v33) = *((_BYTE *)this + 435) != 0;
        v36 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                         + 760LL)
                                                                             + 8LL)
                                                                 + 232LL))(
                *((_QWORD *)v107 + 3),
                v33,
                *((unsigned int *)this + 97));
        v34 = v107;
        v130[5] = v36;
      }
      if ( (v9->Flags.Value & 4) != 0 )
      {
        v97 = *((_QWORD *)this + 2);
        v98 = *((_QWORD *)v34 + 6);
        v106 = 0;
        VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
          *(VIDMM_EXPORT **)(*(_QWORD *)(v97 + 16) + 760LL),
          *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v97 + 16) + 768LL),
          *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(v98 + 8),
          &v106,
          (union _LARGE_INTEGER *)&v130[6],
          0LL);
        LOWORD(v130[7]) = v106;
      }
      else if ( v113 )
      {
        v37 = *((_BYTE *)this + 435) == 0;
        v38 = *((unsigned int *)this + 97);
        v130[8] = *(_QWORD *)(v35 + 48);
        LOBYTE(v33) = !v37;
        v130[9] = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                              + 760LL)
                                                                                  + 8LL)
                                                                      + 232LL))(
                    *((_QWORD *)v113 + 3),
                    v33,
                    v38);
        if ( !v130[9] )
        {
          LODWORD(v26) = -1073741811;
          WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
          WdLogGlobalForLineNumber = 9285;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x Rejecting Present because the virtual address is not assigned to the destination allocation, ntStatus 0x%I64x",
            (__int64)this,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_90;
        }
      }
      v9->DmaBufferGpuVirtualAddress = v114;
      v9->pAllocationList = (DXGK_ALLOCATIONLIST *)v130;
      v39 = 0;
      v9->pPatchLocationListOut = 0LL;
    }
    else
    {
      DmaAllocationList = VIDMM_EXPORT::VidMmGetDmaAllocationList(
                            *(VIDMM_EXPORT **)(*(_QWORD *)(v31 + 16) + 760LL),
                            v105);
      v77 = v105;
      v9->pAllocationList = DmaAllocationList;
      DmaPatchLocationList = VIDMM_EXPORT::VidMmGetDmaPatchLocationList(
                               *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                               v77);
      v79 = v105;
      v9->pPatchLocationListOut = DmaPatchLocationList;
      v39 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                         + 760LL)
                                                                             + 8LL)
                                                                 + 512LL))(v79);
    }
    v9->PatchLocationListOutSize = v39;
    v40 = *(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL);
    if ( (*v17 & 0x10) == 0
      || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v40 + 2) + 216LL) + 64LL) + 40LL) + 28LL) < 0xA002u )
    {
      if ( (v9->Flags.Value & 1) != 0 || (v59 = 0LL, !*(_BYTE *)(*((_QWORD *)v40 + 2) + 3169LL)) )
      {
LABEL_61:
        v59 = (void *)*((_QWORD *)this + 23);
      }
      LODWORD(v26) = ADAPTER_RENDER::DdiPresent(v40, v59, v9);
      goto LABEL_22;
    }
    LODWORD(v26) = ADAPTER_RENDER::DdiPresentToHwQueue(v40, *((void **)v112 + 4), v9);
    if ( (_DWORD)v26 == -1073741822 )
    {
      v40 = *(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL);
      goto LABEL_61;
    }
LABEL_22:
    if ( *((_BYTE *)this + 434) && (v9->pPatchLocationListOut || v9->PatchLocationListOutSize) )
    {
      WdLogSingleEntry5(0LL, 275LL, 9LL, (__int64)v9, 0LL, 0LL);
      WdLogGlobalForLineNumber = 9372;
    }
    if ( (_DWORD)v26 == -1071775743 )
    {
      if ( (v9->Flags.Value & 4) != 0 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 9382;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x Driver must not return STATUS_GRAPHICS_INSUFFICIENT_DMA_BUFFER for Flip",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        v99 = -1073741823LL;
        LODWORD(v26) = -1073741823;
        goto LABEL_145;
      }
    }
    else if ( (int)v26 < 0 )
    {
      v99 = (int)v26;
      if ( (_DWORD)v26 == -1071775736 )
      {
        WdLogSingleEntry2(4LL, (__int64)this, -1071775736LL);
        WdLogGlobalForLineNumber = 9393;
        goto LABEL_90;
      }
LABEL_145:
      WdLogSingleEntry2(2LL, (__int64)this, v99);
      WdLogGlobalForLineNumber = 9397;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Driver failed Present 0x%I64x",
        (__int64)this,
        v99,
        0LL,
        0LL,
        0LL);
LABEL_90:
      v12 = 1;
      goto LABEL_91;
    }
    if ( *((_BYTE *)this + 434) )
    {
      if ( v9->pAllocationList == (DXGK_ALLOCATIONLIST *)v130 )
      {
        goto LABEL_29;
      }
      WdLogSingleEntry0(1LL);
      v60 = 9408LL;
      v61 = L"pPresentDdiArg->pAllocationInfo == AllocationInfo";
    }
    else
    {
      if ( v9->pAllocationList == (DXGK_ALLOCATIONLIST *)(*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL) + 528LL))(v105) )
      {
        goto LABEL_29;
      }
      WdLogSingleEntry0(1LL);
      v60 = 9412LL;
      v61 = L"pPresentDdiArg->pAllocationList == GetVidMmExport()->VidMmGetDmaAllocationList(pVidMmDmaBuffer)";
    }
    WdLogGlobalForLineNumber = v60;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v61, v60, 0LL, 0LL, 0LL, 0LL);
LABEL_29:
    v41 = (_DWORD)v26 == -1071775743;
    v103 = v41;
    if ( (*v17 & 0x10) == 0 )
    {
      goto LABEL_30;
    }
    v62 = v112;
    LODWORD(v26) = DXGHWQUEUE::EnsureKmSubmissionProgressSyncObject(v112);
    if ( (int)v26 < 0 )
    {
      goto LABEL_90;
    }
    v63 = ++*((_QWORD *)v62 + 13);
    if ( !*((_BYTE *)this + 296) )
    {
      memset(&v116, 0, sizeof(v116));
      v116.DmaBufferPrivateDataSize = v9->DmaBufferPrivateDataSize;
      v116.DmaSize = v9->DmaSize;
      v64 = *((_QWORD *)v112 + 12);
      v116.MultipassOffset = v9->MultipassOffset;
      v116.pDmaBuffer = v9->pDmaBuffer;
      v116.pDmaBufferPrivateData = v9->pDmaBufferPrivateData;
      v116.DmaBufferGpuVirtualAddress = v114;
      v116.MonitoredFenceGpuVa = *(_QWORD *)(v64 + 48);
      v65 = *(void **)(v64 + 64);
      v66 = *((_QWORD *)this + 2);
      v116.MonitoredFenceCpuVa = v65;
      v67 = (void *)*((_QWORD *)this + 23);
      v116.hHwQueue = (HANDLE)*((_QWORD *)v112 + 4);
      v116.MonitoredFenceValue = v63;
      v116.KernelSubmissionType = DXGK_KERNEL_SUBMISSION_PRESENTBLT;
      v68 = ADAPTER_RENDER::DdiSignalMonitoredFence(*(ADAPTER_RENDER **)(v66 + 16), v67, &v116);
      LODWORD(v26) = v68;
      v9->DmaBufferPrivateDataSize = v116.DmaBufferPrivateDataSize;
      v9->DmaSize = v116.DmaSize;
      v9->MultipassOffset = v116.MultipassOffset;
      v9->pDmaBuffer = v116.pDmaBuffer;
      v9->pDmaBufferPrivateData = v116.pDmaBufferPrivateData;
      if ( v68 == -1071775743 )
      {
        v104 = 1;
        goto LABEL_31;
      }
      if ( v68 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v68);
        WdLogGlobalForLineNumber = 9469;
        goto LABEL_90;
      }
      v41 = v103;
LABEL_30:
      v103 = v41;
    }
LABEL_31:
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                            + 736LL)
                                                                + 8LL)
                                                    + 592LL))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                        + 744LL))
      && v9->pDmaBuffer <= v108 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9487;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetVidSchExport()->VidSchIsTDRPending(GetRenderCore()->GetVidSchGlobal()) || static_cast<BYTE*>(pPresentDdiArg->"
         "pDmaBuffer) > static_cast<BYTE*>(pDmaBuffer)",
        9487LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v42 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                       + 760LL)
                                                                           + 8LL)
                                                               + 504LL))(v105);
    v43 = (int)v108;
    if ( v9->pDmaBuffer > &v108[v42] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9488;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"static_cast<BYTE*>(pPresentDdiArg->pDmaBuffer) <= static_cast<BYTE*>(pDmaBuffer)+GetVidMmExport()->VidMmGetDmaBu"
         "fferLength(pVidMmDmaBuffer)",
        9488LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v43 = (int)v108;
    }
    v44 = *((_QWORD *)this + 2);
    v106 = LODWORD(v9->pDmaBuffer) - v43;
    v45 = v106;
    v46 = LODWORD(v9->pDmaBufferPrivateData)
        - (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 16) + 760LL)
                                                                           + 8LL)
                                                               + 536LL))(v105);
    v47 = *((_QWORD *)this + 2);
    LODWORD(v111) = v46;
    if ( (*(unsigned int (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 16)
                                                                                           + 760LL)
                                                                               + 8LL)
                                                                   + 504LL))(v105) < v45 )
    {
      WdLogSingleEntry0(1LL);
      LODWORD(v48) = 0;
      WdLogGlobalForLineNumber = 9495;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetVidMmExport()->VidMmGetDmaBufferLength(pVidMmDmaBuffer) >= DMABufferLength",
        9495LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      LODWORD(v48) = 0;
    }
    (*(void (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                              + 760LL)
                                                                  + 8LL)
                                                      + 496LL))(v105);
    v108 = 0LL;
    if ( !*((_BYTE *)this + 434) )
    {
      if ( v9->pPatchLocationListOut < VIDMM_EXPORT::VidMmGetDmaPatchLocationList(
                                         *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                         v105) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9510;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pPresentDdiArg->pPatchLocationListOut >= GetVidMmExport()->VidMmGetDmaPatchLocationList(pVidMmDmaBuffer)",
          9510LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v70 = v105;
      v71 = *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL);
      v72 = (*(unsigned int (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*((_QWORD *)v71 + 1) + 512LL))(v105);
      v73 = VIDMM_EXPORT::VidMmGetDmaPatchLocationList(v71, v70);
      v74 = v72;
      v9 = v120;
      if ( v120->pPatchLocationListOut > &v73[v74] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9511;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pPresentDdiArg->pPatchLocationListOut <= GetVidMmExport()->VidMmGetDmaPatchLocationList(pVidMmDmaBuffer) + Get"
           "VidMmExport()->VidMmGetDmaPatchLocationListLength(pVidMmDmaBuffer)",
          9511LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v48 = 0xAAAAAAAAAAAAAAABuLL
          * (((char *)v9->pPatchLocationListOut
            - (char *)VIDMM_EXPORT::VidMmGetDmaPatchLocationList(
                        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                        v105)) >> 3);
      if ( (*(unsigned int (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                             + 760LL)
                                                                                 + 8LL)
                                                                     + 512LL))(v105) < (unsigned int)v48 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9521;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"GetVidMmExport()->VidMmGetDmaPatchLocationListLength(pVidMmDmaBuffer) >= PatchLocationTableLength",
          9521LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (qword_1401684C0 & 0x10) != 0 )
      {
        v75 = VIDMM_EXPORT::VidMmGetDmaPatchLocationList(
                *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                v105);
        TraceDxgkPatchLocationList((__int64)this, (__int64)v105, v48, (__int64)v75);
      }
    }
    if ( !v106
      && !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                            + 736LL)
                                                                + 8LL)
                                                    + 592LL))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                        + 744LL)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9536;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DMABufferLength > 0 || GetVidSchExport()->VidSchIsTDRPending(GetRenderCore()->GetVidSchGlobal())",
        9536LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v50 = *(_DWORD *)a8;
    if ( (*(_DWORD *)a8 & 0x20) != 0 )
    {
      if ( v103 || v104 )
      {
        v51 = 1LL;
        v52 = 64;
      }
      else
      {
        v51 = 0LL;
        v52 = 0;
      }
      *(_DWORD *)a8 = v52 | v50 & 0xFFFFFFBF;
      if ( (_DWORD)v51 && bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v51, &EventPerformanceWarning, v49, 1);
      }
    }
    else
    {
      *(_DWORD *)a8 = v50 & 0xFFFFFFBF;
    }
    *((_QWORD *)a8 + 1) = v105;
    *((_DWORD *)a8 + 13) = v106;
    v53 = (int)v111;
    *((_DWORD *)a8 + 19) = (_DWORD)v111;
    *((_DWORD *)a8 + 12) = 0;
    *((_DWORD *)a8 + 15) = 3;
    *((_DWORD *)a8 + 14) = 0;
    *((_DWORD *)a8 + 17) = v48;
    *((_DWORD *)a8 + 16) = 0;
    *((_DWORD *)a8 + 18) = 0;
    if ( *((_BYTE *)this + 434) )
    {
      *((_DWORD *)a8 + 20) = v53;
      *((_DWORD *)a8 + 19) = v9->DmaBufferPrivateDataSize;
    }
    v54 = *((_BYTE *)a8 + 356) != 0 ? 0x68 : 0;
    if ( *((_BYTE *)a8 + 356) )
    {
      v55 = (struct VIDMM_ALLOC **)((char *)a8
                                  + (unsigned int)(*((_DWORD *)a8 + 151) * (8 * *((_DWORD *)a8 + 152) + 224))
                                  + 656);
    }
    else
    {
      v55 = (struct VIDMM_ALLOC **)((char *)a8 + 504);
    }
    v37 = *((_DWORD *)a8 + 30) == 4;
    v111 = v55;
    if ( v37 )
    {
      if ( !v107 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9574;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSrcAllocation", 9574LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( (*(_DWORD *)a8 & 0x40) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9575;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pVidSchSubmitData->SubmitFlags.SplitedPresent == FALSE",
          9575LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v100 = v111;
      *(_DWORD *)((char *)a8 + v54 + 496) = *(_DWORD *)((_BYTE *)a8 + v54 + 496) & 0xFFFFFC00 | 1;
      if ( (int)VIDMM_EXPORT::VidMmReferencePrimaryAllocationForSubmission(
                  *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                  *(struct VIDMM_DEVICE **)(*((_QWORD *)this + 2) + 792LL),
                  *((struct VIDMM_MULTI_ALLOC **)v107 + 3),
                  v100,
                  v115) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9595;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(RefStatus)", 9595LL, 0LL, 0LL, 0LL, 0LL);
      }
      v37 = *((_BYTE *)a8 + 356) == 0;
      v84 = *((_QWORD *)this + 2);
      v110 = 0;
      if ( v37 )
      {
        v85 = (union _LARGE_INTEGER *)((char *)a8 + 520);
      }
      else
      {
        v85 = (union _LARGE_INTEGER *)((char *)a8
                                     + (unsigned int)(*((_DWORD *)a8 + 151) * (8 * *((_DWORD *)a8 + 152) + 224))
                                     + 648);
      }
      VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
        *(VIDMM_EXPORT **)(*(_QWORD *)(v84 + 16) + 760LL),
        *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v84 + 16) + 768LL),
        *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(*((_QWORD *)v107 + 6) + 8LL),
        &v110,
        v85,
        0LL);
      v86 = *((_BYTE *)a8 + 356);
      if ( v86 )
      {
        *(_WORD *)((char *)a8 + (unsigned int)(8 * *((_DWORD *)a8 + 151) * (*((_DWORD *)a8 + 152) + 28)) + 640) = v110;
        v86 = *((_BYTE *)a8 + 356);
      }
      else
      {
        *((_DWORD *)a8 + 139) ^= (*((_DWORD *)a8 + 139) ^ (v110 << 17)) & 0x3E0000;
      }
      v87 = v107;
      v88 = *((_QWORD *)v107 + 5);
      if ( v88 && (*(_DWORD *)(v88 + 4) & 8) != 0 )
      {
        v89 = *(_QWORD *)(*(_QWORD *)(v88 + 56) + 184LL);
      }
      else
      {
        v89 = 0LL;
      }
      if ( v86 )
      {
        *(_QWORD *)((char *)a8 + (unsigned int)(8 * *((_DWORD *)a8 + 151) * (*((_DWORD *)a8 + 152) + 28)) + 664) = v89;
      }
      else
      {
        *((_QWORD *)a8 + 72) = v89;
      }
      if ( *((_BYTE *)a8 + 356) )
      {
        v90 = (char *)a8 + (unsigned int)(*((_DWORD *)a8 + 151) * (8 * *((_DWORD *)a8 + 152) + 224)) + 632;
      }
      else
      {
        v90 = (char *)a8 + 512;
      }
      *(_QWORD *)v90 = *(_QWORD *)(*((_QWORD *)v87 + 6) + 16LL);
      if ( *((_BYTE *)a8 + 356) )
      {
        v91 = (char *)a8 + (unsigned int)(*((_DWORD *)a8 + 151) * (8 * *((_DWORD *)a8 + 152) + 224)) + 624;
      }
      else
      {
        v91 = (char *)a8 + 568;
      }
      *(_QWORD *)v91 = *((_QWORD *)this + 23);
      if ( *((_BYTE *)a8 + 356) )
      {
        *((_DWORD *)a8 + 162) = -1;
      }
    }
    else if ( (*(_DWORD *)((_BYTE *)a8 + v54 + 496) & 0x3FF) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9634;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pVidSchFlipMultiplaneOverlay->ToLayers == 0",
        9634LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((struct _KTHREAD **)this + 56) != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9637;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetContextLock()->IsExclusiveOwner()",
        9637LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*v17 & 0x10) != 0 )
    {
      v69 = v112;
      *((_QWORD *)a8 + 62) = *((_QWORD *)v112 + 13);
      *((_DWORD *)a8 + 126) = 0;
      *((_QWORD *)a8 + 65) = *(_QWORD *)(*((_QWORD *)v69 + 12) + 64LL);
      *((_QWORD *)a8 + 64) = *(_QWORD *)(*((_QWORD *)v69 + 12) + 48LL);
      v56 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL)
                                                                                            + 8LL)
                                                                                + 456LL))(
              *((_QWORD *)v69 + 6),
              a8);
    }
    else
    {
      v56 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL)
                                                                                            + 8LL)
                                                                                + 448LL))(
              *((_QWORD *)this + 32),
              a8);
    }
    v57 = v56;
    if ( v56 < 0 )
    {
      VIDSCH_EXPORT::VidSchFlushPendingCommand(
        *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
        *((struct _VIDSCH_CONTEXT **)this + 32));
      if ( (*(_DWORD *)((_BYTE *)a8 + v54 + 496) & 0x3FF) != 0 && *v111 )
      {
        VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
          *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
          *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
          *((_DWORD *)a8 + 34),
          *v111,
          v101,
          v115);
      }
      LODWORD(v26) = v57;
      goto LABEL_90;
    }
    a4 = v107;
    v13 = 0LL;
    v11 = v113;
    v18 = 0;
    v14 = v118;
    v105 = 0LL;
    if ( !v104 && !v103 )
    {
      return (unsigned int)v26;
    }
  }
  WdLogSingleEntry2(3LL, (__int64)this, v25);
  v12 = 0;
  WdLogGlobalForLineNumber = 9143;
LABEL_161:
  v102 = 0;
LABEL_91:
  if ( v105 )
  {
    if ( v108 )
    {
      VIDMM_EXPORT::VidMmEndDmaBufferCPUAccess(
        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
        v105);
      if ( (*v17 & 0x10) == 0 )
      {
        VIDSCH_EXPORT::VidSchFlushPendingCommand(
          *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
          *((struct _VIDSCH_CONTEXT **)this + 32));
      }
    }
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
    {
      v81 = 0LL;
      if ( *((_DWORD *)a8 + 50) )
      {
        v82 = v115;
        do
        {
          v83 = (struct VIDMM_ALLOC *)*((_QWORD *)a8 + v81 + 26);
          if ( v83 )
          {
            VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
              *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
              *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
              0,
              v83,
              v101,
              v82);
            *((_QWORD *)a8 + v81 + 26) = 0LL;
          }
          v81 = (unsigned int)(v81 + 1);
        }
        while ( (unsigned int)v81 < *((_DWORD *)a8 + 50) );
        v80 = *((_QWORD *)this + 2);
        v12 = v102;
      }
    }
    if ( v12 )
    {
      VIDMM_EXPORT::VidMmUnreferenceDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(v80 + 16) + 760LL), v105);
    }
    VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL), v105);
  }
  return (unsigned int)v26;
}
