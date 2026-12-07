/*
 * XREFs of ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?BltFromVm@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAVDXGHWQUEUE@@UtagRECT@@2IPEBU3@PEAVCOREDEVICEACCESS@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 * Callees:
 *     ??1CAutoRefCountedBuffer@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?DdiPresent@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetBroadcastPresentSyncObject@DXGDEVICE@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?ReadPresentPrivateDriverData@@YAJPEAVDXGADAPTER@@IPEAXPEAPEAVCRefCountedBuffer@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?SubmitPresentLda@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@IPEAPEAV1@PEAVDXGALLOCATION@@PEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@@Z
 *     ?SubmitPresentWithDmaBuffer@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAVDXGHWQUEUE@@PEAVDXGALLOCATION@@2PEAU_DXGKARG_PRESENT@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     ?VidMmIsAllocationInPresentQueue@VIDMM_EXPORT@@QEAAEPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAI@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_NPEAI@Z
 *     ?VidSchSignalSyncObjectsFromGpu@VIDSCH_EXPORT@@QEAAJKPEAPEAUVIDSCH_HW_QUEUE@@KPEAPEAU_VIDSCH_CONTEXT@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KE@Z
 *     ?VidSchSubmitCommandToHwQueue@VIDSCH_EXPORT@@QEAAJPEAUVIDSCH_HW_QUEUE@@PEAUVIDSCH_SUBMIT_DATA2@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DXGCONTEXT::SubmitPresent(
        DXGCONTEXT *this,
        struct _D3DKMT_PRESENT *a2,
        struct DXGHWQUEUE **a3,
        unsigned int a4,
        struct DXGCONTEXT **a5,
        struct DXGALLOCATION *a6,
        unsigned int a7,
        unsigned int a8,
        struct _DXGKARG_PRESENT *a9,
        _EX_RUNDOWN_REF *a10,
        struct VIDMM_DMA_BUFFER *a11,
        struct VIDSCH_SUBMIT_DATA_BASE *a12,
        enum _D3DDDIFORMAT a13,
        struct COREDEVICEACCESS *a14)
{
  unsigned __int64 v14; // r13
  __int64 v15; // r14
  char *v16; // r15
  __int64 v17; // rax
  DXGADAPTER **v18; // rcx
  DXGPROCESS *v19; // rbx
  struct DXGALLOCATION **AllocationSafe; // rax
  struct DXGALLOCATION **v21; // rax
  _EX_RUNDOWN_REF *v22; // rdx
  _EX_RUNDOWN_REF *v23; // rbx
  unsigned int *p_PrivateDriverDataSize; // r15
  int v25; // eax
  bool IsDxgmms2; // al
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  struct _DXGKARG_PRESENT *v30; // rcx
  char v31; // r15
  struct DXGCONTEXT **v32; // rcx
  int v33; // edx
  __int64 v34; // r8
  unsigned int v35; // ecx
  _EX_RUNDOWN_REF *v36; // r11
  DXGDEVICE **v37; // r8
  __int64 v38; // rdx
  struct DXGHWQUEUE *v39; // r8
  DXGDEVICE **v40; // r13
  struct _DXGKARG_PRESENT *v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  char *v45; // r8
  __int64 v46; // r10
  int v47; // ecx
  char *v48; // rdx
  struct DXGALLOCATION *v49; // rdx
  __int64 v50; // rcx
  bool v51; // al
  __int64 v52; // rcx
  char v53; // r14
  __int64 v54; // r15
  __int64 v55; // rdx
  char *v56; // rcx
  char *v57; // rcx
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int64 v59; // rdx
  int v60; // edx
  _EX_RUNDOWN_REF *v61; // r14
  DXGCONTEXT *v62; // r15
  __int64 v63; // rdx
  struct _DXGKARG_PRESENT *v64; // r8
  void *v65; // rdx
  unsigned int v66; // r15d
  DXGCONTEXT *v67; // r13
  struct DXGCONTEXT **v68; // rbx
  struct DXGCONTEXT *v69; // r9
  __int64 v70; // rcx
  int v71; // eax
  struct VIDMM_ALLOC **v72; // r9
  __int64 v73; // rdx
  struct DXGCONTEXT **v74; // r15
  _BYTE *Pool2; // r8
  unsigned int v76; // r9d
  __int64 v77; // rdi
  struct DXGCONTEXT *v78; // r9
  unsigned int j; // edx
  int v80; // eax
  DXGCONTEXT *v81; // rdi
  const wchar_t *v82; // r9
  UINT v83; // edx
  struct _DXGKARG_PRESENT *v84; // rax
  _OWORD *v85; // rcx
  unsigned int Count; // r9d
  unsigned int v87; // r8d
  ULONG_PTR v88; // r10
  unsigned int i; // r15d
  __int64 v90; // r14
  struct DXGCONTEXT *v91; // r10
  struct DXGCONTEXT *v92; // r10
  _EX_RUNDOWN_REF **v93; // rax
  _EX_RUNDOWN_REF **v94; // rax
  struct DXGHWQUEUE *v95; // r8
  unsigned int v96; // ebx
  bool v97; // [rsp+20h] [rbp-338h]
  DXGDEVICE **v98; // [rsp+50h] [rbp-308h]
  DXGADAPTER *Destination; // [rsp+60h] [rbp-2F8h] BYREF
  struct DXGALLOCATION *v100; // [rsp+68h] [rbp-2F0h] BYREF
  struct DXGCONTEXT **v101; // [rsp+70h] [rbp-2E8h]
  struct DXGALLOCATION *v102; // [rsp+78h] [rbp-2E0h] BYREF
  int v103; // [rsp+80h] [rbp-2D8h]
  DXGCONTEXT *v104; // [rsp+88h] [rbp-2D0h]
  struct CRefCountedBuffer *v105; // [rsp+90h] [rbp-2C8h] BYREF
  struct _D3DKMT_PRESENT *v106; // [rsp+98h] [rbp-2C0h]
  struct _DXGKARG_PRESENT *v107; // [rsp+A0h] [rbp-2B8h]
  struct VIDMM_DMA_BUFFER *v108; // [rsp+A8h] [rbp-2B0h]
  struct DXGALLOCATION *v109; // [rsp+B0h] [rbp-2A8h]
  _EX_RUNDOWN_REF *v110; // [rsp+B8h] [rbp-2A0h] BYREF
  unsigned int v111; // [rsp+C0h] [rbp-298h]
  unsigned int v112; // [rsp+C4h] [rbp-294h]
  _EX_RUNDOWN_REF *v113; // [rsp+C8h] [rbp-290h] BYREF
  _EX_RUNDOWN_REF *v114; // [rsp+D0h] [rbp-288h] BYREF
  struct _VIDSCH_SYNC_OBJECT *BroadcastPresentSyncObject; // [rsp+D8h] [rbp-280h] BYREF
  DXGPROCESS *v116; // [rsp+E0h] [rbp-278h]
  _EX_RUNDOWN_REF *v117; // [rsp+E8h] [rbp-270h] BYREF
  _EX_RUNDOWN_REF *v118; // [rsp+F0h] [rbp-268h] BYREF
  struct VIDMM_DMA_BUFFER *v119; // [rsp+F8h] [rbp-260h]
  struct DXGHWQUEUE **v120; // [rsp+100h] [rbp-258h]
  struct COREDEVICEACCESS *v121; // [rsp+108h] [rbp-250h]
  _EX_RUNDOWN_REF *v122; // [rsp+110h] [rbp-248h]
  PVOID P; // [rsp+120h] [rbp-238h]
  _BYTE v124[64]; // [rsp+128h] [rbp-230h] BYREF
  int v125; // [rsp+168h] [rbp-1F0h]
  _QWORD v126[12]; // [rsp+170h] [rbp-1E8h] BYREF
  _BYTE v127[320]; // [rsp+1D0h] [rbp-188h] BYREF

  v14 = a4;
  v120 = a3;
  v106 = a2;
  v104 = this;
  v107 = a9;
  v117 = a10;
  v101 = a5;
  v102 = a6;
  v111 = a7;
  v112 = a8;
  v108 = a11;
  v119 = a11;
  v121 = a14;
  LODWORD(v15) = 0;
  v16 = (char *)this + 16;
  v98 = (DXGDEVICE **)((char *)this + 16);
  v17 = *((_QWORD *)this + 2);
  v116 = *(DXGPROCESS **)(v17 + 40);
  v18 = *(DXGADAPTER ***)(v17 + 16);
  Destination = v18[2];
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner((ADAPTER_RENDER *)v18) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8055;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      8055LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v109 = 0LL;
  v114 = 0LL;
  v100 = 0LL;
  v113 = 0LL;
  BroadcastPresentSyncObject = (struct _VIDSCH_SYNC_OBJECT *)(((unsigned __int64)a12 + 616) & -(__int64)(*((_BYTE *)a12 + 356) != 0));
  v19 = v116;
  if ( v111 )
  {
    AllocationSafe = (struct DXGALLOCATION **)DXGPROCESS::GetAllocationSafe(
                                                (__int64)v116,
                                                (DXGALLOCATIONREFERENCE *)&v110,
                                                v111);
    v109 = *AllocationSafe;
    v114 = (_EX_RUNDOWN_REF *)v109;
    *AllocationSafe = 0LL;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v110);
  }
  if ( v112 )
  {
    v21 = (struct DXGALLOCATION **)DXGPROCESS::GetAllocationSafe((__int64)v19, (DXGALLOCATIONREFERENCE *)&v110, v112);
    v100 = *v21;
    v113 = (_EX_RUNDOWN_REF *)v100;
    *v21 = 0LL;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v110);
  }
  if ( *(_QWORD *)(*(_QWORD *)v16 + 1896LL) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 16LL) + 16LL)
    || DXGPROCESS::IsRemoteConnection(v19) )
  {
    *((_DWORD *)a12 + 29) = 0;
  }
  v22 = 0LL;
  v105 = 0LL;
  v23 = 0LL;
  p_PrivateDriverDataSize = &v106->PrivateDriverDataSize;
  if ( v106 )
  {
    v25 = ReadPresentPrivateDriverData(
            *(struct DXGADAPTER **)(*((_QWORD *)*v98 + 2) + 16LL),
            *p_PrivateDriverDataSize,
            v106->pPrivateDriverData,
            &v105);
    v15 = v25;
    if ( v25 < 0 )
    {
      WdLogSingleEntry1(2LL, v25);
      WdLogGlobalForLineNumber = 8092;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to read private driver data. Returning 0x%I64x",
        v15,
        0LL,
        0LL,
        0LL,
        0LL);
      v102 = (struct DXGALLOCATION *)7;
      DxgCreateLiveDumpWithWdLogs2(0x193u, 2080LL, *((int *)v104 + 36), *p_PrivateDriverDataSize, 0LL, 7LL);
      goto LABEL_26;
    }
    v22 = (_EX_RUNDOWN_REF *)v105;
  }
  v23 = v22;
  v122 = v22;
  v110 = v22;
  IsDxgmms2 = DXGADAPTER::IsDxgmms2(Destination);
  if ( IsDxgmms2 && *(_DWORD *)(v28 + 2392) >= 0x5007u && v29 )
  {
    if ( v27 )
    {
      v30 = v107;
      v107->PrivateDriverDataSize = *p_PrivateDriverDataSize;
      v30->pPrivateDriverData = (PVOID)(v27 + 16);
    }
    *((_QWORD *)a12 + 101) = v27;
    v31 = 1;
    goto LABEL_18;
  }
  v31 = 0;
  if ( IsDxgmms2 && (_DWORD)v14 )
  {
    LODWORD(v15) = -1073741811;
LABEL_26:
    v40 = v98;
LABEL_27:
    if ( v108 )
    {
      VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*((_QWORD *)*v40 + 2) + 760LL), v108);
    }
    if ( v23 )
    {
      CRefCountedBuffer::RefCountedBufferRelease(v23);
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v113);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v114);
    return (unsigned int)v15;
  }
LABEL_18:
  v32 = v101;
  v33 = *((_DWORD *)*v101 + 96);
  LODWORD(v34) = 0;
  while ( (unsigned int)v34 < (unsigned int)v14 )
  {
    v34 = (unsigned int)(v34 + 1);
    v80 = *((_DWORD *)v32[v34] + 96);
    if ( (v80 & v33) != 0 )
    {
      LODWORD(v15) = -1073741811;
      v81 = v104;
      WdLogSingleEntry2(2LL, (__int64)v104, -1073741811LL);
      WdLogGlobalForLineNumber = 8169;
      v82 = L"0x%I64x failed, can't broadcast flip to multiple context on the same physical adapter returning 0x%I64x";
LABEL_126:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v82, (__int64)v81, -1073741811LL, 0LL, 0LL, 0LL);
      goto LABEL_26;
    }
    v33 |= v80;
    v32 = v101;
  }
  v35 = v14 + 1;
  LODWORD(v105) = v14 + 1;
  *((_DWORD *)a12 + 34) = v33;
  v36 = v117;
  v37 = v98;
  if ( v117 )
  {
    v73 = *(_QWORD *)(*((_QWORD *)*v98 + 2) + 16LL);
    if ( (*(_DWORD *)(v73 + 444) & 0x10) != 0 && v73 == *((_QWORD *)*v98 + 237) )
    {
      v83 = LODWORD(v117->Count) + LODWORD(v117[2].Count);
      if ( v83 <= 0x14 )
      {
        v84 = v107;
        v107->SubRectCnt = v83;
        v84->pDstSubRects = (const RECT *)v127;
        v85 = v127;
        Count = v36[2].Count;
        if ( Count )
        {
          v87 = 0;
          v88 = v36[3].Count;
          do
          {
            *v85++ = *(_OWORD *)(v88 + 24LL * v87++ + 8);
          }
          while ( v87 < Count );
        }
        memmove(v85, v36[1].Ptr, 16LL * LODWORD(v36->Count));
        v37 = v98;
      }
    }
    v35 = v14 + 1;
  }
  v38 = 4294967293LL;
  if ( ((*((_DWORD *)a12 + 30) - 3) & 0xFFFFFFFD) != 0 )
  {
    if ( v35 <= 1 )
    {
      if ( v120 )
      {
        v39 = *v120;
      }
      else
      {
        v39 = 0LL;
      }
      LODWORD(v15) = DXGCONTEXT::SubmitPresentWithDmaBuffer(v104, v106, v39, v109, v100, v107, v108, a12, v121);
      v108 = 0LL;
      goto LABEL_26;
    }
    if ( !v31 )
    {
      LODWORD(v15) = -1073741811;
      v81 = v104;
      WdLogSingleEntry2(2LL, (__int64)v104, -1073741811LL);
      WdLogGlobalForLineNumber = 8618;
      v82 = L"0x%I64x Broadcast present only supported on the Software Flip Queue, returning 0x%I64x";
      goto LABEL_126;
    }
    BroadcastPresentSyncObject = DXGDEVICE::GetBroadcastPresentSyncObject(*v37);
    if ( !BroadcastPresentSyncObject )
    {
      LODWORD(v15) = -1073741801;
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 8459;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create present sync object. Returning 0x%I64x",
        -1073741801LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_26;
    }
    v102 = (struct DXGALLOCATION *)_InterlockedIncrement64((volatile signed __int64 *)*v98 + 243);
    *(_DWORD *)a12 |= 0xC00u;
    for ( i = 0; ; ++i )
    {
      v76 = v14 + 1;
      if ( i >= (int)v14 + 1 )
      {
        break;
      }
      if ( i )
      {
        LODWORD(Destination) = 0;
        LODWORD(v105) = 0;
        v90 = i - 1;
        if ( v111 )
        {
          RtlCopyFromUser(&Destination, &v106->BroadcastSrcAllocation[v90], 4uLL);
          v93 = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                      (__int64)v116,
                                      (DXGALLOCATIONREFERENCE *)&v117,
                                      (unsigned int)Destination);
          DXGALLOCATIONREFERENCE::MoveAssign(&v114, v93);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v117);
          v109 = (struct DXGALLOCATION *)v114;
          if ( !v114 )
          {
            LODWORD(v15) = -1073741811;
            WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
            WdLogGlobalForLineNumber = 8484;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid allocation handle in present: 0x%I64x. Returning 0x%I64x",
              (unsigned int)Destination,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
            v103 = -1073741811;
            v40 = v98;
            goto LABEL_27;
          }
          v91 = v101[i];
          if ( *(_QWORD *)(*(_QWORD *)(v114[1].Count + 16) + 16LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v91 + 2) + 16LL)
                                                                                + 16LL) )
          {
            _mm_lfence();
            LODWORD(v15) = -1073741811;
            WdLogSingleEntry3(2LL, *((_QWORD *)v91 + 2), (__int64)v114, -1073741811LL);
            WdLogGlobalForLineNumber = 8493;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
              *((_QWORD *)v101[i] + 2),
              (__int64)v109,
              -1073741811LL,
              0LL,
              0LL);
            v103 = -1073741811;
            v40 = v98;
            goto LABEL_27;
          }
        }
        if ( v112 )
        {
          RtlCopyFromUser(&v105, &v106->BroadcastDstAllocation[v90], 4uLL);
          v94 = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                      (__int64)v116,
                                      (DXGALLOCATIONREFERENCE *)&v118,
                                      (unsigned int)v105);
          DXGALLOCATIONREFERENCE::MoveAssign(&v113, v94);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v118);
          v100 = (struct DXGALLOCATION *)v113;
          if ( !v113 )
          {
            LODWORD(v15) = -1073741811;
            WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
            WdLogGlobalForLineNumber = 8506;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid allocation handle in present: 0x%I64x. Returning 0x%I64x",
              (unsigned int)Destination,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
            v103 = -1073741811;
            v40 = v98;
            goto LABEL_27;
          }
          v92 = v101[i];
          if ( *(_QWORD *)(*(_QWORD *)(v113[1].Count + 16) + 16LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v92 + 2) + 16LL)
                                                                                + 16LL) )
          {
            _mm_lfence();
            LODWORD(v15) = -1073741811;
            WdLogSingleEntry3(2LL, *((_QWORD *)v92 + 2), (__int64)v113, -1073741811LL);
            WdLogGlobalForLineNumber = 8515;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
              *((_QWORD *)v101[i] + 2),
              (__int64)v100,
              -1073741811LL,
              0LL,
              0LL);
            v103 = -1073741811;
            v40 = v98;
            goto LABEL_27;
          }
        }
      }
      if ( v120 )
      {
        v95 = v120[i];
      }
      else
      {
        v95 = 0LL;
      }
      LODWORD(v15) = DXGCONTEXT::SubmitPresentWithDmaBuffer(v101[i], v106, v95, v109, v100, v107, v108, a12, v121);
      if ( (int)v15 < 0 )
      {
        LODWORD(v15) = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 8544;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to submit DMA present buffer. Returning 0x%I64x",
          -1073741811LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_26;
      }
      v108 = 0LL;
      v119 = 0LL;
      *(_DWORD *)a12 &= ~0x800u;
    }
    v74 = v101;
    if ( (*((_DWORD *)*v101 + 98) & 0x10) != 0 )
    {
      goto LABEL_26;
    }
    Pool2 = 0LL;
    P = 0LL;
    v125 = 0;
    if ( (unsigned int)v14 <= 8 )
    {
      Pool2 = v124;
      P = v124;
      if ( !(_DWORD)v14 )
      {
        goto LABEL_108;
      }
      memset(v124, 0, 8 * v14);
      Pool2 = P;
    }
    else
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v14 < 8 )
      {
        goto LABEL_109;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v14, 'KgxD');
      P = Pool2;
    }
    v76 = v14 + 1;
LABEL_108:
    v125 = v14;
LABEL_109:
    if ( Pool2 )
    {
      for ( j = 1; j < v76; ++j )
      {
        v77 = j;
        v78 = v74[j];
        if ( (*((_DWORD *)v78 + 98) & 0x10) != 0 )
        {
          WdLogSingleEntry1(2LL, (__int64)v74[j]);
          WdLogGlobalForLineNumber = 8584;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DXGCONTEXT 0x%p broadcast present mixes hardware scheduled and non-hardware scheduled contexts.",
            (__int64)v74[v77],
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v15) = -1073741811;
          goto LABEL_115;
        }
        *(_QWORD *)&Pool2[8 * j - 8] = *((_QWORD *)v78 + 32);
        v76 = v14 + 1;
      }
      LODWORD(v15) = VIDSCH_EXPORT::VidSchSignalSyncObjectsFromGpu(
                       *(VIDSCH_EXPORT **)(*((_QWORD *)*v98 + 2) + 736LL),
                       0,
                       0LL,
                       v14,
                       (struct _VIDSCH_CONTEXT **)Pool2,
                       1u,
                       &BroadcastPresentSyncObject,
                       0,
                       (const unsigned __int64 *)&v102,
                       0);
      if ( (int)v15 >= 0 )
      {
        v40 = v98;
        LODWORD(v15) = VIDMM_EXPORT::VidMmIsAllocationInPresentQueue(
                         *(VIDMM_EXPORT **)(*((_QWORD *)*v98 + 2) + 736LL),
                         *((struct VIDMM_GLOBAL **)v104 + 32),
                         BroadcastPresentSyncObject,
                         (unsigned int *)v102);
        if ( P != v124 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        goto LABEL_27;
      }
LABEL_115:
      if ( P != v124 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    else
    {
      LODWORD(v15) = -1073741801;
    }
    goto LABEL_26;
  }
  v15 = (__int64)v102;
  if ( !v102 )
  {
    WdLogSingleEntry0(1LL, 4294967293LL, v37);
    WdLogGlobalForLineNumber = 8219;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pFlipToDxgAllocation", 8219LL, 0LL, 0LL, 0LL, 0LL);
  }
  v42 = v107;
  if ( v107->pDmaBuffer )
  {
    WdLogSingleEntry0(1LL, v38, v37);
    WdLogGlobalForLineNumber = 8220;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPresentDdiArg->pDmaBuffer == NULL",
      8220LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v42 = v107;
  }
  if ( !(_DWORD)v14 || !v31 )
  {
    v43 = 2048;
    if ( (unsigned int)(v14 + 1) > 1 )
    {
      v43 = 3072;
    }
    *(_DWORD *)a12 = *(_DWORD *)a12 & 0xFFFFFBFF | v43;
    *((_DWORD *)a12 + 35) = v14 + 1;
    v44 = *((_BYTE *)a12 + 356) != 0 ? 0x68 : 0;
    *(_DWORD *)((char *)a12 + v44 + 496) = *(_DWORD *)((_BYTE *)a12 + v44 + 496) & 0xFFFFFC00 | 1;
    v40 = v98;
    if ( *((_BYTE *)a12 + 356) )
    {
      v45 = (char *)a12 + (unsigned int)(*((_DWORD *)a12 + 151) * (8 * *((_DWORD *)a12 + 152) + 224)) + 656;
    }
    else
    {
      v45 = (char *)a12 + 504;
    }
    LODWORD(v15) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, struct _VIDSCH_SYNC_OBJECT *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)*v98 + 2) + 760LL) + 8LL) + 392LL))(
                     *((_QWORD *)*v98 + 99),
                     *(_QWORD *)(v15 + 24),
                     v45,
                     BroadcastPresentSyncObject);
    if ( (int)v15 >= 0 )
    {
      LODWORD(Destination) = 0;
      v100 = 0LL;
      if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)*v98 + 2) + 16LL)) )
      {
        v47 = 0xFFFF;
        LODWORD(Destination) = 0xFFFF;
        v100 = (struct DXGALLOCATION *)-1LL;
      }
      else
      {
        v97 = 0;
        (*(void (__fastcall **)(_QWORD, _QWORD, DXGADAPTER **, struct DXGALLOCATION **))(*(_QWORD *)(*(_QWORD *)(v46 + 760) + 8LL)
                                                                                       + 200LL))(
          *(_QWORD *)(v46 + 768),
          *(_QWORD *)(*((_QWORD *)v102 + 6) + 8LL),
          &Destination,
          &v100);
        v47 = (int)Destination;
      }
      if ( *((_BYTE *)a12 + 356) )
      {
        *(_WORD *)((char *)a12 + (unsigned int)(8 * *((_DWORD *)a12 + 151) * (*((_DWORD *)a12 + 152) + 28)) + 640) = v47;
      }
      else
      {
        *((_DWORD *)a12 + 139) ^= (*((_DWORD *)a12 + 139) ^ (v47 << 17)) & 0x3E0000;
      }
      if ( *((_BYTE *)a12 + 356) )
      {
        v48 = (char *)a12 + (unsigned int)(*((_DWORD *)a12 + 151) * (8 * *((_DWORD *)a12 + 152) + 224)) + 648;
      }
      else
      {
        v48 = (char *)a12 + 520;
      }
      *(_QWORD *)v48 = v100;
      v49 = v102;
      v50 = *((_QWORD *)v102 + 5);
      if ( v50 )
      {
        v51 = (*(_DWORD *)(v50 + 4) & 8) != 0;
      }
      else
      {
        v51 = 0;
      }
      if ( v51 )
      {
        v52 = *(_QWORD *)(*(_QWORD *)(v50 + 56) + 184LL);
      }
      else
      {
        v52 = 0LL;
      }
      if ( *((_BYTE *)a12 + 356) )
      {
        *(_QWORD *)((char *)a12 + (unsigned int)(8 * *((_DWORD *)a12 + 151) * (*((_DWORD *)a12 + 152) + 28)) + 664) = v52;
      }
      else
      {
        *((_QWORD *)a12 + 72) = v52;
      }
      v53 = *((_BYTE *)a12 + 356);
      v54 = v53 != 0 ? 0xF0 : 0;
      v55 = *(_QWORD *)(*((_QWORD *)v49 + 6) + 16LL);
      if ( v53 )
      {
        v56 = (char *)a12 + (unsigned int)(*((_DWORD *)a12 + 151) * (8 * *((_DWORD *)a12 + 152) + 224)) + 632;
      }
      else
      {
        v56 = (char *)a12 + 512;
      }
      *(_QWORD *)v56 = v55;
      if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)*v98 + 2) + 16LL) + 3169LL) )
      {
        if ( *((_BYTE *)a12 + 356) )
        {
          v57 = (char *)a12 + (unsigned int)(*((_DWORD *)a12 + 151) * (8 * *((_DWORD *)a12 + 152) + 224)) + 624;
        }
        else
        {
          v57 = (char *)a12 + 568;
        }
        *(_QWORD *)v57 = *((_QWORD *)v104 + 23);
      }
      if ( *((_BYTE *)a12 + 356) )
      {
        *((_DWORD *)a12 + 162) = -1;
      }
      DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(
                          *(ADAPTER_DISPLAY **)(*((_QWORD *)*v98 + 237) + 3232LL),
                          *((_DWORD *)a12 + 29));
      *(_WORD *)((char *)a12 + v54 + 528) = 0;
      *(_WORD *)((char *)a12 + (-(__int64)(v53 != 0) & 0xF0) + 530) = *(_WORD *)DisplayModeInfo;
      *(_WORD *)((char *)a12 + (-(__int64)(v53 != 0) & 0xF0) + 532) = 0;
      *(_WORD *)((char *)a12 + (-(__int64)(v53 != 0) & 0xF0) + 534) = *((_WORD *)DisplayModeInfo + 2);
      v59 = *(_QWORD *)((char *)a12 + v54 + 528);
      *(_QWORD *)((char *)a12 + (-(__int64)(v53 != 0) & 0xF0) + 536) = v59;
      *(_QWORD *)((char *)a12 + (-(__int64)(v53 != 0) & 0xF0) + 544) = v59;
      if ( a13 == D3DDDIFMT_A16B16G16R16F || (v60 = 0, a13 == D3DDDIFMT_A32B32G32R32F) )
      {
        v60 = 1;
      }
      *(_DWORD *)((char *)a12 + (-(__int64)(v53 != 0) & 0xF0) + 552) = v60;
      *(_DWORD *)((char *)a12 + (-(__int64)(v53 != 0) & 0xF0) + 556) &= 0xFFFFFFE7;
      *(_DWORD *)((char *)a12 + (-(__int64)(v53 != 0) & 0xF0) + 560) = 0;
      memset(&v126[9], 0, 24);
      v61 = (_EX_RUNDOWN_REF *)*((_QWORD *)v102 + 4);
      v118 = v61;
      v62 = v104;
      if ( *((_BYTE *)v104 + 434) )
      {
        memset(v126, 0, sizeof(v126));
        v126[4] = v61;
        LOBYTE(v63) = *((_BYTE *)v104 + 435) != 0;
        v126[5] = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)*v98 + 2)
                                                                                             + 760LL)
                                                                                 + 8LL)
                                                                     + 232LL))(
                    *((_QWORD *)v109 + 3),
                    v63,
                    *((unsigned int *)v104 + 97));
        v126[6] = v100;
        LOWORD(v126[7]) = (_WORD)Destination;
      }
      else
      {
        memset(v126, 0, 0x48uLL);
        v126[3] = __PAIR64__(HIDWORD(v118), (unsigned int)v61);
        LODWORD(v126[4]) = 2 * ((unsigned __int8)Destination & 0x1F);
        v126[5] = v100;
      }
      v64 = v107;
      v107->pAllocationList = (DXGK_ALLOCATIONLIST *)v126;
      if ( (v64->Flags.Value & 1) != 0 || (v65 = 0LL, !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)*v98 + 2) + 16LL) + 3169LL)) )
      {
        v65 = (void *)*((_QWORD *)v62 + 23);
      }
      LODWORD(v15) = ADAPTER_RENDER::DdiPresent(*((ADAPTER_RENDER **)*v98 + 2), v65, v64);
      if ( (int)v15 >= 0 )
      {
        v66 = 0;
        if ( (_DWORD)v105 )
        {
          v67 = v104;
          v68 = v101;
          do
          {
            if ( *((struct _KTHREAD **)v68[v66] + 56) != KeGetCurrentThread() )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 8403;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pBroadcastContext[i]->GetContextLock()->IsExclusiveOwner()",
                8403LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( (*((_DWORD *)v67 + 98) & 0x10) != 0 )
            {
              DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(v68[v66], 0LL, 0LL, 0, a12, 0LL, 0);
            }
            v69 = v68[v66];
            v70 = *(_QWORD *)(*((_QWORD *)v69 + 2) + 16LL);
            if ( (*((_DWORD *)v69 + 98) & 0x10) != 0 )
            {
              v71 = VIDSCH_EXPORT::VidSchSubmitCommandToHwQueue(
                      *(VIDSCH_EXPORT **)(v70 + 736),
                      *((struct VIDSCH_HW_QUEUE **)v69 + 36),
                      a12);
            }
            else
            {
              v71 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(v70 + 736) + 8LL)
                                                                                        + 448LL))(
                      *((_QWORD *)v69 + 32),
                      a12);
            }
            LODWORD(v15) = v71;
            if ( v71 < 0 )
            {
              break;
            }
            *(_DWORD *)a12 &= ~0x800u;
            ++v66;
          }
          while ( v66 < (unsigned int)v105 );
          v23 = v122;
          v40 = v98;
        }
      }
      if ( (int)v15 < 0 )
      {
        if ( *((_BYTE *)a12 + 356) )
        {
          v72 = (struct VIDMM_ALLOC **)((char *)a12
                                      + (unsigned int)(*((_DWORD *)a12 + 151) * (8 * *((_DWORD *)a12 + 152) + 224))
                                      + 656);
        }
        else
        {
          v72 = (struct VIDMM_ALLOC **)((char *)a12 + 504);
        }
        VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
          *(VIDMM_EXPORT **)(*((_QWORD *)*v40 + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)*v40 + 2) + 768LL),
          *((_DWORD *)a12 + 34),
          *v72,
          v97,
          (unsigned int *)BroadcastPresentSyncObject);
      }
    }
    goto LABEL_27;
  }
  v96 = DXGCONTEXT::SubmitPresentLda(v104, v106, v14, (_EX_RUNDOWN_REF *)v101, v102, v42, a12, a13);
  if ( v108 )
  {
    VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*((_QWORD *)*v98 + 2) + 760LL), v108);
  }
  CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)&v110);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v113);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v114);
  return v96;
}
