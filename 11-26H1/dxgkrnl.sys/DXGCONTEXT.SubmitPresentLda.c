/*
 * XREFs of ?SubmitPresentLda@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@IPEAPEAV1@PEAVDXGALLOCATION@@PEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@@Z
 * Callers:
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_PRESENTALLOCATIONINFO@@$03@@QEAAPEAU_DXGK_PRESENTALLOCATIONINFO@@I@Z
 *     ?DdiPresent@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?SubmitCommandToImplicitQueue@DXGCONTEXT@@QEAAJPEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     ?VidMmGetAllocationGpuVirtualAddress@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_NI@Z
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmReferencePrimaryAllocationForSubmission@VIDMM_EXPORT@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_ALLOC@@PEAI@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_NPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DXGCONTEXT::SubmitPresentLda(
        DXGCONTEXT *this,
        const struct _D3DKMT_PRESENT *a2,
        int a3,
        _EX_RUNDOWN_REF *a4,
        struct DXGALLOCATION *a5,
        struct _DXGKARG_PRESENT *a6,
        struct VIDSCH_SUBMIT_DATA_BASE *a7,
        enum _D3DDDIFORMAT a8)
{
  _EX_RUNDOWN_REF *v8; // r14
  __int64 *v9; // rbx
  DXGPROCESS *v10; // r15
  __int64 v11; // r12
  unsigned __int64 v12; // rdx
  PVOID v13; // r9
  _EX_RUNDOWN_REF *Pool2; // r8
  __int64 v15; // rcx
  unsigned int v16; // r8d
  ULONG_PTR Count; // rax
  __int64 v18; // rax
  const wchar_t *v19; // r9
  int v20; // ebx
  unsigned int v21; // r12d
  _EX_RUNDOWN_REF *v22; // r14
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  __int64 v24; // r10
  struct VIDMM_ALLOC **v25; // r12
  unsigned int v26; // r8d
  __int64 v27; // r10
  unsigned int v28; // r8d
  union _LARGE_INTEGER *v29; // r8
  ULONG_PTR v30; // rcx
  bool v31; // al
  __int64 v32; // r8
  char *v33; // rdx
  __int64 v34; // r12
  char *v35; // rax
  __int64 AllocationGpuVirtualAddress; // rax
  DXGK_ALLOCATIONLIST *v37; // rcx
  __int64 *v38; // r14
  struct _DXGKARG_PRESENT *v39; // rax
  char v40; // r14
  __int64 v41; // rbx
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int64 v43; // rdx
  int v44; // edx
  void *v45; // rdx
  __int64 v46; // r8
  unsigned int i; // r14d
  _EX_RUNDOWN_REF *v48; // r10
  unsigned int *v49; // rdx
  unsigned int v50; // esi
  unsigned int v51; // r12d
  _EX_RUNDOWN_REF *v52; // rdi
  _EX_RUNDOWN_REF *v53; // rbx
  bool v55; // [rsp+20h] [rbp-1E8h]
  struct DXGK_PRESENT_PARAMS *v56; // [rsp+28h] [rbp-1E0h]
  __int64 *v57; // [rsp+50h] [rbp-1B8h]
  unsigned int *v58; // [rsp+58h] [rbp-1B0h]
  unsigned int v59; // [rsp+60h] [rbp-1A8h]
  _EX_RUNDOWN_REF *v60; // [rsp+68h] [rbp-1A0h] BYREF
  __int64 v61; // [rsp+70h] [rbp-198h]
  unsigned int Destination; // [rsp+78h] [rbp-190h] BYREF
  unsigned int v63; // [rsp+7Ch] [rbp-18Ch] BYREF
  unsigned int v64; // [rsp+80h] [rbp-188h]
  _EX_RUNDOWN_REF *v65; // [rsp+88h] [rbp-180h]
  _EX_RUNDOWN_REF *v66; // [rsp+90h] [rbp-178h]
  DXGK_ALLOCATIONLIST *v67; // [rsp+98h] [rbp-170h]
  union _LARGE_INTEGER v68; // [rsp+A0h] [rbp-168h] BYREF
  unsigned int v69; // [rsp+A8h] [rbp-160h]
  int v70; // [rsp+ACh] [rbp-15Ch]
  DXGCONTEXT *v71; // [rsp+B0h] [rbp-158h]
  __int64 v72; // [rsp+B8h] [rbp-150h]
  struct _DXGKARG_PRESENT *v73; // [rsp+C0h] [rbp-148h]
  struct DXGALLOCATION *v74; // [rsp+C8h] [rbp-140h]
  const struct _D3DKMT_PRESENT *v75; // [rsp+D0h] [rbp-138h]
  DXGPROCESS *v76; // [rsp+D8h] [rbp-130h]
  _EX_RUNDOWN_REF *v77[4]; // [rsp+E0h] [rbp-128h] BYREF
  PVOID P; // [rsp+100h] [rbp-108h]
  _BYTE v79[32]; // [rsp+108h] [rbp-100h] BYREF
  int v80; // [rsp+128h] [rbp-E0h]
  PVOID v81; // [rsp+130h] [rbp-D8h] BYREF
  char v82; // [rsp+138h] [rbp-D0h] BYREF
  int v83; // [rsp+1B8h] [rbp-50h]

  v8 = a4;
  v65 = a4;
  v75 = a2;
  v71 = this;
  v77[2] = a4;
  v74 = a5;
  v73 = a6;
  v9 = (__int64 *)((char *)this + 16);
  v57 = (__int64 *)((char *)this + 16);
  v10 = *(DXGPROCESS **)(*((_QWORD *)this + 2) + 40LL);
  v76 = v10;
  v11 = (unsigned int)(a3 + 1);
  v70 = a3 + 1;
  v64 = 0;
  v81 = 0LL;
  v83 = 0;
  PagedPoolZeroedArray<_DXGK_PRESENTALLOCATIONINFO,4>::AllocateElements(&v81, a3 + 1);
  v13 = v81;
  v67 = (DXGK_ALLOCATIONLIST *)v81;
  Pool2 = 0LL;
  v66 = 0LL;
  P = 0LL;
  v80 = 0;
  if ( (unsigned int)v11 <= 4 )
  {
    Pool2 = (_EX_RUNDOWN_REF *)v79;
    v66 = (_EX_RUNDOWN_REF *)v79;
    P = v79;
    if ( !(_DWORD)v11 )
    {
LABEL_7:
      v80 = v11;
      goto LABEL_8;
    }
    memset(v79, 0, 8LL * (unsigned int)v11);
    Pool2 = (_EX_RUNDOWN_REF *)P;
LABEL_6:
    v13 = v67;
    v66 = Pool2;
    goto LABEL_7;
  }
  v12 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v11;
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v11 >= 8 )
  {
    Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v11, 'KgxD');
    P = Pool2;
    goto LABEL_6;
  }
LABEL_8:
  v77[1] = Pool2;
  v58 = (unsigned int *)(((unsigned __int64)a7 + 616) & -(__int64)(*((_BYTE *)a7 + 356) != 0));
  v77[3] = (_EX_RUNDOWN_REF *)v58;
  if ( !v13 || !Pool2 )
  {
    WdLogSingleEntry0(6LL, v12);
    WdLogGlobalForLineNumber = 8715;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocated ReferencedAllocationArray",
      8715LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v20 = -1073741801;
    v61 = 3221225495LL;
LABEL_81:
    v38 = v57;
    goto LABEL_82;
  }
  if ( *(_QWORD *)(*v9 + 1896) != *(_QWORD *)(*(_QWORD *)(*v9 + 16) + 16LL) || DXGPROCESS::IsRemoteConnection(v10) )
  {
    *((_DWORD *)a7 + 29) = 0;
  }
  *(_DWORD *)a7 |= 0xC00u;
  *((_DWORD *)a7 + 35) = v11;
  v15 = *((_BYTE *)a7 + 356) != 0 ? 0x68 : 0;
  *(_DWORD *)((char *)a7 + v15 + 496) = *(_DWORD *)((_BYTE *)a7 + v15 + 496) & 0xFFFFFC00 | 1;
  v16 = 0;
  v59 = 0;
  while ( v16 < (unsigned int)v11 )
  {
    v72 = v16;
    Count = v8[v16].Count;
    v60 = 0LL;
    if ( !*(_BYTE *)(Count + 434) )
    {
      WdLogSingleEntry0(2LL);
      v18 = 8755LL;
      v19 = L"WDDMv2 LDA present must be on contexts, which support GpuVa";
LABEL_17:
      WdLogGlobalForLineNumber = v18;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v18, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_18;
    }
    v21 = *(_DWORD *)(Count + 388);
    v69 = v21;
    if ( v16 )
    {
      if ( v21 <= *(_DWORD *)(v8[v16 - 1].Count + 388) )
      {
        WdLogSingleEntry0(2LL);
        v18 = 8771LL;
        v19 = L"WDDMv2 LDA present contexts must be submitted in the order if increasing physical adapter index";
        goto LABEL_17;
      }
      Destination = 0;
      RtlCopyFromUser(&Destination, &v75->BroadcastSrcAllocation[v16 - 1], 4uLL);
      AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                             (__int64)v76,
                                             (DXGALLOCATIONREFERENCE *)v77,
                                             Destination);
      DXGALLOCATIONREFERENCE::MoveAssign(&v60, AllocationSafe);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v77);
      v22 = v60;
      if ( !v60 )
      {
        v20 = -1073741811;
        WdLogSingleEntry2(2LL, Destination, -1073741811LL);
        WdLogGlobalForLineNumber = 8792;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid allocation handle in Present 0x%I64x. Returning 0x%I64x",
          Destination,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_19;
      }
      v24 = *v9;
      if ( *(_QWORD *)(*(_QWORD *)(v60[1].Count + 16) + 16LL) != *(_QWORD *)(*(_QWORD *)(*v9 + 16) + 16LL) )
      {
        v20 = -1073741811;
        WdLogSingleEntry3(2LL, v24, (__int64)v60, -1073741811LL);
        WdLogGlobalForLineNumber = 8801;
        v56 = (struct DXGK_PRESENT_PARAMS *)v22;
        v38 = v57;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
          *v57,
          (__int64)v56,
          -1073741811LL,
          0LL,
          0LL);
        v61 = -1073741811LL;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v60);
        goto LABEL_82;
      }
      v16 = v59;
    }
    else
    {
      v22 = (_EX_RUNDOWN_REF *)v74;
    }
    if ( ((LODWORD(v22[9].Count) >> 12) & 0x3F) != v21 )
    {
      WdLogSingleEntry1(2LL, (__int64)v22);
      WdLogGlobalForLineNumber = 8809;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Physical adapter index for context and allocation must be the same. DXGALLOCATION 0x%I64x",
        (__int64)v22,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_18:
      v20 = -1073741811;
LABEL_19:
      v61 = -1073741811LL;
LABEL_20:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v60);
      goto LABEL_81;
    }
    if ( *((_BYTE *)a7 + 356) )
    {
      v25 = (struct VIDMM_ALLOC **)((char *)a7
                                  + 64 * (unsigned __int64)(v16 * *((_DWORD *)a7 + 151))
                                  + (unsigned int)(*((_DWORD *)a7 + 151) * (8 * *((_DWORD *)a7 + 152) + 224))
                                  + 656);
    }
    else
    {
      v25 = (struct VIDMM_ALLOC **)((char *)a7 + 504);
    }
    v20 = VIDMM_EXPORT::VidMmReferencePrimaryAllocationForSubmission(
            *(VIDMM_EXPORT **)(*(_QWORD *)(*v9 + 16) + 760LL),
            *(struct VIDMM_DEVICE **)(*v9 + 792),
            (struct VIDMM_MULTI_ALLOC *)v22[3].Count,
            v25,
            v58);
    v61 = (unsigned int)v20;
    if ( v20 < 0 )
    {
      goto LABEL_20;
    }
    v26 = v64;
    v66[v64].Count = (ULONG_PTR)*v25;
    v64 = v26 + 1;
    v63 = 0;
    v68.QuadPart = 0LL;
    v9 = v57;
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*v57 + 16) + 16LL)) )
    {
      v28 = 0xFFFF;
      v63 = 0xFFFF;
      v68.QuadPart = -1LL;
    }
    else
    {
      VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
        *(VIDMM_EXPORT **)(v27 + 760),
        *(struct VIDMM_GLOBAL **)(v27 + 768),
        *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(v22[6].Count + 8),
        &v63,
        &v68,
        0LL);
      v28 = v63;
    }
    if ( *((_BYTE *)a7 + 356) )
    {
      *(_WORD *)((char *)a7
               + 64 * (unsigned __int64)(v59 * *((_DWORD *)a7 + 151))
               + *((_DWORD *)a7 + 151) * ((8 * *((_DWORD *)a7 + 152) + 231) & 0xFFFFFFF8)
               + 640) = v28;
    }
    else
    {
      *((_DWORD *)a7 + 139) ^= (*((_DWORD *)a7 + 139) ^ (v28 << 17)) & 0x3E0000;
    }
    if ( *((_BYTE *)a7 + 356) )
    {
      v29 = (union _LARGE_INTEGER *)((char *)a7
                                   + 64 * (unsigned __int64)(v59 * *((_DWORD *)a7 + 151))
                                   + (unsigned int)(*((_DWORD *)a7 + 151) * (8 * *((_DWORD *)a7 + 152) + 224))
                                   + 648);
    }
    else
    {
      v29 = (union _LARGE_INTEGER *)((char *)a7 + 520);
    }
    *v29 = v68;
    v30 = v22[5].Count;
    if ( v30 )
    {
      v31 = (*(_DWORD *)(v30 + 4) & 8) != 0;
    }
    else
    {
      v31 = 0;
    }
    if ( v31 )
    {
      v32 = *(_QWORD *)(*(_QWORD *)(v30 + 56) + 184LL);
    }
    else
    {
      v32 = 0LL;
    }
    if ( *((_BYTE *)a7 + 356) )
    {
      *(_QWORD *)((char *)a7
                + 64 * (unsigned __int64)(v59 * *((_DWORD *)a7 + 151))
                + *((_DWORD *)a7 + 151) * ((8 * *((_DWORD *)a7 + 152) + 231) & 0xFFFFFFF8)
                + 664) = v32;
    }
    else
    {
      *((_QWORD *)a7 + 72) = v32;
    }
    if ( *((_BYTE *)a7 + 356) )
    {
      v33 = (char *)a7
          + 64 * (unsigned __int64)(v59 * *((_DWORD *)a7 + 151))
          + (unsigned int)(*((_DWORD *)a7 + 151) * (8 * *((_DWORD *)a7 + 152) + 224))
          + 632;
    }
    else
    {
      v33 = (char *)a7 + 512;
    }
    *(_QWORD *)v33 = *(_QWORD *)(v22[6].Count + 16);
    v34 = v72;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*v57 + 16) + 16LL) + 3169LL) )
    {
      if ( *((_BYTE *)a7 + 356) )
      {
        v35 = (char *)a7
            + 64 * (unsigned __int64)(v59 * *((_DWORD *)a7 + 151))
            + *((_DWORD *)a7 + 151) * ((8 * *((_DWORD *)a7 + 152) + 231) & 0xFFFFFFF8)
            + 624;
      }
      else
      {
        v35 = (char *)a7 + 568;
      }
      *(_QWORD *)v35 = *(_QWORD *)(v65[v72].Count + 184);
    }
    if ( *((_BYTE *)a7 + 356) )
    {
      *((_DWORD *)a7 + 162) = -1;
    }
    v11 = 32 * v34;
    *(_EX_RUNDOWN_REF *)((char *)&v67->hDeviceSpecificAllocation + v11) = v22[4];
    AllocationGpuVirtualAddress = VIDMM_EXPORT::VidMmGetAllocationGpuVirtualAddress(
                                    *(VIDMM_EXPORT **)(*(_QWORD *)(*v57 + 16) + 760LL),
                                    (const struct VIDMM_MULTI_ALLOC *)v22[3].Count,
                                    *((_BYTE *)v71 + 435) != 0,
                                    v69);
    v37 = v67;
    *(_QWORD *)((char *)&v67->8 + v11) = AllocationGpuVirtualAddress;
    *(union _LARGE_INTEGER *)((char *)&v37->PhysicalAddress + v11) = v68;
    *(_WORD *)((char *)&v37[1].hDeviceSpecificAllocation + v11) = v63;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v60);
    v16 = ++v59;
    LODWORD(v11) = v70;
    v8 = v65;
  }
  v39 = v73;
  v73->NumSrcAllocations = v11;
  v39->pAllocationList = v67;
  v40 = *((_BYTE *)a7 + 356);
  v41 = v40 != 0 ? 0xF0 : 0;
  DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(
                      *(ADAPTER_DISPLAY **)(*(_QWORD *)(*v57 + 1896) + 3232LL),
                      *((_DWORD *)a7 + 29));
  *(_WORD *)((char *)a7 + v41 + 528) = 0;
  *(_WORD *)((char *)a7 + (-(__int64)(v40 != 0) & 0xF0) + 530) = *(_WORD *)DisplayModeInfo;
  *(_WORD *)((char *)a7 + (-(__int64)(v40 != 0) & 0xF0) + 532) = 0;
  *(_WORD *)((char *)a7 + (-(__int64)(v40 != 0) & 0xF0) + 534) = *((_WORD *)DisplayModeInfo + 2);
  v43 = *(_QWORD *)((char *)a7 + v41 + 528);
  *(_QWORD *)((char *)a7 + (-(__int64)(v40 != 0) & 0xF0) + 536) = v43;
  *(_QWORD *)((char *)a7 + (-(__int64)(v40 != 0) & 0xF0) + 544) = v43;
  if ( a8 == D3DDDIFMT_A16B16G16R16F || (v44 = 0, a8 == D3DDDIFMT_A32B32G32R32F) )
  {
    v44 = 1;
  }
  *(_DWORD *)((char *)a7 + (-(__int64)(v40 != 0) & 0xF0) + 552) = v44;
  *(_DWORD *)((char *)a7 + (-(__int64)(v40 != 0) & 0xF0) + 556) &= 0xFFFFFFE7;
  *(_DWORD *)((char *)a7 + (-(__int64)(v40 != 0) & 0xF0) + 560) = 0;
  v38 = v57;
  if ( (v73->Flags.Value & 1) != 0 || (v45 = 0LL, !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*v57 + 16) + 16LL) + 3169LL)) )
  {
    v45 = (void *)*((_QWORD *)v71 + 23);
  }
  v20 = ADAPTER_RENDER::DdiPresent(*(ADAPTER_RENDER **)(*v57 + 16), v45, v73);
  v61 = (unsigned int)v20;
  if ( v20 >= 0 )
  {
    for ( i = 0; i < (unsigned int)v11; ++i )
    {
      v48 = v65;
      if ( *(struct _KTHREAD **)(v65[i].Count + 448) != KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8960;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pBroadcastContext[i]->GetContextLock()->IsExclusiveOwner()",
          8960LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v48 = v65;
      }
      if ( (*((_DWORD *)v71 + 98) & 0x10) != 0 )
      {
        DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues((DXGCONTEXT *)v48[i].Count, 0LL, 0LL, 0, a7, 0LL, 0);
      }
      v20 = DXGCONTEXT::SubmitCommandToImplicitQueue((DXGCONTEXT *)v65[i].Count, a7, v46);
      v61 = (unsigned int)v20;
      if ( v20 < 0 )
      {
        break;
      }
      *(_DWORD *)a7 &= ~0x800u;
    }
    goto LABEL_81;
  }
LABEL_82:
  v49 = v58;
  if ( v20 < 0 )
  {
    v50 = 0;
    v51 = v64;
    if ( v64 )
    {
      v52 = v66;
      v53 = v65;
      do
      {
        VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
          *(VIDMM_EXPORT **)(*(_QWORD *)(*v38 + 16) + 760LL),
          *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*v38 + 16) + 768LL),
          1 << *(_DWORD *)(v53[v50].Count + 388),
          (struct VIDMM_ALLOC *)v52[v50].Count,
          v55,
          v49);
        ++v50;
        v49 = v58;
      }
      while ( v50 < v51 );
      v20 = v61;
    }
  }
  if ( P != v79 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v80 = 0;
  if ( v81 != &v82 && v81 )
  {
    ExFreePoolWithTag(v81, 0);
  }
  return (unsigned int)v20;
}
