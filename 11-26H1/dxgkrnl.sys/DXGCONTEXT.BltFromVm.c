/*
 * XREFs of ?BltFromVm@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAVDXGHWQUEUE@@UtagRECT@@2IPEBU3@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?VmBusBlt@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?MapGpuVaForAllocation@@YAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAVDXGALLOCATION@@@Z
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?VidMmGetAllocationGpuVirtualAddress@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_NI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCONTEXT::BltFromVm(
        DXGCONTEXT *this,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        struct DXGCONTEXT **a5,
        struct DXGHWQUEUE *a6,
        struct tagRECT *a7,
        struct tagRECT *a8,
        UINT a9,
        const struct tagRECT *a10,
        struct COREDEVICEACCESS *a11)
{
  const RECT *v12; // r15
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // r9
  unsigned int v18; // edx
  int v19; // edx
  _EX_RUNDOWN_REF *v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // r10
  int v23; // eax
  __int64 v24; // rsi
  int v25; // ebx
  __int64 v26; // rbx
  unsigned int v27; // eax
  __int64 v28; // r10
  unsigned int v29; // edx
  int v30; // edx
  _EX_RUNDOWN_REF *v31; // rdx
  __int64 v32; // r10
  int v33; // eax
  struct DXGDEVICE *v34; // r14
  unsigned int v35; // ebx
  VIDMM_EXPORT **v36; // r15
  int right; // ecx
  LONG bottom; // ecx
  LONG top; // eax
  int v40; // r9d
  LONG left; // r10d
  LONG v42; // edx
  LONG v43; // r8d
  UINT i; // ecx
  LONG v45; // ebx
  LONG v46; // r11d
  LONG v47; // ebx
  LONG v48; // r11d
  __int64 v49; // rcx
  unsigned int j; // eax
  struct COREDEVICEACCESS *v51; // rbx
  int v52; // eax
  __int64 v53; // rdx
  RECT v54; // xmm1
  struct COREDEVICEACCESS *v55; // r8
  int v56; // edx
  int v57; // eax
  bool v58; // zf
  int v59; // eax
  struct DXGHWQUEUE *v60; // rcx
  int v61; // eax
  struct DXGHWQUEUE *v62; // rdx
  int v63; // eax
  __int64 v64; // rdi
  struct DXGCONTEXT **v66; // [rsp+20h] [rbp-E0h]
  struct DXGCONTEXT **v67; // [rsp+20h] [rbp-E0h]
  struct DXGALLOCATION *v68; // [rsp+70h] [rbp-90h] BYREF
  struct DXGALLOCATION *v69; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v70; // [rsp+80h] [rbp-80h]
  struct VIDMM_DMA_BUFFER *v71; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v72; // [rsp+90h] [rbp-70h]
  struct COREDEVICEACCESS *v73[2]; // [rsp+98h] [rbp-68h] BYREF
  const struct tagRECT *v74; // [rsp+A8h] [rbp-58h]
  struct DXGHWQUEUE *v75; // [rsp+B0h] [rbp-50h] BYREF
  struct DXGHWQUEUE *v76; // [rsp+B8h] [rbp-48h]
  struct DXGCONTEXT **v77; // [rsp+C0h] [rbp-40h]
  struct _DXGKARG_DESCRIBEALLOCATION v78; // [rsp+C8h] [rbp-38h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v79; // [rsp+F8h] [rbp-8h] BYREF
  struct _DXGKARG_PRESENT v80; // [rsp+130h] [rbp+30h] BYREF

  v12 = a10;
  v77 = a5;
  v76 = a6;
  v73[0] = a11;
  v13 = *((_QWORD *)this + 2);
  v14 = a3;
  v72 = a3;
  v70 = a2;
  v15 = *(_QWORD *)(v13 + 40);
  v74 = a10;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v15 + 248));
  v16 = (v70 >> 6) & 0xFFFFFF;
  if ( v16 >= *(_DWORD *)(v15 + 296) )
  {
    goto LABEL_7;
  }
  v17 = *(_QWORD *)(v15 + 280);
  v18 = *(_DWORD *)(v17 + 16LL * v16 + 8);
  if ( v70 >> 30 != ((v18 >> 5) & 3) )
  {
    goto LABEL_7;
  }
  if ( (v18 & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v19 = v18 & 0x1F;
  if ( !v19 )
  {
    goto LABEL_7;
  }
  if ( v19 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v20 = 0LL;
    goto LABEL_8;
  }
  v20 = *(_EX_RUNDOWN_REF **)(v17 + 16LL * v16);
LABEL_8:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v69, v20);
  _InterlockedDecrement((volatile signed __int32 *)(v15 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v15 + 248), 0);
  KeLeaveCriticalRegion();
  if ( !v69 )
  {
    v21 = v70;
    WdLogSingleEntry1(2LL, v70);
    WdLogGlobalForLineNumber = 7721;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source handle 0x%I64x", v21, 0LL, 0LL, 0LL, 0LL);
LABEL_25:
    v25 = -1073741811;
    goto LABEL_88;
  }
  v22 = *((_QWORD *)this + 2);
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v69 + 1) + 16LL) + 16LL) != *(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL) )
  {
    v25 = -1073741811;
    WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), (__int64)v69, -1073741811LL);
    v67 = (struct DXGCONTEXT **)*((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 7729;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)v67,
      (__int64)v69,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_88;
  }
  memset(&v79, 0, sizeof(v79));
  v79.hAllocation = *(HANDLE *)(*((_QWORD *)v69 + 6) + 16LL);
  v23 = ADAPTER_RENDER::DdiDescribeAllocation(
          *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL) + 3240LL),
          &v79,
          (__int64)v69);
  v24 = v23;
  if ( v23 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v23,
      (__int64)this,
      *((unsigned int *)v69 + 4),
      (__int64)v69,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 7740;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed for source 0x%I64x 0x%I64x 0x%I64x",
      v24,
      (__int64)this,
      *((unsigned int *)v69 + 4),
      (__int64)v69,
      (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) >> 6) & 0xF);
LABEL_14:
    v25 = v24;
LABEL_88:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v69);
    return (unsigned int)v25;
  }
  v26 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v26 + 248));
  v27 = ((unsigned int)v14 >> 6) & 0xFFFFFF;
  if ( v27 >= *(_DWORD *)(v26 + 296) )
  {
    goto LABEL_21;
  }
  v28 = *(_QWORD *)(v26 + 280);
  v29 = *(_DWORD *)(v28 + 16LL * v27 + 8);
  if ( (unsigned int)v14 >> 30 != ((v29 >> 5) & 3) )
  {
    goto LABEL_21;
  }
  if ( (v29 & 0x2000) != 0 )
  {
    goto LABEL_21;
  }
  v30 = v29 & 0x1F;
  if ( !v30 )
  {
    goto LABEL_21;
  }
  if ( v30 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_21:
    v31 = 0LL;
    goto LABEL_22;
  }
  v31 = *(_EX_RUNDOWN_REF **)(v28 + 16LL * v27);
LABEL_22:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v68, v31);
  _InterlockedDecrement((volatile signed __int32 *)(v26 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v26 + 248), 0);
  KeLeaveCriticalRegion();
  if ( !v68 )
  {
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 7748;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid destination handle 0x%I64x",
      v14,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_24:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v68);
    goto LABEL_25;
  }
  v32 = *((_QWORD *)this + 2);
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v68 + 1) + 16LL) + 16LL) != *(_QWORD *)(*(_QWORD *)(v32 + 16) + 16LL) )
  {
    v25 = -1073741811;
    WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), (__int64)v68, -1073741811LL);
    v66 = (struct DXGCONTEXT **)*((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 7756;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)v66,
      (__int64)v68,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_86;
  }
  memset(&v78, 0, sizeof(v78));
  v78.hAllocation = *(HANDLE *)(*((_QWORD *)v68 + 6) + 16LL);
  v33 = ADAPTER_RENDER::DdiDescribeAllocation(
          *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v32 + 16) + 16LL) + 3240LL),
          &v78,
          (__int64)v68);
  v24 = v33;
  if ( v33 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v33,
      (__int64)this,
      *((unsigned int *)v68 + 4),
      (__int64)v68,
      (*(_DWORD *)(*((_QWORD *)v68 + 6) + 4LL) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 7767;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed for destination 0x%I64x 0x%I64x 0x%I64x",
      v24,
      (__int64)this,
      *((unsigned int *)v68 + 4),
      (__int64)v68,
      (*(_DWORD *)(*((_QWORD *)v68 + 6) + 4LL) >> 6) & 0xF);
LABEL_30:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v68);
    goto LABEL_14;
  }
  if ( *((_BYTE *)this + 434) )
  {
    v34 = (struct DXGDEVICE *)*((_QWORD *)this + 2);
    v35 = *((_DWORD *)this + 97);
    v36 = (VIDMM_EXPORT **)*((_QWORD *)v34 + 2);
    if ( !VIDMM_EXPORT::VidMmGetAllocationGpuVirtualAddress(
            v36[95],
            *((const struct VIDMM_MULTI_ALLOC **)v68 + 3),
            *((_BYTE *)this + 435) != 0,
            v35) )
    {
      LODWORD(v24) = MapGpuVaForAllocation((struct ADAPTER_RENDER *)v36, v34, v35, v68);
      if ( (int)v24 < 0 )
      {
        goto LABEL_30;
      }
    }
    if ( VIDMM_EXPORT::VidMmGetAllocationGpuVirtualAddress(
           *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
           *((const struct VIDMM_MULTI_ALLOC **)v69 + 3),
           *((_BYTE *)this + 435) != 0,
           v35)
      || (v25 = MapGpuVaForAllocation((struct ADAPTER_RENDER *)v36, v34, v35, v69), v25 >= 0) )
    {
      v12 = v74;
      goto LABEL_37;
    }
LABEL_86:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v68);
    goto LABEL_88;
  }
LABEL_37:
  right = a7->right;
  if ( a7->left >= right
    || a7->left < 0
    || right > (int)v79.Width
    || (bottom = a7->bottom, top = a7->top, top >= bottom)
    || top < 0
    || bottom > (int)v79.Height )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7820;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source rect", 7820LL, 0LL, 0LL, 0LL, 0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v68);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v69);
    return -1073741811LL;
  }
  v40 = a8->right;
  left = a8->left;
  if ( a8->left >= v40
    || left < 0
    || v40 > (int)v78.Width
    || (v42 = a8->bottom, v43 = a8->top, v43 >= v42)
    || v43 < 0
    || v42 > (int)v78.Height )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7830;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid destination rect", 7830LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_24;
  }
  for ( i = 0; i < a9; ++i )
  {
    v45 = v12[i].right;
    v46 = v12[i].left;
    if ( v46 < v45 && v46 >= left && v45 <= v40 )
    {
      v47 = v12[i].bottom;
      v48 = v12[i].top;
      if ( v48 < v47 && v48 >= v43 && v47 <= v42 )
      {
        continue;
      }
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 7843;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid subrect", 7843LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_24;
  }
  v49 = *((_QWORD *)this + 46);
  v71 = 0LL;
  if ( v49 )
  {
    for ( j = 0; j < *((_DWORD *)this + 94); ++j )
    {
      if ( *(_QWORD *)(v49 + 8LL * j) )
      {
        v71 = *(struct VIDMM_DMA_BUFFER **)(v49 + 8LL * j);
        *(_QWORD *)(v49 + 8LL * j) = 0LL;
        if ( !v71 )
        {
          break;
        }
        v51 = v73[0];
        goto LABEL_68;
      }
    }
  }
  v51 = v73[0];
  v52 = DXGCONTEXT::AcquireDmaBuffer(this, &v71, v73[0], 1);
  v24 = v52;
  if ( v52 < 0 )
  {
    WdLogSingleEntry1(2LL, v52);
    WdLogGlobalForLineNumber = 7870;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire DMA buffer 0x%I64x",
      v24,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_30;
  }
LABEL_68:
  memset(&v80, 0, sizeof(v80));
  v53 = *((_QWORD *)this + 2);
  v54 = *a7;
  v80.DstRect = *a8;
  v80.SubRectCnt = a9;
  v80.SrcRect = v54;
  v80.pDstSubRects = v12;
  v80.Flags.Value = 1;
  CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)v73, *(struct ADAPTER_RENDER **)(v53 + 16), 1);
  v55 = v73[0];
  if ( !v73[0] )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 7887;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VidSchSubmitData",
      7887LL,
      0LL,
      0LL,
      0LL,
      0LL);
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v73);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v68);
    v25 = -1073741801;
    goto LABEL_88;
  }
  v56 = *(_DWORD *)v73[0];
  *(_DWORD *)v73[0] |= 0x10000u;
  if ( (*(_DWORD *)(*((_QWORD *)v68 + 6) + 4LL) & 3) != 0
    || (v57 = *(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL), (v57 & 2) != 0)
    || (v58 = (v57 & 1) == 0, v59 = 65824, !v58) )
  {
    v59 = 65825;
  }
  v60 = v76;
  *(_DWORD *)v55 = v56 | v59;
  v61 = *((_DWORD *)this + 98);
  v75 = v60;
  if ( (v61 & 0x10) != 0 && !v60 )
  {
    v62 = 0LL;
    if ( *((DXGCONTEXT **)this + 50) != (DXGCONTEXT *)((char *)this + 400) )
    {
      v62 = (struct DXGHWQUEUE *)*((_QWORD *)this + 50);
    }
    v75 = v62;
    if ( !v62 )
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 7915;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Attempting to Blt on a HardwareContext:0x%I64x with no HwQueues",
        (__int64)this,
        0LL,
        0LL,
        0LL,
        0LL);
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v73);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v68);
      v25 = -1073741823;
      goto LABEL_88;
    }
  }
  v63 = DXGCONTEXT::SubmitPresent(this, 0LL, &v75, 0, v77, 0LL, v70, v72, &v80, 0LL, v71, v55, v78.Format, v51);
  v64 = v63;
  if ( v63 < 0 )
  {
    WdLogSingleEntry1(2LL, v63);
    WdLogGlobalForLineNumber = 7923;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"SubmitPresent failed 0x%I64x", v64, 0LL, 0LL, 0LL, 0LL);
  }
  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v73);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v68);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v69);
  return (unsigned int)v64;
}
