/*
 * XREFs of ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 * Callers:
 *     ?FillAllocationInternal@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 * Callees:
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?MapScratchAreaVaRange@VIDMM_PAGING_PROCESS@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@I_KPEAUVIDMM_GLOBAL_ALLOC@@0I0PEBU_DXGK_ADL@@PEAE0UVIDMM_PAGING_PARAMETERS@@@Z
 *     ?MustFlushTlbOnValidTransition@VIDMM_GLOBAL@@QEAA_NI@Z
 *     ?RecordVaPagingHistoryVirtualFill@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@KPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?SetupForBuildPagingBuffer@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     ?VidMmRecordTransfer@@YAXPEAUVIDMM_GLOBAL_STATISTICS@@_KI@Z
 *     __security_check_cookie
 *     McTemplateK0pppxxq_EtwWriteTransfer
 *     memset
 */

void __fastcall VIDMM_GLOBAL::FillAllocationUsingGpuVa(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        SIZE_T a4,
        unsigned __int64 a5,
        UINT a6,
        const struct VIDMM_SEGMENT_BASE *a7,
        unsigned __int64 a8,
        const struct VIDMM_TRANSFER_PARAMETER *a9)
{
  const struct VIDMM_TRANSFER_PARAMETER *v9; // r12
  struct VIDMM_GLOBAL_ALLOC *v10; // r13
  __int64 v13; // r15
  __int64 v14; // r11
  unsigned __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned __int64 v17; // r9
  unsigned int v18; // esi
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // r8
  int v22; // ebx
  unsigned __int64 v23; // rdx
  int v24; // r10d
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r13
  LARGE_INTEGER *v29; // r12
  struct VIDMM_GLOBAL_ALLOC *v30; // r8
  struct VIDMM_GLOBAL_ALLOC *v31; // rsi
  SIZE_T v32; // r13
  D3DGPU_VIRTUAL_ADDRESS v33; // rax
  int v34; // ebx
  __int64 v35; // rbx
  HANDLE CurrentProcessId; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r13
  __int64 v41; // rcx
  __int64 *v42; // rdx
  __int64 **v43; // rax
  unsigned __int64 v44; // r9
  struct VIDMM_GLOBAL_ALLOC *v45; // rax
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rcx
  int v48; // [rsp+28h] [rbp-D8h]
  __int64 v49; // [rsp+40h] [rbp-C0h]
  _BYTE v50[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v51; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v52; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v53; // [rsp+70h] [rbp-90h]
  unsigned __int64 v54; // [rsp+78h] [rbp-88h]
  SIZE_T v55; // [rsp+80h] [rbp-80h]
  unsigned __int64 v56; // [rsp+88h] [rbp-78h]
  struct VIDMM_GLOBAL_ALLOC *v57; // [rsp+90h] [rbp-70h]
  __int128 v58; // [rsp+98h] [rbp-68h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v60; // [rsp+B0h] [rbp-50h]
  const struct VIDMM_TRANSFER_PARAMETER *v61; // [rsp+B8h] [rbp-48h]
  struct _DXGKARG_BUILDPAGINGBUFFER v62; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v63[2]; // [rsp+200h] [rbp+100h] BYREF
  unsigned __int64 v64; // [rsp+208h] [rbp+108h]

  v9 = a9;
  v10 = a3;
  v57 = a3;
  v13 = a2;
  v61 = a9;
  v55 = a4;
  memset(&v62, 0, sizeof(v62));
  v14 = 0LL;
  if ( g_Feature_IntelligentCarveout )
  {
    a7 = (const struct VIDMM_SEGMENT_BASE *)*((_QWORD *)a9 + 2);
    v15 = *(_QWORD *)a9;
  }
  else
  {
    v15 = a8;
  }
  v16 = *((_DWORD *)this + 1759);
  v17 = 0LL;
  v18 = *((_DWORD *)this + 10288);
  v54 = v15;
  v56 = 0LL;
  v53 = v18;
  if ( v16 )
  {
    if ( v18 >= v16 )
    {
      v18 = v16;
    }
    v53 = v18;
  }
  v19 = a5;
  v60 = a5;
  v50[0] = 0;
  if ( a5 )
  {
    v20 = v18;
    while ( 1 )
    {
      v21 = (unsigned int)v19;
      v22 = 0;
      if ( v19 > v20 )
      {
        v21 = v18;
      }
      v51 = v21;
      if ( g_Feature_IntelligentCarveout )
      {
        v22 = 17;
      }
      v23 = (unsigned int)v21;
      while ( 1 )
      {
        v58 = 0LL;
        v52 = v23;
        if ( g_Feature_IntelligentCarveout )
        {
          v24 = 0;
          if ( a7 )
          {
            v25 = *((_QWORD *)v9 + 3) >> 12;
          }
          else
          {
            LODWORD(v25) = 0;
          }
          v26 = *((_QWORD *)v9 + 5);
          if ( v26 )
          {
            VidMmiInitializeAdlForPfnArray(
              (struct _DXGK_ADL *)&v58,
              (const unsigned __int64 *)(v26 + 8LL * (unsigned int)v25),
              a5 >> 12,
              *((_QWORD *)v9 + 1));
            v17 = v56;
            v21 = v51;
          }
          else
          {
            LODWORD(v58) = (unsigned int)a5 >> 12;
            *((_QWORD *)&v58 + 1) = (*((_QWORD *)v9 + 3) + *(_QWORD *)v9) >> 12;
            DWORD1(v58) = 1;
          }
          if ( a7 && *((_DWORD *)a7 + 25) == 1 )
          {
            v24 = *((unsigned __int16 *)a7 + 32);
          }
          v27 = VIDMM_PAGING_PROCESS::MapScratchAreaVaRange(
                  (__int64)this + 40512,
                  v13,
                  v21,
                  v10,
                  v55,
                  v24,
                  v17,
                  (struct _DXGK_ADL *)&v58,
                  (struct VIDMM_ALLOC *)v50,
                  v14,
                  v22);
        }
        else
        {
          DWORD1(v58) = 1;
          LODWORD(v58) = (unsigned int)a5 >> 12;
          v48 = *((unsigned __int16 *)a7 + 32);
          *((_QWORD *)&v58 + 1) = v15 >> 12;
          v27 = VIDMM_PAGING_PROCESS::MapScratchAreaVaRange(
                  (__int64)this + 40512,
                  v13,
                  v23,
                  v10,
                  v55,
                  v48,
                  0LL,
                  (struct _DXGK_ADL *)&v58,
                  (struct VIDMM_ALLOC *)v50,
                  0LL,
                  v22);
        }
        v59 = v27;
        v28 = v27;
        if ( v27 )
        {
          break;
        }
        VIDMM_GLOBAL::FlushPagingBufferInternal(this, v13, 1u, 0LL, 0LL, 0, 0);
        VIDMM_GLOBAL::FlushScratchGpuVaRanges(this, v13);
        v23 = v52;
        v14 = 0LL;
        v15 = v54;
        v21 = v51;
        v17 = v56;
        v10 = v57;
      }
      v29 = (LARGE_INTEGER *)(v27 + 104);
      if ( VIDMM_GLOBAL::MustFlushTlbOnValidTransition(this, v13) )
      {
        CVirtualAddressAllocator::FlushGpuVaTlb(
          *((CVirtualAddressAllocator **)this + v13 + 5068),
          v13,
          v29->QuadPart,
          *(_QWORD *)(v28 + 112));
      }
      VIDMM_GLOBAL::SetupForBuildPagingBuffer(this, v13, v30, &v62);
      v31 = v57;
      v32 = v52;
      do
      {
        VIDMM_GLOBAL::SetupForBuildPagingBufferIteration(this, v13, v31, &v62);
        v62.Operation = DXGK_OPERATION_VIRTUAL_FILL;
        if ( v31 )
        {
          v33 = *(_QWORD *)(*((_QWORD *)v31 + 49) + 48LL);
        }
        else
        {
          v33 = 0LL;
        }
        v62.UpdateContextAllocation.ContextAllocation = v33;
        v62.Transfer.Source.SegmentId = a6;
        v62.Transfer.TransferSize = v32;
        v62.Transfer.Source.SegmentAddress = *v29;
        v62.Fill.FillSize = v55;
        VIDMM_GLOBAL::RecordVaPagingHistoryVirtualFill(this, &v62, v13, v31);
        v34 = ADAPTER_RENDER::DdiBuildPagingBuffer(*((ADAPTER_RENDER **)this + 2), &v62);
        LODWORD(v52) = v34;
        if ( (byte_14008C2C1 & 0x10) != 0 )
        {
          v35 = *((_QWORD *)this + v13 + 144);
          CurrentProcessId = PsGetCurrentProcessId();
          LODWORD(v49) = 0;
          McTemplateK0pppxxq_EtwWriteTransfer(v38, v37, v39, CurrentProcessId, v31, v35, 0LL, v32, v49);
          v34 = v52;
        }
        VidMmRecordTransfer((VIDMM_GLOBAL *)((char *)this + 7136), v32, 0);
        v63[1] = 0;
        if ( !g_Feature_IntelligentCarveout || a7 )
        {
          v63[0] = (unsigned __int16)(*((_WORD *)a7 + 31) + 1);
        }
        else
        {
          v63[0] = 0;
        }
        v64 = v54;
        v52 = 0LL;
        VIDMM_GLOBAL::CompleteBuildPagingBufferIteration(this, v13, v31, &v62, v34, 0, &v52, v63);
        v14 = 0LL;
      }
      while ( v34 < 0 );
      v40 = v59;
      v18 = v53;
      v41 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8 * v13) + 600LL;
      v42 = (__int64 *)(v59 + 32);
      v43 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)this + 5041) + 8 * v13) + 608LL);
      if ( *v43 != (__int64 *)v41 )
      {
        __fastfail(3u);
      }
      v44 = v56;
      *v42 = v41;
      v42[1] = (__int64)v43;
      *v43 = v42;
      v45 = v57;
      *(_QWORD *)(v41 + 8) = v42;
      v46 = v60;
      v47 = v54;
      *(_QWORD *)(v40 + 48) = *((_QWORD *)v45 + 11);
      v55 += v51;
      v19 = v46 - v51;
      v15 = v51 + v47;
      v60 = v19;
      v17 = v51 + v44;
      v54 = v15;
      v56 = v17;
      if ( !v19 )
      {
        break;
      }
      v9 = v61;
      v20 = v18;
      v10 = v57;
    }
  }
}
