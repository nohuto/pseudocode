/*
 * XREFs of DxgkRender
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGALLOCATION@@$0CA@@@QEAAPEAPEAVDXGALLOCATION@@I@Z
 *     ?DxgkReferenceAllocationList@@YAJPEAIPEAU_D3DDDI_ALLOCATIONLIST@@PEAPEAVDXGALLOCATION@@PEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?ResizeUserModeBuffers@DXGCONTEXT@@QEAAJPEAUVIDMM_DMA_POOL@@III@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkRender(_QWORD *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r13
  struct DXGCONTEXT *v10; // rsi
  int v11; // eax
  unsigned __int64 v12; // rdx
  ULONG BroadcastContextCount; // edi
  __int64 v14; // rdi
  _QWORD *Pool2; // rcx
  __int64 v16; // rdi
  __int64 v17; // r9
  __int64 v18; // r9
  int v19; // edi
  unsigned __int64 v20; // r9
  UINT AllocationCount; // r12d
  char Flags; // dl
  D3DDDI_ALLOCATIONLIST *pNewAllocationList; // rdi
  struct DXGALLOCATION **v24; // r13
  UINT v25; // r13d
  struct DXGALLOCATION **v26; // rcx
  _EX_RUNDOWN_REF *v27; // rdx
  int v28; // eax
  int v29; // edx
  int v30; // r8d
  int v31; // r9d
  _QWORD *v32; // r12
  unsigned __int64 *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  UINT NewCommandBufferSize; // ecx
  UINT NewAllocationListSize; // r13d
  UINT NewPatchLocationListSize; // r12d
  UINT v40; // eax
  UINT v41; // eax
  UINT v42; // eax
  struct DXGALLOCATION **v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r12
  D3DKMT_HANDLE v49; // eax
  __int64 v50; // r9
  unsigned int v51; // ecx
  int v52; // ecx
  __int64 v53; // rcx
  __int64 v54; // rdx
  int v55; // ecx
  __int64 CurrentProcess; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  int v60; // [rsp+50h] [rbp-468h] BYREF
  __int64 v61; // [rsp+58h] [rbp-460h]
  char v62; // [rsp+60h] [rbp-458h]
  bool IsDxgmms2; // [rsp+68h] [rbp-450h]
  unsigned int v64; // [rsp+6Ch] [rbp-44Ch] BYREF
  _BYTE v65[16]; // [rsp+70h] [rbp-448h] BYREF
  PVOID v66; // [rsp+80h] [rbp-438h]
  _BYTE v67[32]; // [rsp+88h] [rbp-430h] BYREF
  unsigned int v68; // [rsp+A8h] [rbp-410h]
  int v69; // [rsp+B0h] [rbp-408h] BYREF
  int v70; // [rsp+B4h] [rbp-404h] BYREF
  _BYTE v71[16]; // [rsp+B8h] [rbp-400h] BYREF
  struct DXGALLOCATION **v72; // [rsp+C8h] [rbp-3F0h]
  struct DXGCONTEXT *v73; // [rsp+D0h] [rbp-3E8h] BYREF
  unsigned __int64 v74; // [rsp+D8h] [rbp-3E0h] BYREF
  DXGADAPTER *v75; // [rsp+E0h] [rbp-3D8h]
  char v76; // [rsp+E8h] [rbp-3D0h]
  _QWORD v77[2]; // [rsp+F0h] [rbp-3C8h] BYREF
  _QWORD *v78; // [rsp+100h] [rbp-3B8h]
  _BYTE v79[24]; // [rsp+108h] [rbp-3B0h] BYREF
  _QWORD v80[6]; // [rsp+120h] [rbp-398h] BYREF
  char v81; // [rsp+150h] [rbp-368h]
  PVOID P; // [rsp+160h] [rbp-358h] BYREF
  _BYTE v83[256]; // [rsp+168h] [rbp-350h] BYREF
  int v84; // [rsp+268h] [rbp-250h]
  struct _D3DKMT_RENDER Destination; // [rsp+270h] [rbp-248h] BYREF
  DXGADAPTER *v86[20]; // [rsp+3E0h] [rbp-D8h] BYREF

  v78 = Source;
  v60 = -1;
  v61 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v62 = 1;
    v60 = 2013;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2013);
    }
  }
  else
  {
    v62 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v60, 2013);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v9 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    v19 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 42;
    v59 = PsGetCurrentProcess(v58, v57);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v59,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_59:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v60);
    if ( v62 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v60);
      }
    }
    return (unsigned int)v19;
  }
  v77[1] = Current;
  memset(&Destination, 0, sizeof(Destination));
  RtlCopyFromUser(&Destination, Source, 0x170uLL);
  v73 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
    (DXGCONTEXTBYHANDLE *)v65,
    Destination.hDevice,
    (struct DXGPROCESS *)v9,
    &v73,
    0,
    1);
  v10 = v73;
  if ( !v73 )
  {
    v19 = -1073741811;
    WdLogSingleEntry3(2LL, v9, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 66;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      v9,
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_58;
  }
  if ( ((*(_BYTE *)&Destination.Flags | (unsigned __int8)(*(_DWORD *)&Destination.Flags >> 1)) & 0x20) != 0 )
  {
    v19 = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 74;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"RenderKm and RenderKmReadback flags should not be set when DxgkRender is called. Context 0x%I64x returning 0x%I64x",
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_58;
  }
  v11 = *((_DWORD *)v73 + 98);
  if ( (v11 & 0x10) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v73);
    WdLogGlobalForLineNumber = 81;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGCONTEXT 0x%p DxgkRender is not supported with hardware scheduling.",
      (__int64)v10,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_97;
  }
  if ( (v11 & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 88;
    goto LABEL_97;
  }
  if ( *((_BYTE *)v73 + 434) )
  {
    WdLogSingleEntry1(2LL, Destination.hDevice);
    WdLogGlobalForLineNumber = 95;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkRender cannot be called on a virtual context. pContext=0x%p",
      Destination.hDevice,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_97;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v71,
    *((struct DXGDEVICE **)v73 + 2));
  BroadcastContextCount = Destination.BroadcastContextCount;
  if ( Destination.BroadcastContextCount
    && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL) + 16LL)) )
  {
    v19 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v10, -1073741811LL);
    WdLogGlobalForLineNumber = 111;
    goto LABEL_57;
  }
  if ( BroadcastContextCount > 0x40 )
  {
    v19 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v10, -1073741811LL);
    WdLogGlobalForLineNumber = 119;
LABEL_57:
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v71);
LABEL_58:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v65);
    goto LABEL_59;
  }
  v14 = BroadcastContextCount + 1;
  Pool2 = 0LL;
  v66 = 0LL;
  v68 = 0;
  if ( (unsigned int)v14 > 4 )
  {
    v12 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v14;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v14 < 8 )
    {
      goto LABEL_17;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v14, 'KgxD');
    v66 = Pool2;
  }
  else
  {
    Pool2 = v67;
    v66 = v67;
    if ( (_DWORD)v14 )
    {
      memset(v67, 0, 8LL * (unsigned int)v14);
      Pool2 = v66;
    }
  }
  v68 = v14;
LABEL_17:
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL, v12);
    WdLogGlobalForLineNumber = 126;
LABEL_91:
    if ( v66 != v67 && v66 )
    {
      ExFreePoolWithTag(v66, 0);
    }
    v66 = 0LL;
    v68 = 0;
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v71);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v65);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v60);
    if ( v62 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v44, &EventProfilerExit, v45, v60);
    }
    return 3221225495LL;
  }
  *Pool2 = v10;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v79, (struct _KTHREAD **)v9);
  LODWORD(v16) = 0;
  while ( 1 )
  {
    if ( (unsigned int)v16 >= Destination.BroadcastContextCount )
    {
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v79);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v80,
        v66,
        v68,
        v17,
        1);
      if ( v81 )
      {
        if ( v80[0] )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 195;
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v80);
          goto LABEL_111;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 190;
      }
      else
      {
        v75 = *(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL) + 16LL);
        v76 = 0;
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&v74);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v86, *((_QWORD *)v10 + 2), 0, v18, 0);
        v19 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v86, 0LL);
        if ( v19 < 0 )
        {
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v74);
          goto LABEL_54;
        }
        v20 = *((_QWORD *)v10 + 6);
        if ( Destination.CommandOffset >= v20 )
        {
          v19 = -1073741811;
          WdLogSingleEntry4(3LL, (__int64)v10, Destination.CommandOffset, v20, -1073741811LL);
          WdLogGlobalForLineNumber = 216;
          goto LABEL_48;
        }
        if ( Destination.CommandLength + (unsigned __int64)Destination.CommandOffset > v20 )
        {
          v19 = -1073741811;
          WdLogSingleEntry4(3LL, (__int64)v10, Destination.CommandLength, v20, -1073741811LL);
          WdLogGlobalForLineNumber = 225;
          goto LABEL_48;
        }
        AllocationCount = Destination.AllocationCount;
        if ( Destination.AllocationCount > *((_DWORD *)v10 + 18) )
        {
          v19 = -1073741811;
          WdLogSingleEntry4(3LL, (__int64)v10, Destination.AllocationCount, *((unsigned int *)v10 + 18), -1073741811LL);
          WdLogGlobalForLineNumber = 233;
          goto LABEL_48;
        }
        if ( Destination.PatchLocationCount > *((_DWORD *)v10 + 26) )
        {
          v19 = -1073741811;
          WdLogSingleEntry4(
            3LL,
            (__int64)v10,
            Destination.PatchLocationCount,
            *((unsigned int *)v10 + 26),
            -1073741811LL);
          WdLogGlobalForLineNumber = 241;
          goto LABEL_48;
        }
        Flags = (char)Destination.Flags;
        if ( !Destination.CommandLength )
        {
          v19 = 0;
          goto LABEL_45;
        }
        pNewAllocationList = Destination.pNewAllocationList;
        if ( (*(_BYTE *)&Destination.Flags & 0x20) == 0 )
        {
          pNewAllocationList = (D3DDDI_ALLOCATIONLIST *)*((_QWORD *)v10 + 11);
        }
        IsDxgmms2 = DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL) + 16LL));
        v64 = AllocationCount;
        P = 0LL;
        v84 = 0;
        if ( !IsDxgmms2 )
        {
          v19 = 0;
          v24 = 0LL;
          v72 = 0LL;
          goto LABEL_31;
        }
        v43 = (struct DXGALLOCATION **)PagedPoolZeroedArray<DXGALLOCATION *,32>::AllocateElements(&P, AllocationCount);
        v24 = v43;
        v72 = v43;
        if ( v43 )
        {
          v19 = DxgkReferenceAllocationList(&v64, pNewAllocationList, v43, *((struct DXGDEVICE **)v10 + 2));
          Flags = (char)Destination.Flags;
          AllocationCount = v64;
LABEL_31:
          if ( v19 >= 0 )
          {
            v19 = DXGCONTEXT::Render(
                    v10,
                    &Destination,
                    (struct COREDEVICEACCESS *)v86,
                    (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v74,
                    (struct DXGCONTEXT **)v66,
                    v24,
                    0LL);
            Flags = (char)Destination.Flags;
          }
          if ( IsDxgmms2 )
          {
            v25 = 0;
            if ( AllocationCount )
            {
              v26 = v72;
              do
              {
                v27 = (_EX_RUNDOWN_REF *)v26[v25];
                if ( v27 )
                {
                  ExReleaseRundownProtection(v27 + 11);
                  v26 = v72;
                }
                ++v25;
              }
              while ( v25 < AllocationCount );
              Flags = (char)Destination.Flags;
            }
          }
          if ( v19 >= 0 && (Flags & 0x10) != 0 )
          {
            v19 = DXGCONTEXT::HandleVistaBltStub(
                    v10,
                    Destination.PresentHistoryToken,
                    1,
                    v86,
                    (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v74,
                    Destination.BroadcastContextCount,
                    Destination.BroadcastContext,
                    (struct DXGCONTEXT **)v66);
            Flags = (char)Destination.Flags;
          }
          if ( P != v83 && P )
          {
            ExFreePoolWithTag(P, 0);
            Flags = (char)Destination.Flags;
          }
          P = 0LL;
          v84 = 0;
          if ( v19 < 0 )
          {
            goto LABEL_48;
          }
LABEL_45:
          if ( (Flags & 1) != 0 || (Flags & 2) != 0 || (Flags & 4) != 0 )
          {
            NewCommandBufferSize = Destination.NewCommandBufferSize;
            if ( (Flags & 1) == 0 )
            {
              NewCommandBufferSize = *((_DWORD *)v10 + 50);
            }
            v64 = NewCommandBufferSize;
            NewAllocationListSize = Destination.NewAllocationListSize;
            if ( (Flags & 2) == 0 )
            {
              NewAllocationListSize = *((_DWORD *)v10 + 53);
            }
            NewPatchLocationListSize = Destination.NewPatchLocationListSize;
            if ( (Flags & 4) == 0 )
            {
              NewPatchLocationListSize = *((_DWORD *)v10 + 54);
            }
            v40 = *((_DWORD *)v10 + 50);
            if ( NewCommandBufferSize < v40 )
            {
              goto LABEL_87;
            }
            if ( NewAllocationListSize >= *((_DWORD *)v10 + 53) && NewPatchLocationListSize >= *((_DWORD *)v10 + 54) )
            {
              if ( DXGADAPTER::IsCoreResourceSharedOwner(v86[3]) )
              {
                COREDEVICEACCESS::Release((COREDEVICEACCESS *)v86);
              }
              DXGCONTEXT::ResizeUserModeBuffers(
                v10,
                *((struct VIDMM_DMA_POOL **)v10 + 29),
                v64,
                NewAllocationListSize,
                NewPatchLocationListSize);
              v19 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v86, 0LL);
              goto LABEL_48;
            }
            if ( NewCommandBufferSize < v40 )
            {
LABEL_87:
              WdLogSingleEntry3(3LL, (__int64)v10, NewCommandBufferSize, *((unsigned int *)v10 + 50));
              WdLogGlobalForLineNumber = 366;
            }
            v41 = *((_DWORD *)v10 + 53);
            if ( NewAllocationListSize < v41 )
            {
              WdLogSingleEntry3(3LL, (__int64)v10, NewAllocationListSize, v41);
              WdLogGlobalForLineNumber = 373;
            }
            v42 = *((_DWORD *)v10 + 54);
            if ( NewPatchLocationListSize < v42 )
            {
              WdLogSingleEntry3(3LL, (__int64)v10, NewPatchLocationListSize, v42);
              WdLogGlobalForLineNumber = 380;
            }
          }
LABEL_48:
          v28 = 0;
          v77[0] = 0LL;
          v29 = 0;
          v69 = 0;
          v30 = 0;
          v70 = 0;
          v31 = 0;
          if ( v19 != -1073741130 )
          {
            COREDEVICEACCESS::Release((COREDEVICEACCESS *)v86);
            if ( !*((_BYTE *)v10 + 434) )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD *, int *, int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL)
                                                                                             + 760LL)
                                                                                 + 8LL)
                                                                     + 464LL))(
                *((_QWORD *)v10 + 29),
                v77,
                &v69,
                &v70);
            }
            v31 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL)
                                                                            + 736LL)
                                                                + 8LL)
                                                    + 472LL))(*((_QWORD *)v10 + 32));
            v28 = v77[0];
            v29 = v69;
            v30 = v70;
          }
          v32 = v78;
          v78[3] = *((_QWORD *)v10 + 7);
          *((_DWORD *)v32 + 8) = v28;
          v32[5] = *((_QWORD *)v10 + 11);
          *((_DWORD *)v32 + 12) = v29;
          v32[7] = *((_QWORD *)v10 + 15);
          *((_DWORD *)v32 + 16) = v30;
          *((_DWORD *)v32 + 85) = v31;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
          if ( v76 )
          {
            v76 = 0;
            v33 = (unsigned __int64 *)((char *)v75 + 136);
            _InterlockedDecrement((volatile signed __int32 *)v75 + 38);
            ExReleasePushLockSharedEx(v33, 0);
            KeLeaveCriticalRegion();
            DXGADAPTER::ReleaseReference(v75);
          }
LABEL_54:
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v80);
LABEL_55:
          if ( v66 != v67 && v66 )
          {
            ExFreePoolWithTag(v66, 0);
          }
          v66 = 0LL;
          v68 = 0;
          goto LABEL_57;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 278;
        if ( P != v83 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v84 = 0;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v74);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v80);
      goto LABEL_91;
    }
    v48 = (unsigned int)v16;
    v49 = (Destination.BroadcastContext[(unsigned int)v16] >> 6) & 0xFFFFFF;
    if ( v49 < *(_DWORD *)(v9 + 296) )
    {
      v50 = *(_QWORD *)(v9 + 280);
      v51 = *(_DWORD *)(v50 + 16LL * v49 + 8);
      if ( Destination.BroadcastContext[(unsigned int)v16] >> 30 == ((v51 >> 5) & 3) && (v51 & 0x2000) == 0 )
      {
        v52 = v51 & 0x1F;
        if ( v52 )
        {
          if ( v52 == 7 )
          {
            v53 = *(_QWORD *)(v50 + 16LL * v49);
            goto LABEL_122;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v53 = 0LL;
LABEL_122:
    v16 = (unsigned int)(v16 + 1);
    *((_QWORD *)v66 + v16) = v53;
    v54 = *((_QWORD *)v66 + v16);
    if ( !v54 || (v55 = *(_DWORD *)(v54 + 392), (v55 & 8) != 0) || *(_QWORD *)(v54 + 16) != *((_QWORD *)v10 + 2) )
    {
      v19 = -1073741811;
      WdLogSingleEntry4(2LL, (__int64)v10, Destination.BroadcastContext[v48], v48, -1073741811LL);
      WdLogGlobalForLineNumber = 162;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v10,
        Destination.BroadcastContext[v48],
        v48,
        -1073741811LL,
        0LL);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v79);
      goto LABEL_55;
    }
    if ( (v55 & 0x10) != 0 )
    {
      break;
    }
    if ( *(_BYTE *)(v54 + 434) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 178;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"BroadcastContextArray.Get()[i + 1]->UsesGpuVa() == FALSE",
        178LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  WdLogSingleEntry1(2LL, v54);
  WdLogGlobalForLineNumber = 169;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"DXGCONTEXT 0x%p DxgkRender is not supported with hardware scheduling.",
    *((_QWORD *)v66 + v16),
    0LL,
    0LL,
    0LL,
    0LL);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v79);
LABEL_111:
  if ( v66 != v67 && v66 )
  {
    ExFreePoolWithTag(v66, 0);
  }
  v66 = 0LL;
  v68 = 0;
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v71);
LABEL_97:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v65);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v60);
  if ( v62 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v60);
  }
  return (unsigned int)-1073741811;
}
