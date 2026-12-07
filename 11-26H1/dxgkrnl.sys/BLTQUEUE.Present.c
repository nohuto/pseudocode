/*
 * XREFs of ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?PresentDisplayOnly@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAUtagRECT@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Cleanup@BLTENTRY@@QEAAXE@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?InsertQueueHead@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 *     ?InsertQueueTail@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 *     ?IssueCommand@BLTQUEUE@@AEAAJXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?RemoveQueueHead@BLTQUEUE@@AEAAPEAVBLTENTRY@@PEAU_LIST_ENTRY@@@Z
 *     ?SetupPresentParameters@BLTENTRY@@QEAAJPEAVBLTQUEUE@@PEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?VmBusSendBlt@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@IIPEAUtagRECT@@3IPEBU5@IPEAE@Z
 *     ?VmBusSendSignalSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBIU_D3DDDICB_SIGNALFLAGS@@K1PEB_K_KPEBQEAX_N6PEAVDXGDEVICE@@@Z
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall BLTQUEUE::Present(
        BLTQUEUE *this,
        struct DXGCONTEXT *a2,
        struct _D3DKMT_PRESENT *a3,
        struct _DXGKARG_PRESENT *a4,
        struct COREDEVICEACCESS *a5)
{
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 Value; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r15d
  _BYTE *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  const wchar_t *v18; // r9
  __int64 v19; // rdx
  struct _LIST_ENTRY *v20; // rax
  LARGE_INTEGER *v21; // r13
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  struct DXGADAPTER *Adapter; // rax
  int v31; // eax
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r8
  const struct _DXGKARG_PRESENT *v35; // r9
  struct DXGDEVICE *v36; // rdx
  struct _D3DKMT_PRESENT *v37; // rbx
  __int64 v38; // rdx
  __int64 p_SrcRect; // rcx
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 v40; // eax
  struct tagRECT *v41; // rbx
  struct DXGPROCESS *Current; // r15
  __int64 v43; // rax
  const wchar_t *v44; // r9
  LARGE_INTEGER v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  struct DXGPROCESS *v48; // rax
  volatile void *v49; // r9
  struct _DXGKARG_PRESENT *v50; // rcx
  __int64 SubRectCnt; // rdx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v53; // rcx
  __int64 v54; // r8
  struct COREDEVICEACCESS *Timeout; // [rsp+20h] [rbp-1A8h]
  volatile void *v56; // [rsp+70h] [rbp-158h] BYREF
  int v57; // [rsp+78h] [rbp-150h] BYREF
  __int64 v58; // [rsp+80h] [rbp-148h]
  char v59; // [rsp+88h] [rbp-140h]
  volatile void *v60; // [rsp+90h] [rbp-138h]
  int v61; // [rsp+98h] [rbp-130h]
  struct DXGPROCESS *v62; // [rsp+A0h] [rbp-128h] BYREF
  struct _LIST_ENTRY *v63; // [rsp+A8h] [rbp-120h]
  _QWORD v64[4]; // [rsp+B0h] [rbp-118h] BYREF
  _BYTE Source[80]; // [rsp+D0h] [rbp-F8h] BYREF
  __m128i Destination[5]; // [rsp+120h] [rbp-A8h] BYREF
  _BYTE v67[88]; // [rsp+170h] [rbp-58h] BYREF
  BLTQUEUE *v68; // [rsp+1D0h] [rbp+8h] BYREF
  struct DXGCONTEXT *v69; // [rsp+1D8h] [rbp+10h]
  struct _D3DKMT_PRESENT *v70; // [rsp+1E0h] [rbp+18h]
  struct _DXGKARG_PRESENT *v71; // [rsp+1E8h] [rbp+20h]

  v71 = a4;
  v70 = a3;
  v69 = a2;
  v68 = this;
  v57 = -1;
  v58 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v59 = 1;
    v57 = 12000;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 12000);
    }
  }
  else
  {
    v59 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v57, 12000);
  if ( (*((_DWORD *)this + 268) & 1) == 0 )
  {
    goto LABEL_44;
  }
  Value = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)a3->Flags.Value;
  if ( (*(_BYTE *)&Value & 7) == 0 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    if ( v59 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v57);
      }
    }
    return (unsigned int)-1073741811;
  }
  v12 = (char *)a2 + 438;
  v56 = (char *)a2 + 438;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 16LL) + 444LL) & 0x10) == 0 )
  {
    if ( !*v12 && (*((_DWORD *)DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)this) + 111) & 0x100) == 0 )
    {
      v11 = -1073741811;
      WdLogSingleEntry2(2LL, -1073741811LL, (__int64)this);
      WdLogGlobalForLineNumber = 1106;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x unsupported adapter is used for display only Present 0x%I64x.",
        -1073741811LL,
        (__int64)this,
        0LL,
        0LL,
        0LL);
LABEL_15:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
      if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v57);
      }
      return (unsigned int)v11;
    }
    v56 = (char *)a2 + 438;
  }
  if ( *v12 && (*(_BYTE *)&Value & 4) == 0 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v57);
    }
    return 3221225659LL;
  }
  if ( *((int *)this + 269) < 0 )
  {
    goto LABEL_44;
  }
  if ( (*(_BYTE *)&Value & 0x20) != 0 )
  {
    if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
    {
      KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
      *((_DWORD *)this + 169) |= 0x80u;
      KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
      v12 = v56;
    }
    else
    {
      *((_BYTE *)this + 662) = 1;
    }
    if ( (int)BLTQUEUE::IssueCommand(this) < 0 )
    {
      WdLogSingleEntry2(2LL, -1073741130LL, (__int64)this);
      WdLogGlobalForLineNumber = 1145;
      v18 = L"0x%I64x for FlipRestart from BLTQUEUE::Present 0x%I64x.";
      v19 = 0x40000LL;
LABEL_43:
      DxgkLogInternalTriageEvent(0LL, v19, 0xFFFFFFFFLL, v18, -1073741130LL, (__int64)this, 0LL, 0LL, 0LL);
LABEL_44:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
      if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v57);
      }
      return 3221226166LL;
    }
  }
  LODWORD(v60) = 0;
  v20 = (struct _LIST_ENTRY *)((char *)this + 232);
  v63 = (struct _LIST_ENTRY *)((char *)this + 232);
  do
  {
    v21 = (LARGE_INTEGER *)BLTQUEUE::RemoveQueueHead(this, v20);
    v64[0] = v21;
    if ( v21 )
    {
      break;
    }
    if ( (a3->Flags.Value & 0x10) != 0 )
    {
      WdLogSingleEntry2(4LL, -1071775486LL, (__int64)this);
      WdLogGlobalForLineNumber = 1163;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
      if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v57);
      }
      return 3223191810LL;
    }
    if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
    {
      KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
      *((_DWORD *)this + 169) |= 0x40u;
      KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
    }
    else
    {
      *((_BYTE *)this + 661) = 1;
    }
    v22 = BLTQUEUE::IssueCommand(this);
    LODWORD(v56) = v22;
    if ( v22 < 0 )
    {
      v25 = v22;
      WdLogSingleEntry2(2LL, v22, (__int64)this);
      WdLogGlobalForLineNumber = 1186;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x for WaitEntry from BLTQUEUE::Present 0x%I64x.",
        v25,
        (__int64)this,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
      if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v57);
      }
      return (unsigned int)v56;
    }
    LODWORD(v60) = (_DWORD)v60 + 1;
    v20 = v63;
  }
  while ( (unsigned int)v60 < 3 );
  if ( !v21 )
  {
    WdLogSingleEntry2(1LL, -1073741130LL, (__int64)this);
    WdLogGlobalForLineNumber = 1196;
    v18 = L"0x%I64x No BLT entry available for BLTQUEUE::Present 0x%I64x.";
    v19 = 262146LL;
    goto LABEL_43;
  }
  Adapter = DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)this);
  v31 = BLTENTRY::SetupPresentParameters(v21, this, a2, a3, v71, a5, (*((_DWORD *)Adapter + 111) & 0x100) != 0);
  v11 = v31;
  if ( v31 < 0 )
  {
    v32 = v31;
    WdLogSingleEntry2(2LL, v31, (__int64)this);
    WdLogGlobalForLineNumber = 1210;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Error 0x%I64x to set up Present parameters 0x%I64x.",
      v32,
      (__int64)this,
      0LL,
      0LL,
      0LL);
    goto LABEL_91;
  }
  if ( (*((_DWORD *)DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)this) + 111) & 0x100) != 0 )
  {
    KeWaitForSingleObject((char *)this + 2840, Executive, 0, 0, 0LL);
    if ( (v70->Flags.Value & 8) != 0 )
    {
      v11 = 0;
    }
    else
    {
      v11 = BLTQUEUE::PreparePresentIndirect(this, a2, v70, v35, Timeout, (struct BLTENTRY *)v21);
    }
    KeReleaseMutex((PRKMUTEX)((char *)this + 2840), 0);
    goto LABEL_91;
  }
  if ( !*v12 )
  {
    v60 = (volatile void *)*((_QWORD *)a2 + 7);
    v56 = 0LL;
    v64[2] = (char *)v60 + 60;
    memset(Destination, 0, sizeof(Destination));
    RtlCopyFromUser(Destination, v60, 0x50uLL);
    *(__m128i *)Source = Destination[0];
    *(__m128i *)&Source[16] = Destination[1];
    *(__m128i *)&Source[32] = Destination[2];
    *(__m128i *)&Source[48] = Destination[3];
    *(__m128i *)&Source[64] = Destination[4];
    if ( _mm_cvtsi128_si32(Destination[0]) != -791674878
      || Destination[0].m128i_i32[2] != *(D3DKMT_HANDLE *)((char *)&v70->hDestination
                                                         + (-(__int64)((v70->Flags.Value & 4) != 0) & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      WdLogSingleEntry3(2LL, v11, (__int64)a2, (__int64)this);
      WdLogGlobalForLineNumber = 1414;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid Present request 0x%I64x from 0x%I64x for 0x%I64x.",
        v11,
        (__int64)a2,
        (__int64)this,
        0LL,
        0LL);
      v11 = -1073741811;
      v61 = -1073741811;
      goto LABEL_91;
    }
    if ( (v70->Flags.Value & 4) != 0 )
    {
      memset(&Source[8], 0, 0x48uLL);
      *(_DWORD *)&Source[16] = 4;
      v49 = v60;
    }
    else
    {
      v50 = v71;
      *(struct _DXGK_PRESENTFLAGS::$39B5E91464CC7478F36F75826127ACBA::$425066DE2CBEB6B5ED4C7449D399EBDF *)&Source[16] = v71->Flags.0;
      *(_DWORD *)&Source[20] = v71->Color;
      *(RECT *)&Source[40] = v71->DstRect;
      *(RECT *)&Source[24] = v71->SrcRect;
      SubRectCnt = v71->SubRectCnt;
      if ( (unsigned int)SubRectCnt > (unsigned int)(((unsigned __int64)*((unsigned int *)a2 + 12) - 80) >> 4) )
      {
        v62 = (struct DXGPROCESS *)(16 * SubRectCnt);
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface((__int64)v71, SubRectCnt);
        if ( (*(int (__fastcall **)(__int64, volatile void **, _QWORD, struct DXGPROCESS **, int, int))VirtualMemoryInterface)(
               -1LL,
               &v56,
               0LL,
               &v62,
               4096,
               4) < 0 )
        {
          goto LABEL_91;
        }
        v50 = v71;
        v49 = v60;
      }
      else
      {
        v49 = v60;
        v56 = (char *)v60 + 60;
      }
      *(_DWORD *)&Source[56] = v50->SubRectCnt;
      *(_QWORD *)&Source[8] = v56;
    }
    *(_DWORD *)Source = -791674877;
    RtlCopyToUser(v49, Source, 0x50uLL);
    if ( v56 )
    {
      RtlCopyToUser(v56, (volatile void *)v71->pDstSubRects, 16LL * v71->SubRectCnt);
    }
    goto LABEL_91;
  }
  v36 = (struct DXGDEVICE *)*((_QWORD *)a2 + 2);
  v60 = *(volatile void **)(*((_QWORD *)v36 + 2) + 16LL);
  v37 = v70;
  v11 = BLTQUEUE::PrepareStagingBuffer(this, v36, v70->hSource, a5);
  if ( v11 >= 0 )
  {
    p_SrcRect = (__int64)&v37->SrcRect;
    v40 = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)v37->Flags.Value;
    v41 = (struct tagRECT *)((char *)this + 2960);
    if ( *(_BYTE *)&v40 < 0 )
    {
      v41 = (struct tagRECT *)p_SrcRect;
    }
    Current = DXGPROCESS::GetCurrent(p_SrcRect, v38);
    v62 = Current;
    DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v56, v70->hSource);
    v11 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)((char *)v60 + 4776),
            Current,
            a2,
            0LL,
            *((_DWORD *)v56 + 5),
            *((_DWORD *)this + 727),
            v41,
            v41,
            1u,
            v41,
            0,
            0LL);
    if ( v11 >= 0 )
    {
      ++*((_QWORD *)this + 369);
      LODWORD(v68) = *((_DWORD *)a2 + 6);
      v11 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalSyncObject(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)((char *)v60 + 4776),
              v62,
              1u,
              (unsigned int *)this + 734,
              0,
              1u,
              (unsigned int *)&v68,
              (unsigned __int64 *)this + 369,
              0LL,
              0LL,
              0,
              0,
              0LL);
      if ( v11 >= 0 )
      {
        v45 = *(LARGE_INTEGER *)((char *)a2 + 16);
        v21[70] = *(LARGE_INTEGER *)((char *)this + 2952);
        v21[71] = v45;
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v64, (BLTQUEUE *)((char *)this + 832), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v64);
        v48 = DXGPROCESS::GetCurrent(v47, v46);
        DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v67, v48);
        if ( *(_DWORD *)(*(_QWORD *)this + 140LL) )
        {
          v11 = -1073741823;
        }
        else
        {
          v21[11].LowPart = 4;
          v21[9].LowPart = *((_DWORD *)this + 64);
          v21[11].HighPart = *((_DWORD *)this + 729);
          v21[10] = *(LARGE_INTEGER *)((char *)this + 2928);
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v67);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v64);
        goto LABEL_78;
      }
      WdLogSingleEntry0(2LL);
      v43 = 1294LL;
      v44 = L"VmBusSendSignalSyncObject failed";
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v43 = 1274LL;
      v44 = L"Blt failed";
    }
    WdLogGlobalForLineNumber = v43;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v44, v43, 0LL, 0LL, 0LL, 0LL);
LABEL_78:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v56);
    goto LABEL_91;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 1248;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"PrepareStagingBuffer failed", 1248LL, 0LL, 0LL, 0LL, 0LL);
LABEL_91:
  if ( v11 < 0 )
  {
    LOBYTE(v33) = 1;
    BLTENTRY::Cleanup((_EX_RUNDOWN_REF **)v21, v33, v34);
    BLTQUEUE::InsertQueueHead((__int64)this, (__int64 *)v63, (__int64)v21, 1LL);
    goto LABEL_15;
  }
  BLTQUEUE::InsertQueueTail((__int64)this, (__int64)this + 216, (__int64)v21, 0LL);
  *((LARGE_INTEGER *)this + 121) = KeQueryPerformanceCounter(0LL);
  KeSetEvent((PRKEVENT)this + 23, 0, 0);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
  if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v53, &EventProfilerExit, v54, v57);
  }
  return 0LL;
}
