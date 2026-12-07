/*
 * XREFs of ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?CheckPrimaryContentWorker@VIDPNSOURCEINFO@@AEAAJPEAVDXGALLOCATION@@@Z
 *     ?SubmitBltForRegions@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@IIPEAU_D3DKMT_PRESENT_RGNS@@@Z
 * Callees:
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?MapGpuVaForAllocation@@YAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAVDXGALLOCATION@@@Z
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?VmBusSendBlt@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@IIPEAUtagRECT@@3IPEBU5@IPEAE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCONTEXT::Blt(
        DXGCONTEXT *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        struct DXGCONTEXT **a5,
        __m128i *a6,
        UINT a7,
        struct tagRECT *a8,
        struct COREDEVICEACCESS *a9,
        struct DXGHWQUEUE **a10)
{
  __int64 v11; // rcx
  ADAPTER_RENDER *v12; // rcx
  __int64 v13; // r12
  __int64 v14; // r15
  __int64 v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // r9
  unsigned int v18; // edx
  int v19; // edx
  _EX_RUNDOWN_REF *v20; // rdx
  __int64 v21; // r10
  int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rbx
  unsigned int v25; // eax
  __int64 v26; // r9
  unsigned int v27; // edx
  int v28; // edx
  _EX_RUNDOWN_REF *v29; // rdx
  __int64 v30; // r10
  int v31; // eax
  signed int Height; // r12d
  signed int Width; // r15d
  unsigned __int32 v34; // ecx
  UINT v35; // eax
  __int64 left; // rdx
  struct tagRECT *v37; // rsi
  UINT v38; // r13d
  int v39; // ecx
  int v40; // eax
  unsigned int v41; // ecx
  int *p_top; // rbx
  struct DXGDEVICE *v43; // rsi
  unsigned int v44; // edi
  struct ADAPTER_RENDER *v45; // r13
  __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned int i; // eax
  struct COREDEVICEACCESS *v49; // rbx
  __int64 v50; // rdx
  struct VIDSCH_SUBMIT_DATA_BASE *v51; // rdx
  int v52; // r8d
  int v53; // eax
  bool v54; // zf
  int v55; // eax
  unsigned int v56; // r9d
  int v57; // eax
  struct DXGHWQUEUE **v58; // r8
  int v59; // eax
  __int64 v60; // rdi
  int v62; // ebx
  __int64 v63; // rcx
  __int64 v64; // rsi
  unsigned int v65; // edi
  unsigned int v66; // ebx
  struct DXGPROCESS *Current; // rax
  int v68; // eax
  struct DXGCONTEXT **v69; // [rsp+20h] [rbp-E0h]
  struct DXGCONTEXT **v70; // [rsp+20h] [rbp-E0h]
  __int64 v71; // [rsp+20h] [rbp-E0h]
  __int64 right; // [rsp+20h] [rbp-E0h]
  __int64 v73; // [rsp+28h] [rbp-D8h]
  __int64 bottom; // [rsp+28h] [rbp-D8h]
  struct DXGALLOCATION *v75; // [rsp+70h] [rbp-90h] BYREF
  struct DXGALLOCATION *v76; // [rsp+78h] [rbp-88h] BYREF
  struct tagRECT v77; // [rsp+80h] [rbp-80h] BYREF
  struct VIDMM_DMA_BUFFER *v78; // [rsp+90h] [rbp-70h] BYREF
  struct tagRECT v79; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v80; // [rsp+A8h] [rbp-58h]
  unsigned int v81; // [rsp+ACh] [rbp-54h]
  unsigned int v82; // [rsp+B0h] [rbp-50h]
  struct COREDEVICEACCESS *v83; // [rsp+B8h] [rbp-48h]
  struct tagRECT *v84; // [rsp+C0h] [rbp-40h]
  struct DXGCONTEXT **v85; // [rsp+C8h] [rbp-38h]
  struct DXGHWQUEUE **v86; // [rsp+D0h] [rbp-30h]
  struct _DXGKARG_DESCRIBEALLOCATION v87; // [rsp+D8h] [rbp-28h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v88; // [rsp+108h] [rbp+8h] BYREF
  struct _DXGKARG_PRESENT v89; // [rsp+140h] [rbp+40h] BYREF

  v11 = *((_QWORD *)this + 2);
  v85 = a5;
  v12 = *(ADAPTER_RENDER **)(v11 + 16);
  v83 = a9;
  v13 = a3;
  v14 = a2;
  v86 = a10;
  v82 = a4;
  v80 = a3;
  v81 = a2;
  v84 = a8;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(v12) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7468;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      7468LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v15 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v15 + 248));
  v16 = ((unsigned int)v14 >> 6) & 0xFFFFFF;
  if ( v16 < *(_DWORD *)(v15 + 296) )
  {
    v17 = *(_QWORD *)(v15 + 280);
    v18 = *(_DWORD *)(v17 + 16LL * v16 + 8);
    if ( (unsigned int)v14 >> 30 == ((v18 >> 5) & 3) && (v18 & 0x2000) == 0 )
    {
      v19 = v18 & 0x1F;
      if ( v19 )
      {
        if ( v19 == 5 )
        {
          v20 = *(_EX_RUNDOWN_REF **)(v17 + 16LL * v16);
          goto LABEL_9;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v20 = 0LL;
LABEL_9:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v76, v20);
  _InterlockedDecrement((volatile signed __int32 *)(v15 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v15 + 248), 0);
  KeLeaveCriticalRegion();
  if ( !v76 )
  {
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 7475;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source handle 0x%I64x", v14, 0LL, 0LL, 0LL, 0LL);
LABEL_59:
    v62 = -1073741811;
    goto LABEL_54;
  }
  v21 = *((_QWORD *)this + 2);
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v76 + 1) + 16LL) + 16LL) != *(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL) )
  {
    v62 = -1073741811;
    WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), (__int64)v76, -1073741811LL);
    v70 = (struct DXGCONTEXT **)*((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 7483;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)v70,
      (__int64)v76,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_54;
  }
  memset(&v88, 0, sizeof(v88));
  v88.hAllocation = *(HANDLE *)(*((_QWORD *)v76 + 6) + 16LL);
  v22 = ADAPTER_RENDER::DdiDescribeAllocation(
          *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL) + 3240LL),
          &v88,
          (__int64)v76);
  v23 = v22;
  if ( v22 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v22,
      (__int64)this,
      *((unsigned int *)v76 + 4),
      (__int64)v76,
      (*(_DWORD *)(*((_QWORD *)v76 + 6) + 4LL) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 7494;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed for source 0x%I64x 0x%I64x 0x%I64x",
      v23,
      (__int64)this,
      *((unsigned int *)v76 + 4),
      (__int64)v76,
      (*(_DWORD *)(*((_QWORD *)v76 + 6) + 4LL) >> 6) & 0xF);
    goto LABEL_71;
  }
  v24 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v24 + 248));
  v25 = ((unsigned int)v13 >> 6) & 0xFFFFFF;
  if ( v25 < *(_DWORD *)(v24 + 296) )
  {
    v26 = *(_QWORD *)(v24 + 280);
    v27 = *(_DWORD *)(v26 + 16LL * v25 + 8);
    if ( (unsigned int)v13 >> 30 == ((v27 >> 5) & 3) && (v27 & 0x2000) == 0 )
    {
      v28 = v27 & 0x1F;
      if ( v28 )
      {
        if ( v28 == 5 )
        {
          v29 = *(_EX_RUNDOWN_REF **)(v26 + 16LL * v25);
          goto LABEL_18;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v29 = 0LL;
LABEL_18:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v75, v29);
  _InterlockedDecrement((volatile signed __int32 *)(v24 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v24 + 248), 0);
  KeLeaveCriticalRegion();
  if ( !v75 )
  {
    WdLogSingleEntry1(2LL, v13);
    WdLogGlobalForLineNumber = 7502;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid destination handle 0x%I64x",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_58:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v75);
    goto LABEL_59;
  }
  v30 = *((_QWORD *)this + 2);
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v75 + 1) + 16LL) + 16LL) != *(_QWORD *)(*(_QWORD *)(v30 + 16) + 16LL) )
  {
    v62 = -1073741811;
    WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), (__int64)v75, -1073741811LL);
    v69 = (struct DXGCONTEXT **)*((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 7510;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)v69,
      (__int64)v75,
      -1073741811LL,
      0LL,
      0LL);
LABEL_53:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v75);
LABEL_54:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v76);
    return (unsigned int)v62;
  }
  memset(&v87, 0, sizeof(v87));
  v87.hAllocation = *(HANDLE *)(*((_QWORD *)v75 + 6) + 16LL);
  v31 = ADAPTER_RENDER::DdiDescribeAllocation(
          *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v30 + 16) + 16LL) + 3240LL),
          &v87,
          (__int64)v75);
  v23 = v31;
  if ( v31 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v31,
      (__int64)this,
      *((unsigned int *)v75 + 4),
      (__int64)v75,
      (*(_DWORD *)(*((_QWORD *)v75 + 6) + 4LL) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 7521;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed for destination 0x%I64x 0x%I64x 0x%I64x",
      v23,
      (__int64)this,
      *((unsigned int *)v75 + 4),
      (__int64)v75,
      (*(_DWORD *)(*((_QWORD *)v75 + 6) + 4LL) >> 6) & 0xF);
LABEL_70:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v75);
LABEL_71:
    v62 = v23;
    goto LABEL_54;
  }
  Height = v87.Height;
  *(_QWORD *)&v79.left = 0LL;
  Width = v87.Width;
  v77 = 0LL;
  if ( a6 )
  {
    v34 = a6->m128i_u32[2];
    v35 = _mm_cvtsi128_si32(_mm_srli_si128(*a6, 12));
    v77 = (struct tagRECT)*a6;
  }
  else
  {
    v34 = v88.Width;
    v35 = v88.Height;
  }
  left = (unsigned int)v77.left;
  v37 = a8;
  v38 = a7;
  v39 = v34 - v77.left;
  if ( v39 < (int)v87.Width )
  {
    Width = v39;
  }
  v40 = v35 - v77.top;
  v79.right = Width;
  if ( v40 < (int)v87.Height )
  {
    Height = v40;
  }
  v77.right = Width + v77.left;
  v79.bottom = Height;
  v41 = 0;
  v77.bottom = Height + v77.top;
  while ( v41 < a7 )
  {
    p_top = &v37->top;
    if ( v37->left < 0 || *p_top < 0 )
    {
      WdLogSingleEntry4(2LL, v37->left, *p_top, 0LL, 0LL);
      v73 = *p_top;
      v71 = v37->left;
      WdLogGlobalForLineNumber = 7558;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The (left, top) of blit sub rect (0x%I64x,0x%I64x) is outside of dst rectangle (0x%I64x,0x%I64x)",
        v71,
        v73,
        0LL,
        0LL,
        0LL);
      goto LABEL_58;
    }
    if ( v37->right > Width || v37->bottom > Height )
    {
      WdLogSingleEntry4(2LL, v37->right, v37->bottom, Width, Height);
      bottom = v37->bottom;
      right = v37->right;
      WdLogGlobalForLineNumber = 7565;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The (right bottom) of blit sub rect (0x%I64x,0x%I64x) is outside of dst rectangle (0x%I64x,0x%I64x)",
        right,
        bottom,
        Width,
        Height,
        0LL);
      goto LABEL_58;
    }
    ++v41;
    ++v37;
  }
  if ( *((_BYTE *)this + 438) )
  {
    v63 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    v64 = *(_QWORD *)(v63 + 16);
    v65 = *((_DWORD *)v75 + 5);
    v66 = *((_DWORD *)v76 + 5);
    Current = DXGPROCESS::GetCurrent(v63, (unsigned int)v77.left);
    v62 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v64 + 4776),
            Current,
            this,
            0LL,
            v66,
            v65,
            &v77,
            &v79,
            a7,
            v84,
            0,
            0LL);
    goto LABEL_53;
  }
  if ( !*((_BYTE *)this + 434) )
  {
    goto LABEL_39;
  }
  v43 = (struct DXGDEVICE *)*((_QWORD *)this + 2);
  v44 = *((_DWORD *)this + 97);
  LOBYTE(left) = *((_BYTE *)this + 435) != 0;
  v45 = (struct ADAPTER_RENDER *)*((_QWORD *)v43 + 2);
  if ( !(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*((_QWORD *)v45 + 95) + 8LL) + 232LL))(
          *((_QWORD *)v75 + 3),
          left,
          v44) )
  {
    v62 = MapGpuVaForAllocation(v45, v43, v44, v75);
    if ( v62 < 0 )
    {
      goto LABEL_53;
    }
  }
  LOBYTE(v46) = *((_BYTE *)this + 435) != 0;
  if ( !(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                               + 16LL)
                                                                                   + 760LL)
                                                                       + 8LL)
                                                           + 232LL))(
          *((_QWORD *)v76 + 3),
          v46,
          v44) )
  {
    v62 = MapGpuVaForAllocation(v45, v43, v44, v76);
    if ( v62 < 0 )
    {
      goto LABEL_53;
    }
  }
  v38 = a7;
LABEL_39:
  v47 = *((_QWORD *)this + 46);
  v78 = 0LL;
  if ( v47 )
  {
    for ( i = 0; i < *((_DWORD *)this + 94); ++i )
    {
      if ( *(_QWORD *)(v47 + 8LL * i) )
      {
        v78 = *(struct VIDMM_DMA_BUFFER **)(v47 + 8LL * i);
        *(_QWORD *)(v47 + 8LL * i) = 0LL;
        if ( !v78 )
        {
          break;
        }
        v49 = v83;
        goto LABEL_45;
      }
    }
  }
  v49 = v83;
  v68 = DXGCONTEXT::AcquireDmaBuffer(this, &v78, v83, 1);
  v23 = v68;
  if ( v68 < 0 )
  {
    WdLogSingleEntry1(2LL, v68);
    WdLogGlobalForLineNumber = 7646;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire DMA buffer 0x%I64x",
      v23,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_70;
  }
LABEL_45:
  memset(&v89, 0, sizeof(v89));
  v50 = *((_QWORD *)this + 2);
  v89.SrcRect = v77;
  v89.pDstSubRects = v84;
  v89.DstRect.right = Width;
  v89.DstRect.bottom = Height;
  v89.SubRectCnt = v38;
  v89.Flags.Value = 1;
  CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)&v79, *(struct ADAPTER_RENDER **)(v50 + 16), 1);
  v51 = *(struct VIDSCH_SUBMIT_DATA_BASE **)&v79.left;
  if ( !*(_QWORD *)&v79.left )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 7663;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate VidSchSubmitData",
      7663LL,
      0LL,
      0LL,
      0LL,
      0LL);
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)&v79);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v75);
    v62 = -1073741801;
    goto LABEL_54;
  }
  v52 = **(_DWORD **)&v79.left;
  **(_DWORD **)&v79.left |= 0x10000u;
  if ( (*(_DWORD *)(*((_QWORD *)v75 + 6) + 4LL) & 3) != 0
    || (v53 = *(_DWORD *)(*((_QWORD *)v76 + 6) + 4LL), (v53 & 2) != 0)
    || (v54 = (v53 & 1) == 0, v55 = 65792, !v54) )
  {
    v55 = 65793;
  }
  v56 = v82;
  v57 = v52 | v55;
  v58 = v86;
  *(_DWORD *)v51 = v57;
  v59 = DXGCONTEXT::SubmitPresent(this, 0LL, v58, v56, v85, 0LL, v81, v80, &v89, 0LL, v78, v51, v87.Format, v49);
  v60 = v59;
  if ( v59 < 0 )
  {
    WdLogSingleEntry1(2LL, v59);
    WdLogGlobalForLineNumber = 7681;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"SubmitPresent failed 0x%I64x", v60, 0LL, 0LL, 0LL, 0LL);
  }
  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)&v79);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v75);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v76);
  return (unsigned int)v60;
}
