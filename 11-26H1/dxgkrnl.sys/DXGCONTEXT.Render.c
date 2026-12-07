/*
 * XREFs of ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DxgkRender
 * Callees:
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?CleanupSubmittedPrimaries@@YAXPEAVDXGCONTEXT@@PEAUVIDMM_PRIMARIES_REFERENCES@@@Z
 *     ?DdiRender@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDER@@@Z
 *     ?DdiRenderGdi@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDERGDI@@@Z
 *     ?DdiRenderKm@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDER@@@Z
 *     ?DisableDdiRenderAllocationList@DXGCONTEXT@@QEAAEXZ
 *     ?EnsureKmSubmissionProgressSyncObject@DXGHWQUEUE@@QEAAJXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeSubmitData@CVidSchSubmitData@@QEAAXXZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     ?SignalRenderKmMonitoredFence@DXGCONTEXT@@CAJPEAU_DXGKARG_RENDER@@PEAV1@PEAVDXGHWQUEUE@@_K@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?VidMmEndDmaBufferCPUAccess@VIDMM_EXPORT@@QEAAXPEBUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaPatchLocationList@VIDMM_EXPORT@@QEAAPEAU_D3DDDI_PATCHLOCATIONLIST@@PEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmUnreferenceDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     ?VidSchFlushPendingCommand@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@H@Z
 *     ?WaitForQueuedPresentLimit@DXGCONTEXT@@QEAAJIEPEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0ppqx_EtwWriteTransfer
 *     McTemplateK0ppxppttqddddddddq_EtwWriteTransfer
 *     McTemplateK0pxq_EtwWriteTransfer
 *     memmove
 *     memset
 *     TraceDxgkPatchLocationList
 */

__int64 __fastcall DXGCONTEXT::Render(
        DXGCONTEXT *this,
        struct _D3DKMT_RENDER *a2,
        struct COREDEVICEACCESS *a3,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a4,
        struct DXGCONTEXT **a5,
        struct DXGALLOCATION **a6,
        struct DXGHWQUEUE **a7)
{
  struct COREDEVICEACCESS *v8; // r15
  int v10; // eax
  D3DKMT_RENDERFLAGS Flags; // eax
  ULONG BroadcastContextCount; // esi
  unsigned int v13; // r14d
  char *pNewCommandBuffer; // rcx
  __int64 v15; // rbx
  bool v16; // r12
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rsi
  D3DKMT_RENDERFLAGS v22; // eax
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // r14
  __int64 v26; // rax
  UINT v27; // r10d
  D3DDDI_ALLOCATIONLIST *pNewAllocationList; // rdx
  int v29; // eax
  char v30; // r15
  __int64 v31; // r8
  struct DXGGLOBAL *Global; // rax
  unsigned int AllocationListSize; // ecx
  __int64 v34; // rsi
  struct DXGALLOCATION **v35; // rbx
  int v36; // eax
  int v37; // ecx
  __int64 v38; // rax
  _QWORD *v39; // r10
  __int64 v40; // rax
  UINT AllocationCount; // r9d
  unsigned int v42; // r15d
  int v43; // r8d
  int v44; // eax
  _QWORD *v45; // rcx
  int v46; // r15d
  __int64 result; // rax
  struct DXGCONTEXT *v48; // rcx
  int v49; // eax
  int v50; // ebx
  struct DXGHWQUEUE **v51; // rcx
  int v52; // eax
  struct DXGHWQUEUE **v53; // rdx
  int v54; // eax
  const EVENT_DESCRIPTOR *v55; // rdx
  int v56; // eax
  unsigned int v57; // ebx
  UINT64 PresentHistoryToken; // rax
  int v59; // eax
  int v60; // eax
  unsigned int v61; // ecx
  int v62; // eax
  size_t v63; // r8
  void *v64; // rcx
  struct _D3DDDI_PATCHLOCATIONLIST *DmaPatchLocationList; // rax
  int v66; // ecx
  int v67; // ebx
  struct DXGCONTEXT **v68; // r15
  int v69[2]; // [rsp+20h] [rbp-100h]
  union _LARGE_INTEGER *v70; // [rsp+28h] [rbp-F8h]
  char v71; // [rsp+A0h] [rbp-80h]
  int v72; // [rsp+A4h] [rbp-7Ch]
  char v73; // [rsp+A8h] [rbp-78h]
  struct VIDMM_DMA_BUFFER *v74; // [rsp+B0h] [rbp-70h] BYREF
  int v75; // [rsp+B8h] [rbp-68h]
  signed int v76; // [rsp+BCh] [rbp-64h]
  struct VIDMM_PRIMARIES_REFERENCES *v77; // [rsp+C0h] [rbp-60h]
  UINT v78; // [rsp+C8h] [rbp-58h] BYREF
  unsigned __int64 v79; // [rsp+D0h] [rbp-50h] BYREF
  void *v80; // [rsp+D8h] [rbp-48h] BYREF
  _QWORD v81[2]; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v82; // [rsp+F0h] [rbp-30h]
  struct DXGHWQUEUE **v83; // [rsp+F8h] [rbp-28h]
  int v84; // [rsp+100h] [rbp-20h]
  int v85; // [rsp+104h] [rbp-1Ch]
  _QWORD *v86; // [rsp+108h] [rbp-18h] BYREF
  struct DXGCONTEXT **v87; // [rsp+110h] [rbp-10h]
  struct COREDEVICEACCESS *v88; // [rsp+118h] [rbp-8h]
  struct _DXGKARG_RENDER Src; // [rsp+120h] [rbp+0h] BYREF
  LARGE_INTEGER v90; // [rsp+190h] [rbp+70h] BYREF
  struct DXGALLOCATION **v91; // [rsp+198h] [rbp+78h]
  struct _DXGKARG_RENDERGDI v92; // [rsp+1A0h] [rbp+80h] BYREF
  struct DXGADAPTERSTOPRESETLOCKSHARED *v93; // [rsp+1F0h] [rbp+D0h]
  struct _D3DKMT_PRESENTHISTORYTOKEN v94; // [rsp+200h] [rbp+E0h] BYREF

  v87 = a5;
  v8 = a3;
  v91 = a6;
  v10 = *((_DWORD *)this + 98);
  v93 = a4;
  v88 = a3;
  v83 = a7;
  if ( (v10 & 0x10) != 0 && !a7 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 494;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Hardware context render is not provided with hardware queue array",
      494LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  if ( (v10 & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 501;
    return result;
  }
  Flags = a2->Flags;
  BroadcastContextCount = a2->BroadcastContextCount;
  v13 = ((*(_BYTE *)&Flags & 8) << 12) | 0x100;
  v82 = v13;
  if ( (*(_BYTE *)&Flags & 0x10) == 0
    || (LOBYTE(v13) = -96,
        LODWORD(v82) = ((*(_BYTE *)&Flags & 8) << 12) | 0x1A0,
        v56 = DXGCONTEXT::WaitForQueuedPresentLimit(this, 0, 1, a3),
        v57 = v56,
        v56 >= 0) )
  {
    v73 = 1;
    v72 = BroadcastContextCount + 1;
    if ( (*(_DWORD *)&a2->Flags & 0x20) != 0 )
    {
      pNewCommandBuffer = (char *)a2->pNewCommandBuffer;
    }
    else
    {
      pNewCommandBuffer = (char *)*((_QWORD *)this + 7);
    }
    Src.pCommand = &pNewCommandBuffer[a2->CommandOffset];
    Src.CommandLength = a2->CommandLength;
    memset(&Src.CommandLength + 1, 0, 100);
    v15 = v82;
    v84 = v13 & 0x20;
    v80 = 0LL;
    v71 = 0;
    v16 = 1;
    while ( 2 )
    {
      v74 = 0LL;
      v17 = DXGCONTEXT::AcquireDmaBuffer(this, &v74, v8, 0);
      LODWORD(v21) = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry2(4LL, (__int64)this, v17);
        WdLogGlobalForLineNumber = 570;
        break;
      }
      if ( bTracingEnabled )
      {
        v22 = a2->Flags;
        if ( (*(_BYTE *)&v22 & 0x10) != 0 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
          {
            McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(v19, v18, v20, 0LL, v74);
          }
        }
        else
        {
          if ( (*(_BYTE *)&v22 & 0x20) == 0 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
            {
              goto LABEL_12;
            }
            v55 = (const EVENT_DESCRIPTOR *)&EventRender;
            goto LABEL_92;
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            v55 = (const EVENT_DESCRIPTOR *)&EventRenderKm;
LABEL_92:
            McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, v55, v20, v74);
          }
        }
      }
LABEL_12:
      v23 = *((_QWORD *)this + 2);
      v78 = 0;
      v90.QuadPart = 0LL;
      v79 = 0LL;
      v86 = 0LL;
      v81[1] = *(_QWORD *)(v23 + 16);
      v81[0] = 0LL;
      CVidSchSubmitData::InitializeSubmitData((CVidSchSubmitData *)v81);
      v25 = v81[0];
      if ( v81[0] )
      {
        if ( (*((_DWORD *)this + 56) & 1) != 0
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3144LL) & 2) != 0
          && (*(_DWORD *)&a2->Flags & 0x20) == 0 )
        {
          LODWORD(v21) = 0;
          v77 = 0LL;
          v30 = 0;
LABEL_19:
          (*(void (__fastcall **)(struct VIDMM_DMA_BUFFER *, void **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                             + 760LL)
                                                                                 + 8LL)
                                                                     + 488LL))(
            v74,
            &v80);
          Src.pDmaBuffer = v80;
          Src.DmaSize = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL)
                                                                                         + 8LL)
                                                                             + 504LL))(v74);
          Src.pDmaBufferPrivateData = (void *)(*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL) + 536LL))(v74);
          Src.DmaBufferPrivateDataSize = *((_DWORD *)this + 52);
          if ( !v71 )
          {
            goto LABEL_20;
          }
          v62 = DXGCONTEXT::SignalRenderKmMonitoredFence(&Src, this, *v83, v79);
          v21 = v62;
          if ( v62 == -1071775743 )
          {
            WdLogSingleEntry5(0LL, 275LL, 40LL, (__int64)this, 0LL, 0LL);
            WdLogGlobalForLineNumber = 690;
          }
          else if ( v62 >= 0 )
          {
            v71 = 0;
LABEL_20:
            if ( !v16 )
            {
              goto LABEL_40;
            }
            if ( !DXGCONTEXT::DisableDdiRenderAllocationList(this) || (*(_DWORD *)&a2->Flags & 0x20) != 0 )
            {
              Src.pAllocationList = (DXGK_ALLOCATIONLIST *)(*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL) + 528LL))(v74);
              Src.AllocationListSize = a2->AllocationCount;
              Src.pPatchLocationListIn = (D3DDDI_PATCHLOCATIONLIST *)*((_QWORD *)this + 15);
              Src.PatchLocationListInSize = a2->PatchLocationCount;
              Src.pPatchLocationListOut = (D3DDDI_PATCHLOCATIONLIST *)(*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL) + 520LL))(v74);
              Src.PatchLocationListOutSize = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL)
                                                                                                  + 512LL))(v74);
              Global = DXGGLOBAL::GetGlobal();
              if ( (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                                      (struct DXGGLOBAL *)((char *)Global + 1668),
                                      *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
              {
                memmove(*((void **)this + 8), Src.pCommand, *((_QWORD *)this + 6));
                v63 = *((_QWORD *)this + 14);
                v64 = (void *)*((_QWORD *)this + 16);
                Src.pCommand = (const void *)*((_QWORD *)this + 8);
                memmove(v64, Src.pPatchLocationListIn, v63);
                Src.pPatchLocationListIn = (D3DDDI_PATCHLOCATIONLIST *)*((_QWORD *)this + 16);
              }
              AllocationListSize = Src.AllocationListSize;
            }
            else
            {
              AllocationListSize = 0;
              Src.pAllocationList = 0LL;
              Src.AllocationListSize = 0;
              Src.pPatchLocationListIn = 0LL;
              Src.PatchLocationListInSize = 0;
              Src.pPatchLocationListOut = 0LL;
              Src.PatchLocationListOutSize = 0;
            }
            Src.DmaBufferSegmentId = v78;
            Src.DmaBufferPhysicalAddress = v90;
            if ( (*(_DWORD *)&a2->Flags & 0x20) != 0 )
            {
              if ( *((_BYTE *)this + 434) )
              {
                v92.pCommand = (char *)a2->pNewCommandBuffer + a2->CommandOffset;
                v92.CommandLength = a2->CommandLength;
                *(&v92.CommandLength + 1) = 0;
                v92.pDmaBuffer = Src.pDmaBuffer;
                *(&v92.DmaSize + 1) = 0;
                v92.DmaSize = Src.DmaSize;
                v92.pDmaBufferPrivateData = Src.pDmaBufferPrivateData;
                *(&v92.DmaBufferPrivateDataSize + 1) = 0;
                v92.DmaBufferPrivateDataSize = Src.DmaBufferPrivateDataSize;
                v92.pAllocationList = Src.pAllocationList;
                v92.MultipassOffset = Src.MultipassOffset;
                v92.DmaBufferGpuVirtualAddress = v79;
                v92.AllocationListSize = AllocationListSize;
                if ( bTracingEnabled )
                {
                  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                  {
                    LODWORD(v70) = AllocationListSize;
                    McTemplateK0pxq_EtwWriteTransfer(
                      (REGHANDLE *)&DxgkControlGuid_Context,
                      &RenderGdi,
                      v31,
                      this,
                      v79,
                      v70);
                    AllocationListSize = Src.AllocationListSize;
                  }
                  v34 = 0LL;
                  if ( AllocationListSize )
                  {
                    v35 = v91;
                    do
                    {
                      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                      {
                        LODWORD(v70) = *(_DWORD *)&Src.pAllocationList[v34].8 & 1;
                        McTemplateK0ppqx_EtwWriteTransfer(
                          (REGHANDLE *)&DxgkControlGuid_Context,
                          (__int64)Src.pAllocationList,
                          3 * v34,
                          v35[v34],
                          Src.pAllocationList[v34].hDeviceSpecificAllocation,
                          v70,
                          Src.pAllocationList[v34].PhysicalAddress.QuadPart);
                        AllocationListSize = Src.AllocationListSize;
                      }
                      v34 = (unsigned int)(v34 + 1);
                    }
                    while ( (unsigned int)v34 < AllocationListSize );
                    v15 = v82;
                  }
                }
                LODWORD(v21) = ADAPTER_RENDER::DdiRenderGdi(
                                 *(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL),
                                 *((void **)this + 23),
                                 &v92);
                Src.pDmaBuffer = v92.pDmaBuffer;
                Src.pDmaBufferPrivateData = v92.pDmaBufferPrivateData;
                Src.MultipassOffset = v92.MultipassOffset;
                if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
                {
                  Src.DmaBufferPrivateDataSize = v92.DmaBufferPrivateDataSize;
                  Src.DmaSize = v92.DmaSize;
                }
LABEL_38:
                if ( (int)(v21 + 0x80000000) >= 0 && (_DWORD)v21 != -1071775743 )
                {
                  WdLogSingleEntry2(3LL, (__int64)this, (int)v21);
                  WdLogGlobalForLineNumber = 817;
LABEL_81:
                  CleanupSubmittedPrimaries(this, v77);
                  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v81);
                  goto LABEL_64;
                }
                goto LABEL_39;
              }
              v54 = ADAPTER_RENDER::DdiRenderKm(
                      *(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL),
                      *((void **)this + 23),
                      &Src);
            }
            else
            {
              if ( (*((_DWORD *)this + 56) & 1) != 0
                && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3144LL) & 4) != 0 )
              {
                LODWORD(v21) = 0;
LABEL_39:
                v16 = (_DWORD)v21 == -1071775743;
                if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
                {
                  LODWORD(v21) = DXGHWQUEUE::EnsureKmSubmissionProgressSyncObject(*v83);
                  if ( (int)v21 < 0 )
                  {
                    goto LABEL_81;
                  }
                  v51 = v83;
                  ++*((_QWORD *)*v83 + 13);
                  if ( !*((_BYTE *)this + 296) )
                  {
                    v52 = DXGCONTEXT::SignalRenderKmMonitoredFence(&Src, this, *v51, v79);
                    LODWORD(v21) = v52;
                    if ( v52 == -1071775743 )
                    {
                      v71 = 1;
                    }
                    else if ( v52 < 0 )
                    {
                      WdLogSingleEntry2(3LL, (__int64)this, v52);
                      WdLogGlobalForLineNumber = 850;
                      goto LABEL_81;
                    }
                  }
                }
LABEL_40:
                v36 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL)
                                                                                       + 8LL)
                                                                           + 536LL))(v74);
                v37 = LODWORD(Src.pDmaBufferPrivateData) - v36;
                v75 = LODWORD(Src.pDmaBuffer) - (_DWORD)v80;
                v38 = *((_QWORD *)this + 2);
                v85 = v37;
                (*(void (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 16) + 760LL)
                                                                              + 8LL)
                                                                  + 496LL))(v74);
                v80 = 0LL;
                if ( DXGCONTEXT::DisableDdiRenderAllocationList(this) )
                {
                  v42 = (unsigned int)v39;
                  AllocationCount = (unsigned int)v39;
                }
                else
                {
                  v40 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL)
                                                                                         + 8LL)
                                                                             + 520LL))(v74);
                  AllocationCount = a2->AllocationCount;
                  v42 = -1431655765 * (((__int64)Src.pPatchLocationListOut - v40) >> 3);
                  v76 = AllocationCount;
                  if ( (qword_1401684C0 & 0x10) != 0 )
                  {
                    DmaPatchLocationList = VIDMM_EXPORT::VidMmGetDmaPatchLocationList(
                                             *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                             v74);
                    TraceDxgkPatchLocationList((__int64)this, (__int64)v74, v42, (__int64)DmaPatchLocationList);
                    AllocationCount = v76;
                  }
                  v39 = 0LL;
                }
                *(_QWORD *)v25 = v15;
                if ( *((_BYTE *)this + 434) != (_BYTE)v39 )
                {
                  *(_DWORD *)v25 |= 0x8000000u;
                  *(_QWORD *)(v25 + 40) = v79;
                }
                if ( v84 == (_DWORD)v39 )
                {
                  v43 = v72;
                }
                else
                {
                  if ( v16 || (v66 = (int)v39, v71 != (_BYTE)v39) )
                  {
                    v66 = 64;
                  }
                  v43 = v72;
                  v60 = 2048;
                  v61 = *(_DWORD *)v25 & 0xFFFFFBBF | v66 & 0xFFFFFBFF;
                  if ( v72 > 1 )
                  {
                    v60 = 3072;
                  }
                  *(_DWORD *)v25 = v60 | v61;
                  if ( *(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                            + 16LL)
                                                                                + 16LL) )
                  {
                    *(_DWORD *)(v25 + 116) = (_DWORD)v39;
                  }
                }
                *(_QWORD *)(v25 + 8) = v74;
                *(_DWORD *)(v25 + 52) = v75;
                *(_DWORD *)(v25 + 76) = v85;
                *(_DWORD *)(v25 + 48) = (_DWORD)v39;
                *(_DWORD *)(v25 + 60) = AllocationCount;
                *(_DWORD *)(v25 + 56) = (_DWORD)v39;
                *(_DWORD *)(v25 + 68) = v42;
                *(_DWORD *)(v25 + 64) = (_DWORD)v39;
                *(_DWORD *)(v25 + 72) = (_DWORD)v39;
                if ( v86 == v39 )
                {
                  v44 = (int)v39;
                  v45 = v39;
                }
                else
                {
                  v44 = 1;
                  v45 = &v86;
                }
                *(_QWORD *)(v25 + 344) = v45;
                v46 = (int)v39;
                *(_DWORD *)(v25 + 352) = v44;
                while ( 1 )
                {
                  v75 = v46;
                  if ( v46 >= v43 )
                  {
                    break;
                  }
                  if ( *((struct _KTHREAD **)v87[v46] + 56) != KeGetCurrentThread() )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 955;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"pBroadcastContext[i]->GetContextLock()->IsExclusiveOwner()",
                      955LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    LODWORD(v39) = 0;
                  }
                  v48 = v87[v46];
                  if ( (*((_DWORD *)v48 + 98) & 0x10) != 0 )
                  {
                    v53 = v83;
                    *(_QWORD *)(v25 + 496) = *((_QWORD *)*v83 + 13);
                    *(_DWORD *)(v25 + 504) = (_DWORD)v39;
                    *(_QWORD *)(v25 + 520) = *(_QWORD *)(*((_QWORD *)*v53 + 12) + 64LL);
                    *(_QWORD *)(v25 + 512) = *(_QWORD *)(*((_QWORD *)*v53 + 12) + 48LL);
                    v49 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                             + 736LL)
                                                                                 + 8LL)
                                                                     + 456LL))(
                            *((_QWORD *)*v53 + 6),
                            v25);
                  }
                  else
                  {
                    v49 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                             + 736LL)
                                                                                 + 8LL)
                                                                     + 448LL))(
                            *((_QWORD *)v48 + 32),
                            v25);
                  }
                  LODWORD(v39) = 0;
                  v76 = v49;
                  if ( v49 < 0 )
                  {
                    if ( (*((_DWORD *)this + 98) & 0x10) == 0 )
                    {
                      v67 = v46;
                      if ( v46 >= 0 )
                      {
                        v68 = v87;
                        do
                        {
                          VIDSCH_EXPORT::VidSchFlushPendingCommand(
                            *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
                            *((struct _VIDSCH_CONTEXT **)v68[v67--] + 32));
                        }
                        while ( v67 >= 0 );
                        v46 = v75;
                      }
                    }
                    v50 = v72;
                    do
                    {
                      VIDMM_EXPORT::VidMmUnreferenceDmaBuffer(
                        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                        v74);
                      VIDMM_EXPORT::VidMmReleaseDmaBuffer(
                        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                        v74);
                      ++v46;
                    }
                    while ( v46 < v72 );
                    v30 = 0;
                    v74 = 0LL;
                    WdLogSingleEntry2(3LL, (__int64)this, v76);
                    WdLogGlobalForLineNumber = 1018;
                    CleanupSubmittedPrimaries(this, v77);
                    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v81);
                    goto LABEL_65;
                  }
                  *(_DWORD *)v25 &= ~0x800u;
                  v43 = v72;
                  ++v46;
                }
                v74 = 0LL;
                v73 = 0;
                CleanupSubmittedPrimaries(this, 0LL);
                CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v81);
                v8 = v88;
                if ( v71 || v16 )
                {
                  continue;
                }
                if ( (*(_DWORD *)&a2->Flags & 0x10) != 0 )
                {
                  memset(&v94, 0, sizeof(v94));
                  PresentHistoryToken = a2->PresentHistoryToken;
                  v94.Model = D3DKMT_PM_REDIRECTED_VISTABLT;
                  v94.Token.Flip.FenceValue = PresentHistoryToken;
                  v59 = SubmitPresentHistoryToken(&v94, (DXGADAPTER **)v88, v93, 0LL, 0, 0LL, 0LL, 0LL, this, 0LL, 0LL);
                  LODWORD(v21) = v59;
                  if ( (int)(v59 + 0x80000000) >= 0 && v59 != -1073741130 )
                  {
                    WdLogSingleEntry2(3LL, (__int64)this, v59);
                    WdLogGlobalForLineNumber = 1074;
                    LODWORD(v21) = 0;
                  }
                }
                return (unsigned int)v21;
              }
              v54 = ADAPTER_RENDER::DdiRender(
                      *(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL),
                      *((void **)this + 23),
                      &Src);
            }
            LODWORD(v21) = v54;
            goto LABEL_38;
          }
          WdLogSingleEntry2(3LL, (__int64)this, v21);
          WdLogGlobalForLineNumber = 697;
          CleanupSubmittedPrimaries(this, v77);
          CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v81);
          goto LABEL_64;
        }
        v26 = *((_QWORD *)this + 2);
        v27 = a2->AllocationCount;
        v77 = (struct VIDMM_PRIMARIES_REFERENCES *)(v81[0] + 200LL);
        if ( (*(_DWORD *)&a2->Flags & 0x20) != 0 )
        {
          pNewAllocationList = a2->pNewAllocationList;
        }
        else
        {
          pNewAllocationList = (D3DDDI_ALLOCATIONLIST *)*((_QWORD *)this + 11);
        }
        LOBYTE(v24) = v73;
        v69[0] = v72;
        v29 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *, D3DDDI_ALLOCATIONLIST *, _QWORD, __int64, int *, UINT *, LARGE_INTEGER *, unsigned __int64, _QWORD **, __int64, struct DXGALLOCATION **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 16) + 760LL) + 8LL) + 544LL))(
                v74,
                pNewAllocationList,
                v27,
                v24,
                *(int **)v69,
                &v78,
                &v90,
                (unsigned __int64)&v79 & -(__int64)(*((_BYTE *)this + 434) != 0),
                &v86,
                v81[0] + 200LL,
                v91);
        LODWORD(v21) = v29;
        if ( v29 >= 0 )
        {
          v30 = 1;
          goto LABEL_19;
        }
        WdLogSingleEntry2(3LL, (__int64)this, v29);
        WdLogGlobalForLineNumber = 656;
        CleanupSubmittedPrimaries(this, (struct VIDMM_PRIMARIES_REFERENCES *)(v25 + 200));
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v81);
      }
      else
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 614;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate VidSchSubmitData",
          614LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v21) = -1073741801;
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v81);
      }
      break;
    }
    v30 = 0;
LABEL_64:
    v50 = v72;
LABEL_65:
    if ( !v74 )
    {
      return (unsigned int)v21;
    }
    if ( v80 )
    {
      VIDMM_EXPORT::VidMmEndDmaBufferCPUAccess(
        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
        v74);
    }
    if ( v30 )
    {
      if ( v50 > 0 )
      {
        do
        {
          VIDMM_EXPORT::VidMmUnreferenceDmaBuffer(
            *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
            v74);
          --v50;
        }
        while ( v50 );
        v50 = v72;
        goto LABEL_133;
      }
    }
    else if ( v50 > 0 )
    {
      do
      {
LABEL_133:
        VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL), v74);
        --v50;
      }
      while ( v50 );
    }
    return (unsigned int)v21;
  }
  WdLogSingleEntry2(4LL, (__int64)this, v56);
  result = v57;
  WdLogGlobalForLineNumber = 533;
  return result;
}
