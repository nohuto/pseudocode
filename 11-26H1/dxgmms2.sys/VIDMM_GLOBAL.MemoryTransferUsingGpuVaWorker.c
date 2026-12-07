/*
 * XREFs of ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@21U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@1@Z
 * Callers:
 *     ?MemoryTransferInternal@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?MemoryTransferUsingGpuVa@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 * Callees:
 *     ?ChargeEvictionTransfer@VIDMM_PROCESS@@QEAAXK_K@Z
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?GetGpuMmuCaps@ADAPTER_RENDER@@QEBAPEBUDXGADAPTER_GPUMMUCAPS@@I@Z
 *     ?GetVirtualAddressOfPageTable@CVirtualAddressAllocator@@QEBA_KI_KE@Z
 *     ?MapScratchAreaVaRange@VIDMM_PAGING_PROCESS@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@I_KPEAUVIDMM_GLOBAL_ALLOC@@0I0PEBU_DXGK_ADL@@PEAE0UVIDMM_PAGING_PARAMETERS@@@Z
 *     ?MustFlushTlbOnValidTransition@VIDMM_GLOBAL@@QEAA_NI@Z
 *     ?RecordVaPagingHistoryVirtualTransfer@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?SetupForBuildPagingBuffer@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     ?VidMmRecordTransfer@@YAXPEAUVIDMM_GLOBAL_STATISTICS@@_KI@Z
 *     __security_check_cookie
 *     McTemplateK0pppxxq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::MemoryTransferUsingGpuVaWorker(
        __int64 a1,
        unsigned int a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7,
        unsigned __int64 a8,
        __int64 a9,
        char a10,
        __int64 a11)
{
  __int64 v13; // rcx
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r9
  bool v16; // cf
  unsigned int v17; // eax
  char v18; // r15
  __int64 v19; // r11
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rdx
  __int64 result; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // r12
  unsigned __int64 v26; // rbx
  __int64 v27; // rax
  struct VIDMM_GLOBAL_ALLOC *v28; // rcx
  _QWORD *v29; // rax
  unsigned __int64 v30; // rcx
  _QWORD *v31; // rax
  unsigned __int64 v32; // rcx
  __int64 v33; // rdx
  _QWORD *v34; // r8
  unsigned __int64 v35; // rbx
  unsigned int v36; // eax
  unsigned __int64 v37; // r12
  unsigned __int64 v38; // rsi
  unsigned __int64 *v39; // rdi
  __int64 v40; // r9
  __int64 v41; // r15
  const unsigned __int64 *v42; // rdx
  int v43; // eax
  unsigned __int64 v44; // rcx
  unsigned int v45; // ebx
  __int64 v46; // rax
  char v47; // r10
  unsigned __int64 *v48; // r14
  unsigned __int64 v49; // rdi
  __int64 v50; // r12
  struct VIDMM_GLOBAL_ALLOC *v51; // r15
  const unsigned __int64 *v52; // rdx
  int v53; // eax
  unsigned __int64 v54; // rcx
  __int64 v55; // rbx
  bool MustFlushTlbOnValidTransition; // al
  __int64 v57; // r10
  unsigned __int64 v58; // r9
  unsigned __int64 v59; // r8
  struct VIDMM_GLOBAL_ALLOC *v60; // r8
  unsigned __int64 v61; // rax
  ULONG v62; // eax
  SIZE_T v63; // rbx
  __int64 v64; // rsi
  struct VIDMM_GLOBAL_ALLOC *v65; // rax
  ADAPTER_RENDER *v66; // rcx
  unsigned int v67; // edx
  __int64 v68; // r10
  CVirtualAddressAllocator *v69; // rbx
  unsigned int VirtualAddressOfPageTable; // eax
  int v71; // eax
  __int64 v72; // rcx
  int v73; // esi
  unsigned __int64 v74; // rdx
  __int64 v75; // rax
  unsigned __int64 v76; // rax
  int v77; // esi
  __int64 v78; // rbx
  HANDLE CurrentProcessId; // rax
  __int64 v80; // rdx
  __int64 v81; // r8
  unsigned __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // r11
  _QWORD *v85; // r9
  __int64 v86; // rcx
  __int64 *v87; // rdx
  __int64 **v88; // rax
  LARGE_INTEGER *v89; // r8
  __int64 *v90; // rdx
  __int64 v91; // rcx
  __int64 **v92; // rax
  unsigned __int64 v93; // rbx
  __int64 v94; // r10
  unsigned int v95; // edx
  struct VIDMM_GLOBAL_ALLOC *v96; // rcx
  __int64 v97; // r9
  __int64 v98; // [rsp+40h] [rbp-C0h]
  char v99; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v100; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned __int8 v101[2]; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned int v102; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v103; // [rsp+68h] [rbp-98h]
  unsigned __int64 v104; // [rsp+70h] [rbp-90h] BYREF
  struct VIDMM_GLOBAL_ALLOC *v105; // [rsp+78h] [rbp-88h]
  __int64 v106; // [rsp+80h] [rbp-80h]
  __int64 v107; // [rsp+88h] [rbp-78h]
  unsigned __int64 v108; // [rsp+90h] [rbp-70h]
  _QWORD *v109; // [rsp+98h] [rbp-68h]
  int v110; // [rsp+A0h] [rbp-60h]
  int v111; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 v112; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v113; // [rsp+B0h] [rbp-50h]
  LARGE_INTEGER *v114; // [rsp+B8h] [rbp-48h]
  SIZE_T v115; // [rsp+C0h] [rbp-40h]
  unsigned __int64 *v116; // [rsp+C8h] [rbp-38h]
  _QWORD *v117; // [rsp+D0h] [rbp-30h]
  __int64 v118; // [rsp+D8h] [rbp-28h]
  _QWORD *v119; // [rsp+E0h] [rbp-20h]
  __int64 v120; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v121; // [rsp+F0h] [rbp-10h]
  __int128 v122; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v123; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 *v124; // [rsp+118h] [rbp+18h]
  __int64 v125; // [rsp+120h] [rbp+20h]
  struct _DXGKARG_BUILDPAGINGBUFFER v126; // [rsp+130h] [rbp+30h] BYREF
  __int128 v127; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int64 v128; // [rsp+280h] [rbp+180h]

  v13 = *(unsigned int *)(a1 + 41152);
  v14 = *a7;
  v15 = *a6;
  v16 = *a7 < *a6;
  v120 = a11;
  v17 = *(_DWORD *)(a1 + 7036);
  v18 = v16;
  v19 = a2;
  v99 = v16;
  v113 = a4;
  v105 = a3;
  v102 = a2;
  v124 = a7;
  v116 = a6;
  v106 = v15;
  v107 = v14;
  if ( v17 && (unsigned int)v13 >= v17 )
  {
    v13 = v17;
  }
  v20 = a7[2];
  v21 = a6[2];
  v109 = a6 + 2;
  result = 1LL;
  if ( v21 != v20 || g_Feature_IntelligentCarveout && a6[5] )
  {
    LODWORD(v24) = v13;
    v18 = 1;
    v104 = (unsigned int)v13;
    v103 = (unsigned int)v13;
    v25 = (unsigned int)v13;
    v99 = 1;
LABEL_16:
    v26 = a8;
    v108 = a8;
    goto LABEL_17;
  }
  if ( v15 == v14 )
  {
    return result;
  }
  if ( v15 <= v14 )
  {
    v23 = v14 - v15;
  }
  else
  {
    v23 = v15 - v14;
  }
  v24 = (unsigned int)v13;
  if ( v23 <= (unsigned int)v13 )
  {
    v24 = v23;
  }
  v104 = v24;
  v25 = v24;
  v103 = v24;
  if ( v14 < v15 )
  {
    goto LABEL_16;
  }
  v15 += a4;
  v14 += a4;
  v106 = v15;
  v26 = a8;
  v107 = v14;
  v108 = a8 + v113;
  v99 = v16;
  v103 = v24;
LABEL_17:
  if ( v21 )
  {
    v110 = *(unsigned __int16 *)(v21 + 64);
  }
  else
  {
    v110 = 0;
  }
  if ( v20 )
  {
    v13 = *(unsigned __int16 *)(v20 + 64);
    v111 = *(unsigned __int16 *)(v20 + 64);
  }
  else
  {
    v111 = 0;
  }
  result = *(_QWORD *)&g_IsInternalReleaseOrDbg;
  v101[0] = 0;
  v100 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    v27 = WdLogNewEntry5_WdTrace(v13);
    v28 = v105;
    *(_QWORD *)(v27 + 24) = v105;
    WdLogGlobalForLineNumber = 15145;
    v29 = (_QWORD *)WdLogNewEntry5_WdTrace(v28);
    v30 = v113;
    v29[3] = v113;
    v29[4] = a5;
    v29[5] = v26;
    WdLogGlobalForLineNumber = 15147;
    v31 = (_QWORD *)WdLogNewEntry5_WdTrace(v30);
    v31[3] = a6[2];
    v31[4] = *a6;
    v31[5] = a6[5];
    v32 = a6[3];
    v31[6] = v32;
    WdLogGlobalForLineNumber = 15149;
    result = WdLogNewEntry5_WdTrace(v32);
    *(_QWORD *)(result + 24) = a7[2];
    *(_QWORD *)(result + 32) = *a7;
    *(_QWORD *)(result + 40) = a7[5];
    *(_QWORD *)(result + 48) = a7[3];
    WdLogGlobalForLineNumber = 15151;
    v15 = v106;
    v14 = v107;
    v19 = v102;
  }
  v33 = a5;
  v34 = v109;
  v35 = v113;
  if ( v113 )
  {
    v125 = v19;
    v117 = v109;
    while ( 1 )
    {
      v36 = v24;
      if ( v35 <= v25 )
      {
        v36 = v35;
      }
      v37 = v36;
      v112 = v36;
      v38 = v108;
      if ( v18 )
      {
        v118 = v15;
        v121 = v14;
      }
      else
      {
        v118 = v15 - v36;
        v121 = v14 - v36;
        v38 = v108 - v36;
      }
      v39 = v116;
      v40 = v108 + v33;
      v41 = v102;
      v115 = v108 + v33;
      while ( 1 )
      {
        v42 = (const unsigned __int64 *)v39[5];
        v43 = 0;
        v122 = 0LL;
        if ( v42 )
        {
          if ( g_Feature_IntelligentCarveout )
          {
            LODWORD(v44) = 0;
            if ( *v34 )
            {
              v44 = v39[3] >> 12;
            }
            v117 = v34;
            v42 += (unsigned int)v44;
          }
          v45 = (unsigned int)v37 >> 12;
          VidMmiInitializeAdlForPfnArray((struct _DXGK_ADL *)&v122, v42, (unsigned int)v37 >> 12, v39[1]);
          v40 = v115;
        }
        else
        {
          DWORD1(v122) = 1;
          LODWORD(v122) = (unsigned int)v37 >> 12;
          *((_QWORD *)&v122 + 1) = (*v39 + v39[3]) >> 12;
          v45 = (unsigned int)v37 >> 12;
        }
        if ( g_Feature_IntelligentCarveout != (_BYTE)v43 )
        {
          v43 = a10 & 7 | 8;
        }
        v46 = VIDMM_PAGING_PROCESS::MapScratchAreaVaRange(
                a1 + 40512,
                v41,
                (unsigned int)v37,
                v105,
                v40,
                v110,
                v38,
                (struct _DXGK_ADL *)&v122,
                (struct VIDMM_ALLOC *)v101,
                v120,
                v43);
        v47 = 0;
        v119 = (_QWORD *)v46;
        if ( v46 )
        {
          break;
        }
        VIDMM_GLOBAL::FlushPagingBufferInternal((VIDMM_GLOBAL *)a1, v41, 1u, 0LL, 0LL, 0, 0);
        VIDMM_GLOBAL::FlushScratchGpuVaRanges((VIDMM_GLOBAL *)a1, v41);
        v40 = v115;
        v34 = v39 + 2;
      }
      v48 = v124;
      v49 = v37;
      v50 = v41;
      v51 = v105;
      while ( 1 )
      {
        v52 = (const unsigned __int64 *)v48[5];
        v53 = 0;
        v123 = 0LL;
        if ( v52 )
        {
          if ( g_Feature_IntelligentCarveout )
          {
            LODWORD(v54) = 0;
            if ( v48[2] )
            {
              v54 = v48[3] >> 12;
            }
            v52 += (unsigned int)v54;
          }
          VidMmiInitializeAdlForPfnArray((struct _DXGK_ADL *)&v123, v52, v45, v48[1]);
        }
        else
        {
          *((_QWORD *)&v123 + 1) = (*v48 + v48[3]) >> 12;
          *(_QWORD *)&v123 = v45 | 0x100000000LL;
        }
        if ( g_Feature_IntelligentCarveout != v47 )
        {
          v53 = a10 & 7 | 0x10;
        }
        v114 = (LARGE_INTEGER *)VIDMM_PAGING_PROCESS::MapScratchAreaVaRange(
                                  a1 + 40512,
                                  v50,
                                  v49,
                                  v51,
                                  v115,
                                  v111,
                                  v38,
                                  (struct _DXGK_ADL *)&v123,
                                  (struct VIDMM_ALLOC *)&v100,
                                  v120,
                                  v53);
        if ( v114 )
        {
          break;
        }
        VIDMM_GLOBAL::FlushPagingBufferInternal((VIDMM_GLOBAL *)a1, v50, 1u, 0LL, 0LL, 0, 0);
        VIDMM_GLOBAL::FlushScratchGpuVaRanges((VIDMM_GLOBAL *)a1, v50);
        v47 = 0;
      }
      v55 = v50;
      MustFlushTlbOnValidTransition = VIDMM_GLOBAL::MustFlushTlbOnValidTransition((VIDMM_GLOBAL *)a1, v50);
      v24 = v104;
      v18 = v99;
      v25 = v103;
      if ( MustFlushTlbOnValidTransition )
      {
        v58 = v119[14];
        v59 = v119[13];
        if ( v58 <= *(_QWORD *)(v57 + 112) )
        {
          v58 = *(_QWORD *)(v57 + 112);
        }
        if ( v59 >= *(_QWORD *)(v57 + 104) )
        {
          v59 = *(_QWORD *)(v57 + 104);
        }
        CVirtualAddressAllocator::FlushGpuVaTlb(*(CVirtualAddressAllocator **)(a1 + 8 * v55 + 40544), v55, v59, v58);
      }
      memset(&v126, 0, sizeof(v126));
      VIDMM_GLOBAL::SetupForBuildPagingBuffer((VIDMM_GLOBAL *)a1, v55, v60, &v126);
      if ( g_Feature_IntelligentCarveout )
      {
        v61 = v48[2];
        v117 = v116 + 2;
        if ( v116[2] )
        {
          if ( v61 )
          {
            v62 = 2;
          }
          else
          {
            v104 = v24;
            v62 = v116[5] ? 5 : 0;
          }
        }
        else if ( v61 )
        {
          v62 = 4;
          v104 = v24;
          if ( !v48[5] )
          {
            v62 = 1;
          }
        }
        else
        {
          v62 = 3;
        }
        v126.Transfer.Destination.SegmentAddress.LowPart = v62;
      }
      else if ( v116[5] )
      {
        v126.Transfer.Destination.SegmentAddress.LowPart = 1;
      }
      else
      {
        v126.Transfer.Destination.SegmentAddress.LowPart = 0;
        if ( !v48[5] )
        {
          v126.Transfer.Destination.SegmentAddress.LowPart = 2;
        }
      }
      v63 = (unsigned int)v112;
      do
      {
        v64 = v102;
        VIDMM_GLOBAL::SetupForBuildPagingBufferIteration((VIDMM_GLOBAL *)a1, v102, v105, &v126);
        v65 = v105;
        if ( v105 )
        {
          v65 = *(struct VIDMM_GLOBAL_ALLOC **)(*((_QWORD *)v105 + 49) + 48LL);
        }
        v66 = *(ADAPTER_RENDER **)(a1 + 16);
        v126.UpdateContextAllocation.ContextAllocation = (D3DGPU_VIRTUAL_ADDRESS)v65;
        v126.Fill.FillSize = v115;
        v126.Operation = DXGK_OPERATION_VIRTUAL_TRANSFER;
        v126.Transfer.TransferSize = v63;
        v126.MapApertureSegment.OffsetInPages = v119[13];
        v126.Transfer.Source.SegmentAddress = v114[13];
        if ( (*((_DWORD *)ADAPTER_RENDER::GetGpuMmuCaps(v66, v64) + 5) & 1) != 0 )
        {
          v69 = *(CVirtualAddressAllocator **)(a1 + 8 * v64 + 40544);
          v126.UnmapApertureSegment.DummyPage.QuadPart = (unsigned int)CVirtualAddressAllocator::GetVirtualAddressOfPageTable(
                                                                         v69,
                                                                         v67,
                                                                         *(_QWORD *)(v68 + 104),
                                                                         v101[0]);
          VirtualAddressOfPageTable = CVirtualAddressAllocator::GetVirtualAddressOfPageTable(
                                        v69,
                                        v64,
                                        v114[13].QuadPart,
                                        v100);
          v63 = (unsigned int)v112;
          v126.TransferVirtual.DestinationPageTable = VirtualAddressOfPageTable;
          v126.Transfer.Destination.SegmentAddress.HighPart = v126.Transfer.Destination.SegmentAddress.HighPart & 0xFFFFFFFC | v101[0] & 1 | (2 * (v100 & 1));
        }
        VIDMM_GLOBAL::RecordVaPagingHistoryVirtualTransfer((VIDMM_GLOBAL *)a1, &v126, v105);
        v71 = ADAPTER_RENDER::DdiBuildPagingBuffer(*(ADAPTER_RENDER **)(a1 + 16), &v126);
        v72 = *(_QWORD *)(a1 + 6960);
        v73 = v71;
        LODWORD(v103) = v71;
        if ( v72 )
        {
          v74 = v48[2];
          if ( !v74 || *(_DWORD *)(v74 + 100) != 1 )
          {
            VIDMM_PROCESS::ChargeEvictionTransfer(
              *(VIDMM_PROCESS **)(v72 + 8),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 240LL),
              v63);
          }
        }
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 7848), v63);
        if ( (byte_14008C2C1 & 0x10) != 0 )
        {
          v75 = *v109;
          if ( g_Feature_IntelligentCarveout )
          {
            if ( v75 )
            {
              if ( v48[2] )
              {
                v77 = 12;
              }
              else if ( *(_DWORD *)(v75 + 100) == 3 )
              {
                v77 = 10;
              }
              else
              {
                v77 = 2;
              }
            }
            else
            {
              v76 = v48[2];
              if ( v76 )
              {
                v77 = 1;
                if ( *(_DWORD *)(v76 + 100) == 3 )
                {
                  v77 = 9;
                }
              }
              else
              {
                v77 = 11;
              }
            }
          }
          else if ( !v75 || (v77 = 2, *(_DWORD *)(v75 + 100) != 1) )
          {
            v77 = 1;
          }
          v78 = *(_QWORD *)(a1 + 8LL * v102 + 1152);
          CurrentProcessId = PsGetCurrentProcessId();
          LODWORD(v98) = v77;
          McTemplateK0pppxxq_EtwWriteTransfer(
            (__int64)v105,
            v80,
            v81,
            CurrentProcessId,
            v105,
            v78,
            v118,
            (unsigned int)v112,
            v98);
          v63 = (unsigned int)v112;
          VidMmRecordTransfer((struct VIDMM_GLOBAL_STATISTICS *)(a1 + 7136), (unsigned int)v112, v77);
          v73 = v103;
        }
        v128 = 0LL;
        v127 = 0LL;
        if ( *v117 )
        {
          LODWORD(v127) = (unsigned __int16)(*(_WORD *)(*v117 + 62LL) + 1);
        }
        *((_QWORD *)&v127 + 1) = v118;
        v82 = v48[2];
        if ( v82 )
        {
          DWORD1(v127) = (unsigned __int16)(*(_WORD *)(v82 + 62) + 1);
        }
        else
        {
          DWORD1(v127) = 0;
        }
        v128 = v121;
        v104 = 0LL;
        VIDMM_GLOBAL::CompleteBuildPagingBufferIteration((VIDMM_GLOBAL *)a1, v102, v105, &v126, v73, 0, &v104, &v127);
      }
      while ( v73 < 0 );
      v83 = *(_QWORD *)(a1 + 40328);
      v84 = v125;
      v85 = v119;
      v103 = v25;
      v86 = *(_QWORD *)(v83 + 8 * v125) + 600LL;
      v104 = v24;
      v87 = v119 + 4;
      v88 = *(__int64 ***)(v86 + 8);
      if ( *v88 != (__int64 *)v86 )
      {
        goto LABEL_117;
      }
      v89 = v114;
      *v87 = v86;
      v87[1] = (__int64)v88;
      *v88 = v87;
      *(_QWORD *)(v86 + 8) = v87;
      v90 = (__int64 *)&v89[4];
      v91 = *(_QWORD *)(*(_QWORD *)(a1 + 40328) + 8 * v84) + 600LL;
      v92 = *(__int64 ***)(*(_QWORD *)(*(_QWORD *)(a1 + 40328) + 8 * v84) + 608LL);
      if ( *v92 != (__int64 *)v91 )
      {
LABEL_117:
        __fastfail(3u);
      }
      v93 = v113;
      v94 = v107;
      *v90 = v91;
      v89[5].QuadPart = (LONGLONG)v92;
      *v92 = v90;
      *(_QWORD *)(v91 + 8) = v90;
      v95 = v112;
      v96 = v105;
      v85[6] = *((_QWORD *)v105 + 11);
      v97 = v106;
      v89[6] = *(LARGE_INTEGER *)((char *)v96 + 88);
      v35 = v93 - v95;
      result = v95;
      v113 = v35;
      if ( v99 )
      {
        v15 = v95 + v97;
        v14 = v95 + v94;
        v108 += v95;
      }
      else
      {
        v15 = v97 - v95;
        v14 = v94 - v95;
        v108 -= v95;
      }
      v107 = v14;
      v106 = v15;
      if ( !v35 )
      {
        break;
      }
      v34 = v109;
      v33 = a5;
    }
  }
  return result;
}
