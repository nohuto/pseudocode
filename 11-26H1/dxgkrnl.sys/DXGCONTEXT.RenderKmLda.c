/*
 * XREFs of ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 * Callees:
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CleanupSubmittedPrimaries@@YAXPEAVDXGCONTEXT@@PEAUVIDMM_PRIMARIES_REFERENCES@@@Z
 *     ?DdiRenderGdi@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDERGDI@@@Z
 *     ?EnsureKmSubmissionProgressSyncObject@DXGHWQUEUE@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?SignalRenderKmMonitoredFence@DXGCONTEXT@@CAJPEAU_DXGKARG_RENDER@@PEAV1@PEAVDXGHWQUEUE@@_K@Z
 *     ?VidMmBeginDmaBufferCPUAccess@VIDMM_EXPORT@@QEAAXPEBUVIDMM_DMA_BUFFER@@PEAPEAX@Z
 *     ?VidMmEndDmaBufferCPUAccess@VIDMM_EXPORT@@QEAAXPEBUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaAllocationList@VIDMM_EXPORT@@QEAAPEAU_DXGK_ALLOCATIONLIST@@PEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaBufferLength@VIDMM_EXPORT@@QEAAIPEBUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaPrivateData@VIDMM_EXPORT@@QEAAPEAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmReferenceDmaBuffer@VIDMM_EXPORT@@QEAAJPEAUVIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAIPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAUVIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmUnreferenceDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     ?VidSchFlushPendingCommand@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@H@Z
 *     ?VidSchSubmitCommand@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?VidSchSubmitCommandToHwQueue@VIDSCH_EXPORT@@QEAAJPEAUVIDSCH_HW_QUEUE@@PEAUVIDSCH_SUBMIT_DATA2@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGCONTEXT::RenderKmLda(
        struct _D3DKMT_RENDER *a1,
        struct COREDEVICEACCESS *a2,
        struct DXGCONTEXT **a3,
        struct DXGALLOCATION **a4,
        struct DXGHWQUEUE **a5)
{
  struct DXGCONTEXT *v5; // rax
  struct _D3DKMT_RENDER *v6; // r12
  struct DXGHWQUEUE **v7; // rsi
  struct DXGCONTEXT **v8; // r15
  __int64 v9; // r10
  struct DXGPROCESS *Current; // rax
  unsigned __int64 AllocationCount; // rbx
  struct _D3DDDI_ALLOCATIONLIST *Pool2; // rcx
  ULONG BroadcastContextCount; // edi
  unsigned __int64 v14; // rbx
  _BYTE *v15; // r13
  __int64 v17; // r14
  int v18; // ebx
  char v19; // di
  __int64 v20; // r15
  int v21; // r14d
  D3DKMT_HANDLE hAllocation; // ebx
  unsigned int v23; // eax
  __int64 v24; // r8
  unsigned int v25; // ecx
  int v26; // ecx
  _EX_RUNDOWN_REF *v27; // rdx
  unsigned __int64 *v28; // rcx
  ULONG_PTR Count; // rbx
  __int64 v30; // rcx
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // r8
  const EVENT_DESCRIPTOR *v34; // rdx
  struct VIDSCH_SUBMIT_DATA_BASE *v35; // r12
  __int64 v36; // r9
  int v37; // eax
  void *DmaPrivateData; // r9
  UINT DmaBufferPrivateDataSize; // r10d
  int v40; // eax
  UINT AllocationListSize; // r8d
  void *pDmaBuffer; // rdx
  int v43; // eax
  bool v44; // si
  __int64 v45; // rcx
  struct DXGHWQUEUE **v46; // rdx
  int v47; // eax
  int v48; // eax
  int v49; // esi
  int v50; // edi
  struct VIDMM_DMA_BUFFER *v51; // rax
  int v52; // eax
  struct VIDMM_ALLOC **v53; // rcx
  struct DXGHWQUEUE **v54; // r8
  __int64 v55; // rdx
  VIDSCH_EXPORT *v56; // rcx
  int v57; // eax
  int v58; // esi
  PVOID v59; // rcx
  bool v60; // zf
  struct VIDMM_PRIMARIES_REFERENCES *v61; // rdx
  int v62; // ebx
  struct DXGCONTEXT **v63; // r14
  VIDSCH_EXPORT *v64; // r15
  struct DXGCONTEXT *v65; // rdx
  struct VIDMM_DMA_BUFFER *v66; // rdx
  VIDMM_EXPORT *v67; // rbx
  PVOID v68; // rcx
  __int16 v69; // [rsp+60h] [rbp-A0h]
  struct VIDMM_DMA_BUFFER *v70; // [rsp+68h] [rbp-98h] BYREF
  void *v71; // [rsp+70h] [rbp-90h] BYREF
  int v72; // [rsp+78h] [rbp-88h]
  VIDMM_EXPORT *v73; // [rsp+80h] [rbp-80h]
  UINT v74; // [rsp+88h] [rbp-78h]
  unsigned int v75; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned __int64 v76; // [rsp+90h] [rbp-70h] BYREF
  struct _D3DKMT_RENDER *v77; // [rsp+98h] [rbp-68h]
  struct DXGHWQUEUE **v78; // [rsp+A0h] [rbp-60h]
  _EX_RUNDOWN_REF *v79; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v80; // [rsp+B0h] [rbp-50h]
  __int64 v81; // [rsp+B8h] [rbp-48h]
  struct VIDSCH_SUBMIT_DATA_BASE *v82[2]; // [rsp+C0h] [rbp-40h] BYREF
  struct _D3DDDI_ALLOCATIONLIST *v83; // [rsp+D0h] [rbp-30h]
  struct VIDMM_ALLOC *v84; // [rsp+D8h] [rbp-28h] BYREF
  VIDSCH_EXPORT *v85; // [rsp+E0h] [rbp-20h]
  int v86; // [rsp+E8h] [rbp-18h]
  struct DXGPROCESS *v87; // [rsp+F0h] [rbp-10h]
  union _LARGE_INTEGER v88; // [rsp+F8h] [rbp-8h] BYREF
  struct ADAPTER_RENDER *v89; // [rsp+100h] [rbp+0h]
  struct DXGCONTEXT **v90; // [rsp+108h] [rbp+8h]
  PULONG_PTR PushLock; // [rsp+110h] [rbp+10h]
  _DXGKARG_RENDERGDI v92; // [rsp+120h] [rbp+20h] BYREF
  struct DXGALLOCATION **v93; // [rsp+170h] [rbp+70h]
  struct COREDEVICEACCESS *v94; // [rsp+178h] [rbp+78h]
  __int64 v95; // [rsp+180h] [rbp+80h]
  struct VIDMM_PRIMARIES_REFERENCES *v96; // [rsp+188h] [rbp+88h]
  _DXGKARG_RENDER v97; // [rsp+190h] [rbp+90h] BYREF
  PVOID v98; // [rsp+200h] [rbp+100h]
  _BYTE v99[128]; // [rsp+208h] [rbp+108h] BYREF
  int v100; // [rsp+288h] [rbp+188h]
  _BYTE v101[32]; // [rsp+290h] [rbp+190h] BYREF
  PVOID P; // [rsp+2B0h] [rbp+1B0h]
  _BYTE v103[128]; // [rsp+2B8h] [rbp+1B8h] BYREF
  int v104; // [rsp+338h] [rbp+238h]

  v5 = *a3;
  v6 = a1;
  v7 = a5;
  v8 = a3;
  v77 = a1;
  v93 = a4;
  v9 = *((_QWORD *)v5 + 2);
  v90 = a3;
  v94 = a2;
  v78 = a5;
  v89 = *(struct ADAPTER_RENDER **)(v9 + 16);
  v73 = (VIDMM_EXPORT *)*((_QWORD *)v89 + 95);
  v85 = (VIDSCH_EXPORT *)*((_QWORD *)v89 + 92);
  Current = DXGPROCESS::GetCurrent((__int64)v89, (__int64)a2);
  AllocationCount = v6->AllocationCount;
  Pool2 = 0LL;
  BroadcastContextCount = v6->BroadcastContextCount;
  v87 = Current;
  P = 0LL;
  v104 = 0;
  if ( (unsigned int)AllocationCount <= 0x10 )
  {
    Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)v103;
    P = v103;
    if ( (_DWORD)AllocationCount )
    {
      memset(v103, 0, 8 * AllocationCount);
      Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)P;
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / AllocationCount < 8 )
    {
      goto LABEL_7;
    }
    Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * AllocationCount, 'KgxD');
    P = Pool2;
  }
  v104 = AllocationCount;
LABEL_7:
  v83 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v14 = v6->AllocationCount;
  v15 = 0LL;
  v98 = 0LL;
  v100 = 0;
  if ( (unsigned int)v14 > 0x10 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v14 < 8 )
    {
      goto LABEL_15;
    }
    v15 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v14, 'KgxD');
    v98 = v15;
    goto LABEL_13;
  }
  v15 = v99;
  v98 = v99;
  if ( (_DWORD)v14 )
  {
    memset(v99, 0, 8 * v14);
    v15 = v98;
LABEL_13:
    Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)P;
  }
  v100 = v14;
LABEL_15:
  if ( !v15 )
  {
    v98 = 0LL;
    v100 = 0;
    if ( Pool2 != (struct _D3DDDI_ALLOCATIONLIST *)v103 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    return 3221225495LL;
  }
  LODWORD(v17) = 0;
  v86 = BroadcastContextCount + 1;
  if ( (int)(BroadcastContextCount + 1) <= 0 )
  {
LABEL_140:
    if ( v15 != v99 && v15 )
    {
      v68 = v15;
      goto LABEL_134;
    }
LABEL_136:
    v100 = 0;
    v98 = 0LL;
    if ( Pool2 != (struct _D3DDDI_ALLOCATIONLIST *)v103 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return (unsigned int)v17;
  }
  v18 = 0;
  v72 = 0;
  PushLock = (PULONG_PTR)((char *)v87 + 248);
  v19 = 1;
LABEL_22:
  v81 = ((*(_DWORD *)&v6->Flags & 8u) << 12) | 0x100LL;
  v97.pCommand = (char *)v6->pNewCommandBuffer + v6->CommandOffset;
  v97.CommandLength = v6->CommandLength;
  memset(&v97.CommandLength + 1, 0, 100);
  v80 = v18;
  v20 = (__int64)v8[v18];
  v95 = v20;
  if ( (*(_DWORD *)(v20 + 392) & 0x10) != 0 && !v7 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1234;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Hardware context LDA render is not provided with hardware queue array",
      1234LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v98 != v99 && v98 )
    {
      ExFreePoolWithTag(v98, 0);
    }
    v98 = 0LL;
    v100 = 0;
    if ( P != v103 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 3221225473LL;
  }
  v21 = 0;
  v74 = *(_DWORD *)(v20 + 388);
  if ( !v6->AllocationCount )
  {
LABEL_43:
    v31 = v81;
    v71 = 0LL;
    v69 = 1;
    v70 = 0LL;
    while ( 1 )
    {
      v32 = DXGCONTEXT::AcquireDmaBuffer((DXGCONTEXT *)v20, &v70, v94, 0);
      LODWORD(v17) = v32;
      if ( v32 < 0 )
      {
        WdLogSingleEntry2(4LL, v20, v32);
        WdLogGlobalForLineNumber = 1315;
        goto LABEL_125;
      }
      if ( bTracingEnabled )
      {
        if ( (*(_DWORD *)&v6->Flags & 0x20) != 0 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
          {
            goto LABEL_52;
          }
          v34 = (const EVENT_DESCRIPTOR *)&EventRenderKm;
        }
        else
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
          {
            goto LABEL_52;
          }
          v34 = (const EVENT_DESCRIPTOR *)&EventRender;
        }
        McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, v34, v33, v70);
      }
LABEL_52:
      v75 = 0;
      v88.QuadPart = 0LL;
      v76 = 0LL;
      v84 = 0LL;
      CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)v82, v89, 1);
      v35 = v82[0];
      if ( !v82[0] )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 1340;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate VidSchSubmitData",
          1340LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v17) = -1073741801;
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v82);
        goto LABEL_125;
      }
      v36 = v77->AllocationCount;
      v96 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v82[0] + 200);
      v37 = VIDMM_EXPORT::VidMmReferenceDmaBuffer(
              v73,
              v70,
              v83,
              v36,
              1,
              1,
              &v75,
              &v88,
              &v76,
              &v84,
              (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v82[0] + 200),
              (struct DXGALLOCATION **)v15);
      LODWORD(v17) = v37;
      if ( v37 < 0 )
      {
        WdLogSingleEntry2(3LL, v20, v37);
        WdLogGlobalForLineNumber = 1376;
        if ( v71 )
        {
          CleanupSubmittedPrimaries((struct DXGCONTEXT *)v20, (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v35 + 200));
        }
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v82);
LABEL_125:
        v19 = 0;
LABEL_126:
        v66 = v70;
        if ( v70 )
        {
          v67 = v73;
          if ( v71 )
          {
            VIDMM_EXPORT::VidMmEndDmaBufferCPUAccess(v73, v70);
            v66 = v70;
          }
          if ( v19 )
          {
            VIDMM_EXPORT::VidMmUnreferenceDmaBuffer(v67, v66);
            v66 = v70;
          }
          VIDMM_EXPORT::VidMmReleaseDmaBuffer(v67, v66);
        }
        v68 = v98;
        if ( v98 == v99 || !v98 )
        {
          goto LABEL_135;
        }
LABEL_134:
        ExFreePoolWithTag(v68, 0);
LABEL_135:
        Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)P;
        goto LABEL_136;
      }
      VIDMM_EXPORT::VidMmBeginDmaBufferCPUAccess(v73, v70, &v71);
      v81 = (__int64)v71;
      v97.pDmaBuffer = v71;
      v97.DmaSize = VIDMM_EXPORT::VidMmGetDmaBufferLength(v73, v70);
      v97.pAllocationList = VIDMM_EXPORT::VidMmGetDmaAllocationList(v73, v70);
      v74 = v77->AllocationCount;
      v97.AllocationListSize = v74;
      DmaPrivateData = (void *)VIDMM_EXPORT::VidMmGetDmaPrivateData(v73, v70);
      DmaBufferPrivateDataSize = *(_DWORD *)(v20 + 208);
      v97.DmaBufferSegmentId = v75;
      v97.DmaBufferPhysicalAddress = v88;
      v97.pDmaBufferPrivateData = DmaPrivateData;
      v97.DmaBufferPrivateDataSize = DmaBufferPrivateDataSize;
      if ( HIBYTE(v69) )
      {
        v40 = DXGCONTEXT::SignalRenderKmMonitoredFence(&v97, (struct DXGCONTEXT *)v20, v78[v80], v76);
        v17 = v40;
        if ( v40 == -1071775743 )
        {
          WdLogSingleEntry5(0LL, 275LL, 40LL, v20, 0LL, 0LL);
          WdLogGlobalForLineNumber = 1413;
LABEL_101:
          WdLogSingleEntry2(3LL, v20, v17);
          WdLogGlobalForLineNumber = 1420;
          if ( v71 )
          {
            CleanupSubmittedPrimaries((struct DXGCONTEXT *)v20, (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v35 + 200));
          }
          goto LABEL_103;
        }
        if ( v40 < 0 )
        {
          goto LABEL_101;
        }
        AllocationListSize = v97.AllocationListSize;
        DmaBufferPrivateDataSize = v97.DmaBufferPrivateDataSize;
        DmaPrivateData = v97.pDmaBufferPrivateData;
        pDmaBuffer = v97.pDmaBuffer;
        HIBYTE(v69) = 0;
      }
      else
      {
        pDmaBuffer = (void *)v81;
        AllocationListSize = v74;
      }
      if ( (_BYTE)v69 )
      {
        memset(&v92.DmaBufferGpuVirtualAddress, 0, 24);
        v92.pDmaBuffer = pDmaBuffer;
        v92.pCommand = (char *)v77->pNewCommandBuffer + v77->CommandOffset;
        v92.CommandLength = v77->CommandLength;
        *(&v92.CommandLength + 1) = 0;
        v92.DmaBufferGpuVirtualAddress = v76;
        v92.DmaSize = v97.DmaSize;
        *(&v92.DmaBufferPrivateDataSize + 1) = 0;
        v92.pAllocationList = v97.pAllocationList;
        v92.AllocationListSize = AllocationListSize;
        v92.MultipassOffset = v97.MultipassOffset;
        v92.pDmaBufferPrivateData = DmaPrivateData;
        v92.DmaBufferPrivateDataSize = DmaBufferPrivateDataSize;
        v43 = ADAPTER_RENDER::DdiRenderGdi(v89, *(void **)(v20 + 184), &v92);
        LODWORD(v17) = v43;
        if ( (int)(v43 + 0x80000000) >= 0 && v43 != -1071775743 )
        {
          WdLogSingleEntry2(3LL, v20, v43);
          WdLogGlobalForLineNumber = 1453;
          goto LABEL_105;
        }
        v97.pDmaBuffer = v92.pDmaBuffer;
        v44 = v43 == -1071775743;
        v97.pDmaBufferPrivateData = v92.pDmaBufferPrivateData;
        v97.MultipassOffset = v92.MultipassOffset;
        LOBYTE(v69) = v44;
        if ( (*(_DWORD *)(v20 + 392) & 0x10) != 0 )
        {
          v97.DmaBufferPrivateDataSize = v92.DmaBufferPrivateDataSize;
          v97.DmaSize = v92.DmaSize;
          LODWORD(v17) = DXGHWQUEUE::EnsureKmSubmissionProgressSyncObject(v78[v80]);
          if ( (int)v17 < 0 )
          {
            goto LABEL_105;
          }
          v45 = v80;
          v46 = v78;
          ++*((_QWORD *)v78[v80] + 13);
          if ( !*(_BYTE *)(v20 + 296) )
          {
            v47 = DXGCONTEXT::SignalRenderKmMonitoredFence(&v97, (struct DXGCONTEXT *)v20, v46[v45], v76);
            LODWORD(v17) = v47;
            if ( v47 == -1071775743 )
            {
              HIBYTE(v69) = 1;
              goto LABEL_69;
            }
            if ( v47 < 0 )
            {
              WdLogSingleEntry2(3LL, v20, v47);
              WdLogGlobalForLineNumber = 1493;
LABEL_105:
              if ( v71 )
              {
                v61 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v35 + 200);
                goto LABEL_107;
              }
LABEL_103:
              CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v82);
              goto LABEL_126;
            }
          }
        }
        LOBYTE(v69) = v44;
      }
LABEL_69:
      v48 = VIDMM_EXPORT::VidMmGetDmaPrivateData(v73, v70);
      v49 = LODWORD(v97.pDmaBufferPrivateData) - v48;
      v50 = LODWORD(v97.pDmaBuffer) - (_DWORD)v71;
      VIDMM_EXPORT::VidMmEndDmaBufferCPUAccess(v73, v70);
      v71 = 0LL;
      *(_QWORD *)v35 = v31;
      *(_DWORD *)v35 |= 0x8000000u;
      *((_QWORD *)v35 + 5) = v76;
      v51 = v70;
      *((_DWORD *)v35 + 13) = v50;
      v19 = 1;
      *((_QWORD *)v35 + 1) = v51;
      *((_DWORD *)v35 + 12) = 0;
      *((_QWORD *)v35 + 7) = 0LL;
      *((_QWORD *)v35 + 8) = 0LL;
      *((_DWORD *)v35 + 19) = v49;
      *((_DWORD *)v35 + 18) = 0;
      if ( v84 )
      {
        v52 = 1;
        v53 = &v84;
      }
      else
      {
        v52 = 0;
        v53 = 0LL;
      }
      *((_QWORD *)v35 + 43) = v53;
      *((_DWORD *)v35 + 88) = v52;
      if ( (*(_DWORD *)(v20 + 392) & 0x10) != 0 )
      {
        v54 = v78;
        v55 = v80;
        *((_QWORD *)v35 + 62) = *((_QWORD *)v78[v80] + 13);
        *((_DWORD *)v35 + 126) = 0;
        *((_QWORD *)v35 + 65) = *(_QWORD *)(*((_QWORD *)v54[v55] + 12) + 64LL);
        v56 = v85;
        *((_QWORD *)v35 + 64) = *(_QWORD *)(*((_QWORD *)v54[v55] + 12) + 48LL);
        v57 = VIDSCH_EXPORT::VidSchSubmitCommandToHwQueue(v56, *((struct VIDSCH_HW_QUEUE **)v54[v55] + 6), v35);
      }
      else
      {
        v57 = VIDSCH_EXPORT::VidSchSubmitCommand(v85, *(struct _VIDSCH_CONTEXT **)(v20 + 256), v35);
      }
      v58 = v57;
      if ( v57 < 0 )
      {
        v62 = v72;
        if ( v72 >= 0 )
        {
          v63 = v90;
          v64 = v85;
          do
          {
            v65 = v63[v62];
            if ( (*((_DWORD *)v65 + 98) & 0x10) == 0 )
            {
              VIDSCH_EXPORT::VidSchFlushPendingCommand(v64, *((struct _VIDSCH_CONTEXT **)v65 + 32));
            }
            --v62;
          }
          while ( v62 >= 0 );
          v20 = v95;
        }
        WdLogSingleEntry2(3LL, v20, v58);
        LODWORD(v17) = v58;
        WdLogGlobalForLineNumber = 1594;
        if ( v71 )
        {
          v61 = v96;
LABEL_107:
          CleanupSubmittedPrimaries((struct DXGCONTEXT *)v20, v61);
        }
        goto LABEL_103;
      }
      v70 = 0LL;
      if ( v71 )
      {
        CleanupSubmittedPrimaries((struct DXGCONTEXT *)v20, (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v35 + 200));
      }
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v82);
      v6 = v77;
      if ( !v69 )
      {
        v18 = v72 + 1;
        v72 = v18;
        if ( v18 < v86 )
        {
          v7 = v78;
          v8 = v90;
          goto LABEL_22;
        }
        Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)P;
        v15 = v98;
        goto LABEL_140;
      }
    }
  }
  while ( 1 )
  {
    v83[v21] = v6->pNewAllocationList[v21];
    *(_QWORD *)&v15[8 * v21] = v93[v21];
    if ( !v18 )
    {
      goto LABEL_42;
    }
    hAllocation = v6->pNewAllocationList[v21].hAllocation;
    DXGPUSHLOCK::AcquireShared(PushLock);
    v23 = (hAllocation >> 6) & 0xFFFFFF;
    if ( v23 < *((_DWORD *)v87 + 74) )
    {
      v24 = *((_QWORD *)v87 + 35);
      v25 = *(_DWORD *)(v24 + 16LL * v23 + 8);
      if ( hAllocation >> 30 == ((v25 >> 5) & 3) && (v25 & 0x2000) == 0 )
      {
        v26 = v25 & 0x1F;
        if ( v26 )
        {
          if ( v26 == 5 )
          {
            v27 = *(_EX_RUNDOWN_REF **)(v24 + 16LL * v23);
            goto LABEL_34;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v27 = 0LL;
LABEL_34:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v79, v27);
    v28 = PushLock;
    _InterlockedDecrement((volatile signed __int32 *)v87 + 66);
    ExReleasePushLockSharedEx(v28, 0);
    KeLeaveCriticalRegion();
    if ( !v79 )
    {
      break;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v79[1].Count + 16) + 16LL) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL)
                                                                         + 16LL) )
    {
      WdLogSingleEntry3(2LL, *(_QWORD *)(v20 + 16), (__int64)v79, -1073741811LL);
      WdLogGlobalForLineNumber = 1266;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        *(_QWORD *)(v20 + 16),
        (__int64)v79,
        -1073741811LL,
        0LL,
        0LL);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v79);
      if ( v98 != v99 && v98 )
      {
        ExFreePoolWithTag(v98, 0);
      }
      v59 = P;
      v60 = P == v103;
      goto LABEL_96;
    }
    Count = v79[5].Count;
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v101, (struct DXGFASTMUTEX *const)(Count + 80), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v101);
    v30 = *(_QWORD *)(Count + 24);
    if ( v30 )
    {
      while ( ((*(_DWORD *)(v30 + 72) >> 12) & 0x3F) != v74 )
      {
        v30 = *(_QWORD *)(v30 + 64);
        if ( !v30 )
        {
          goto LABEL_41;
        }
      }
      v83[v21].hAllocation = *(_DWORD *)(v30 + 16);
      *(_QWORD *)&v15[8 * v21] = v30;
    }
LABEL_41:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v101);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v79);
    v18 = v72;
LABEL_42:
    if ( ++v21 >= v6->AllocationCount )
    {
      goto LABEL_43;
    }
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 1257;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The allocation handle is invalid",
    1257LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v79);
  if ( v98 != v99 && v98 )
  {
    ExFreePoolWithTag(v98, 0);
  }
  v59 = P;
  v60 = P == v103;
LABEL_96:
  v100 = 0;
  v98 = 0LL;
  if ( !v60 && v59 )
  {
    ExFreePoolWithTag(v59, 0);
  }
  return 3221225485LL;
}
