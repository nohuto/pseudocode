/*
 * XREFs of ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 * Callers:
 *     ?DxgkCddMakeResident@@YAJIEPEAUD3DDDI_MAKERESIDENT@@PEBD@Z
 *     ?VmBusMakeResident@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkMakeResident
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0CI@@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetAllocationUnsafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qxx_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkMakeResidentInternal(struct D3DDDI_MAKERESIDENT *Source, int a2, const char *a3)
{
  const char *v3; // r15
  struct D3DDDI_MAKERESIDENT *v5; // r13
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v11; // rsi
  struct DXGPROCESS *v12; // rax
  unsigned __int64 NumAllocations; // rbx
  struct DXGALLOCATIONREFERENCE *v14; // r12
  unsigned __int64 v15; // rbx
  _BYTE *Pool2; // rax
  unsigned int *AllocationList; // r12
  __int64 v18; // r14
  __int64 v19; // rsi
  _KEVENT *v20; // rax
  _LIST_ENTRY *Blink; // rcx
  _KEVENT *v22; // rbx
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int *v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  struct _KTHREAD **v31; // r14
  struct _KTHREAD **v32; // rbx
  __int64 v33; // r8
  struct DXGPAGINGQUEUE *v34; // r12
  __int64 v35; // r14
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  int Resident; // ebx
  __int64 v40; // r8
  struct D3DDDI_MAKERESIDENT *v41; // r14
  __int64 v42; // rcx
  DXGALLOCATIONREFERENCE *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // r8
  unsigned int ULongFromUser; // eax
  _EX_RUNDOWN_REF *v48; // rax
  ULONG_PTR Count; // r8
  ULONG_PTR v50; // rbx
  ULONG_PTR *v51; // rcx
  _QWORD *v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // r8
  bool v57; // zf
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rsi
  __int64 v63; // rcx
  __int64 v64; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *v68; // rax
  struct _ETHREAD *v69; // rbx
  KSPIN_LOCK *v70; // rax
  __int64 v71; // rax
  bool v72; // cf
  SIZE_T v73; // rax
  _QWORD *v74; // rax
  _QWORD *v75; // r14
  __int64 v76; // rcx
  __int64 v77; // r8
  _BYTE *v78; // rax
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r14
  unsigned int v82; // r15d
  struct D3DDDI_MAKERESIDENT_FLAGS v83; // ebx
  int v84; // r12d
  unsigned int HostProcess; // eax
  unsigned int v86[2]; // [rsp+28h] [rbp-4A0h]
  struct DXGALLOCATIONREFERENCE *v87; // [rsp+30h] [rbp-498h]
  char v88; // [rsp+50h] [rbp-478h]
  int v89; // [rsp+58h] [rbp-470h] BYREF
  __int64 v90; // [rsp+60h] [rbp-468h]
  char v91; // [rsp+68h] [rbp-460h]
  _EX_RUNDOWN_REF *v92; // [rsp+70h] [rbp-458h] BYREF
  char v93[8]; // [rsp+78h] [rbp-450h] BYREF
  struct DXGALLOCATIONREFERENCE *v94; // [rsp+80h] [rbp-448h]
  ULONG_PTR *v95; // [rsp+88h] [rbp-440h]
  struct DXGPAGINGQUEUE *v96; // [rsp+90h] [rbp-438h] BYREF
  __int64 v97; // [rsp+98h] [rbp-430h] BYREF
  int v98; // [rsp+A0h] [rbp-428h]
  struct DXGPROCESS *v99; // [rsp+A8h] [rbp-420h]
  struct _KTHREAD **v100; // [rsp+B0h] [rbp-418h]
  struct D3DDDI_MAKERESIDENT *v101; // [rsp+B8h] [rbp-410h]
  struct D3DDDI_MAKERESIDENT *v102; // [rsp+C0h] [rbp-408h]
  ULONG_PTR *v103; // [rsp+C8h] [rbp-400h]
  struct DXGALLOCATIONREFERENCE *v104; // [rsp+D0h] [rbp-3F8h]
  __int64 v105; // [rsp+D8h] [rbp-3F0h]
  unsigned int v106; // [rsp+E0h] [rbp-3E8h]
  __int64 v107; // [rsp+E8h] [rbp-3E0h]
  struct D3DDDI_MAKERESIDENT *v108; // [rsp+F0h] [rbp-3D8h]
  _BYTE v109[24]; // [rsp+F8h] [rbp-3D0h] BYREF
  _OWORD Destination[3]; // [rsp+110h] [rbp-3B8h] BYREF
  PVOID P; // [rsp+140h] [rbp-388h]
  _BYTE v112[320]; // [rsp+148h] [rbp-380h] BYREF
  int v113; // [rsp+288h] [rbp-240h]
  char v114[8]; // [rsp+290h] [rbp-238h] BYREF
  _BYTE v115[16]; // [rsp+298h] [rbp-230h] BYREF
  DXGADAPTER *v116; // [rsp+2A8h] [rbp-220h]
  char v117; // [rsp+2B0h] [rbp-218h]
  _BYTE *v118; // [rsp+2B8h] [rbp-210h]
  _BYTE v119[24]; // [rsp+2C0h] [rbp-208h] BYREF
  _BYTE v120[16]; // [rsp+2D8h] [rbp-1F0h] BYREF
  DXGADAPTER *v121; // [rsp+2E8h] [rbp-1E0h]
  char v122; // [rsp+2F0h] [rbp-1D8h]
  __int64 v123; // [rsp+2F8h] [rbp-1D0h]
  __int64 v124; // [rsp+318h] [rbp-1B0h]
  char v125; // [rsp+320h] [rbp-1A8h]
  DXGALLOCATIONREFERENCE *v126; // [rsp+330h] [rbp-198h] BYREF
  _BYTE v127[320]; // [rsp+338h] [rbp-190h] BYREF
  unsigned int v128; // [rsp+478h] [rbp-50h]

  v3 = a3;
  v5 = Source;
  v102 = Source;
  v108 = Source;
  v89 = -1;
  v6 = 0;
  v90 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v91 = 1;
    v89 = 2115;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, (__int64)a3, 2115);
    }
  }
  else
  {
    v91 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v89, 2115);
  CurrentProcess = PsGetCurrentProcess(v8, v7);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      v99 = v12;
      if ( v12 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      v99 = v12;
      if ( v12 )
      {
        goto LABEL_8;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v12 = v11;
  v99 = v11;
  if ( !v11 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 463;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
    v57 = v91 == 0;
    goto LABEL_90;
  }
LABEL_8:
  memset(Destination, 0, sizeof(Destination));
  v101 = 0LL;
  if ( a2 )
  {
    RtlCopyFromUser(Destination, v5, 0x30uLL);
    v5 = (struct D3DDDI_MAKERESIDENT *)Destination;
    v101 = (struct D3DDDI_MAKERESIDENT *)Destination;
    v12 = v99;
  }
  else
  {
    v101 = v5;
  }
  if ( !v5->NumAllocations )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 496;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
    v57 = v91 == 0;
    goto LABEL_90;
  }
  if ( !v5->AllocationList )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 503;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
    v57 = v91 == 0;
    goto LABEL_90;
  }
  if ( v5->Flags.Value >= 4 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 510;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
    v57 = v91 == 0;
    goto LABEL_90;
  }
  v96 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)v93, v5->hPagingQueue, v12, &v96, 1);
  if ( !v96 )
  {
    WdLogSingleEntry2(3LL, v5->hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 521;
LABEL_89:
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v93);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
    v57 = v91 == 0;
LABEL_90:
    if ( v57 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_154;
  }
  v126 = 0LL;
  v128 = 0;
  P = 0LL;
  v113 = 0;
  NumAllocations = v5->NumAllocations;
  if ( (unsigned int)NumAllocations <= 0x28 )
  {
    v14 = (struct DXGALLOCATIONREFERENCE *)v127;
    v94 = (struct DXGALLOCATIONREFERENCE *)v127;
    v126 = (DXGALLOCATIONREFERENCE *)v127;
    if ( !(_DWORD)NumAllocations )
    {
LABEL_18:
      v128 = NumAllocations;
      goto LABEL_19;
    }
    memset(v127, 0, 8LL * (unsigned int)NumAllocations);
    v14 = v126;
LABEL_17:
    v94 = v14;
    goto LABEL_18;
  }
  v62 = v5->NumAllocations;
  if ( 0xFFFFFFFFFFFFFFFFuLL / NumAllocations >= 8 )
  {
    v71 = 8 * NumAllocations;
    if ( !is_mul_ok(NumAllocations, 8uLL) )
    {
      v71 = -1LL;
    }
    v72 = __CFADD__(v71, 8LL);
    v73 = v71 + 8;
    if ( v72 )
    {
      v73 = -1LL;
    }
    v74 = operator new[](v73, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v74 )
    {
      *v74 = NumAllocations;
      v14 = (struct DXGALLOCATIONREFERENCE *)(v74 + 1);
      v94 = (struct DXGALLOCATIONREFERENCE *)(v74 + 1);
      v75 = v74 + 1;
      do
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>(v75++);
        --v62;
      }
      while ( v62 );
      v126 = v14;
      goto LABEL_18;
    }
    v14 = 0LL;
    v126 = 0LL;
    goto LABEL_17;
  }
  v14 = 0LL;
  v94 = 0LL;
LABEL_19:
  v15 = v5->NumAllocations;
  if ( (unsigned int)v15 > 0x28 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v15 < 8 )
    {
      Pool2 = 0LL;
      v95 = 0LL;
      goto LABEL_24;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v15, 'KgxD');
    P = Pool2;
    goto LABEL_22;
  }
  Pool2 = v112;
  v95 = (ULONG_PTR *)v112;
  P = v112;
  if ( (_DWORD)v15 )
  {
    memset(v112, 0, 8LL * (unsigned int)v15);
    Pool2 = P;
LABEL_22:
    v95 = (ULONG_PTR *)Pool2;
  }
  v113 = v15;
LABEL_24:
  if ( v14 && Pool2 )
  {
    AllocationList = (unsigned int *)v5->AllocationList;
    v18 = v5->NumAllocations;
    v19 = *((_QWORD *)v96 + 2);
    v107 = v19;
    v105 = v19;
    v97 = v19;
    v20 = *(_KEVENT **)(v19 + 16);
    Blink = v20->Header.WaitListHead.Blink;
    if ( SLODWORD(Blink[178].Flink) >= 0x2000 || BYTE4(Blink[196].Blink) )
    {
      v98 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 344);
      v20 = *(_KEVENT **)(v19 + 16);
    }
    else
    {
      v98 = 0;
    }
    if ( *(_DWORD *)(v19 + 464) == 2 )
    {
      v22 = v20 + 5;
    }
    else
    {
      v22 = v20 + 4;
    }
    if ( !KeReadStateEvent(v22) )
    {
      KeWaitForSingleObject(v22, Executive, 0, 0, 0LL);
    }
    KeEnterCriticalRegion();
    if ( v98 )
    {
      if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v19 + 144), 0) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 160));
      }
      else
      {
        KeLeaveCriticalRegion();
        KeEnterCriticalRegion();
        DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
        KeEnterCriticalRegion();
        if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)(v19 + 144), 0) )
        {
          DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(v19 + 144), v53, v54);
          ExAcquirePushLockSharedEx((PULONG_PTR)(v19 + 144), 0);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 160));
        DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
        KeLeaveCriticalRegion();
      }
    }
    else if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v63, (const EVENT_DESCRIPTOR *)"g", v64, 40);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
    }
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v114, v19, 0, v23, 0);
    if ( v125 )
    {
      if ( v122 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v120, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7735;
      }
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v121 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v121 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v58, (const EVENT_DESCRIPTOR *)"g", v59, 72);
          }
          KeWaitForSingleObject((char *)v121 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v121, 0LL);
      }
      v123 = 0LL;
      v122 = 1;
      if ( *((_DWORD *)v121 + 50) != 1 )
      {
        goto LABEL_100;
      }
    }
    if ( v117 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v115, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v116 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v116 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v25, (const EVENT_DESCRIPTOR *)"g", v26, 72);
        }
        KeWaitForSingleObject((char *)v116 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v116, v3);
    }
    v118 = 0LL;
    if ( v3 )
    {
      v76 = 17LL;
      v77 = 2147483646LL;
      v78 = v119;
      do
      {
        if ( !v77 )
        {
          break;
        }
        v24 = *(unsigned __int8 *)v3;
        if ( !(_BYTE)v24 )
        {
          break;
        }
        ++v3;
        *v78++ = v24;
        --v77;
        --v76;
      }
      while ( v76 );
      *(_BYTE *)((__PAIR128__((unsigned __int64)v78, v76) - 1) >> 64) = 0;
      if ( v76 )
      {
        v118 = v119;
      }
    }
    v117 = 1;
    if ( *(_DWORD *)(v124 + 608) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v115);
      if ( !v125 )
      {
LABEL_101:
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v114);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v97);
        if ( P != v112 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v113 = 0;
        PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v126);
        DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v93);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
        if ( v91 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v60, &EventProfilerExit, v61, v89);
        }
        return 3221226166LL;
      }
LABEL_100:
      COREACCESS::Release((COREACCESS *)v120);
      goto LABEL_101;
    }
    v27 = &AllocationList[v18];
    v104 = v94;
    v103 = v95;
    v28 = *(_QWORD *)(*(_QWORD *)(v19 + 16) + 16LL);
    v88 = *(_BYTE *)(v28 + 209);
    v29 = PsGetCurrentProcess(v28, v24);
    v30 = PsGetProcessDxgProcess(v29);
    v31 = (struct _KTHREAD **)v30;
    if ( v30 && (*(_DWORD *)(v30 + 408) & 0x80) == 0 )
    {
      goto LABEL_45;
    }
    v68 = DXGTHREAD::GetCurrent();
    if ( v68 )
    {
      v32 = (struct _KTHREAD **)*((_QWORD *)v68 + 3);
      v100 = v32;
      if ( !v32 )
      {
        goto LABEL_45;
      }
    }
    else
    {
      v69 = KeGetCurrentThread();
      v70 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v32 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(v70, v69);
      v100 = v32;
      if ( !v32 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 3131;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find DXGPROCESS",
          3131LL,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_45:
        v32 = v31;
        v100 = v31;
      }
    }
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v109, v32);
    while ( 1 )
    {
      if ( AllocationList == v27 )
      {
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v109);
        if ( v88 )
        {
          v81 = *(_QWORD *)(*(_QWORD *)(v19 + 16) + 16LL);
          v82 = v5->NumAllocations;
          v83.0 = (struct D3DDDI_MAKERESIDENT_FLAGS::$2E662C15F8525AEEECC7862586193CD2::$C41099F84E8AA7AB57942996F31C279B)v5->Flags.Value;
          v84 = *((_DWORD *)v96 + 7);
          HostProcess = DXGPROCESS::GetHostProcess(v99);
          Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                       (DXG_GUEST_VIRTUALGPU_VMBUS *)(v81 + 4776),
                       HostProcess,
                       0,
                       v84,
                       v83,
                       v82,
                       v94,
                       &v5->PagingFenceValue,
                       &v5->NumBytesToTrim);
          v19 = v107;
        }
        else
        {
          v34 = v96;
          v35 = *((_QWORD *)v96 + 2);
          if ( *(_BYTE *)(v35 + 1919)
            || *(_DWORD *)(v35 + 464) == 2 && *(int *)(*(_QWORD *)(*(_QWORD *)(v35 + 16) + 16LL) + 3116LL) >= 2000 )
          {
            v36 = v5->Flags.Value & 1 | 2;
            if ( (v5->Flags.Value & 2) == 0 )
            {
              v36 = v5->Flags.Value & 1;
            }
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
            {
              LODWORD(v87) = v5->Flags.0;
              v86[0] = v5->NumAllocations;
              McTemplateK0pxqt_EtwWriteTransfer(
                *((_QWORD *)v96 + 5),
                &EventMakeResidentBegin,
                v33,
                v96,
                *(_QWORD *)(*((_QWORD *)v96 + 5) + 32LL),
                *(_QWORD *)v86,
                v87);
            }
            Resident = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONG_PTR *, _QWORD, int, UINT64 *, UINT64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 16) + 760LL) + 8LL) + 728LL))(
                         *(_QWORD *)(*(_QWORD *)(v35 + 16) + 768LL),
                         *((_QWORD *)v34 + 4),
                         v95,
                         v5->NumAllocations,
                         v36,
                         &v5->PagingFenceValue,
                         &v5->NumBytesToTrim);
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
            {
              McTemplateK0qxx_EtwWriteTransfer(v38, v37, v40, Resident, v5->NumBytesToTrim, v5->PagingFenceValue);
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, (__int64)v96);
            WdLogGlobalForLineNumber = 227;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Calling MakeResident on a device that was not created with the UMD residency flag. Device=0x%p",
              (__int64)v34,
              0LL,
              0LL,
              0LL,
              0LL);
            Resident = -1073741637;
          }
        }
        if ( Resident >= 0 && a2 )
        {
          v41 = v102;
          RtlCopyToUser(&v102->PagingFenceValue, &v5->PagingFenceValue, 8uLL);
        }
        else
        {
          v41 = v102;
        }
        if ( a2 )
        {
          RtlCopyToUser(&v41->NumBytesToTrim, &v5->NumBytesToTrim, 8uLL);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v114);
        v42 = v97;
        if ( v98 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v19 + 160));
          ExReleasePushLockSharedEx((PULONG_PTR)(v42 + 144), 0);
        }
        else
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v97 + 136));
        }
        KeLeaveCriticalRegion();
        if ( P != v112 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v113 = 0;
        v43 = v126;
        if ( v126 == (DXGALLOCATIONREFERENCE *)v127 )
        {
          if ( v128 )
          {
            while ( 1 )
            {
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v43 + v6++);
              if ( v6 >= v128 )
              {
                break;
              }
              v43 = v126;
            }
          }
        }
        else if ( v126 )
        {
          DXGALLOCATIONREFERENCE::`vector deleting destructor'(v126);
        }
        DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v93);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
        if ( v91 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v44, &EventProfilerExit, v45, v89);
          }
        }
        return (unsigned int)Resident;
      }
      if ( a2 )
      {
        ULongFromUser = RtlReadULongFromUser(AllocationList);
        v106 = ULongFromUser;
      }
      else
      {
        ULongFromUser = *AllocationList;
      }
      DXGPROCESS::GetAllocationUnsafe((__int64)v32, (DXGALLOCATIONREFERENCE *)&v92, ULongFromUser);
      v48 = v92;
      if ( !v92 )
      {
        WdLogSingleEntry1(2LL, 0LL);
        WdLogGlobalForLineNumber = 605;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid hAllocation specified: 0x%I64x, returning 0x%I64x",
          (__int64)v92,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v92);
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v109);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v114);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v97);
        if ( P != v112 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v113 = 0;
        PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v126);
        goto LABEL_89;
      }
      Count = v92[1].Count;
      if ( Count != v19 )
      {
        break;
      }
      if ( !v88 )
      {
        v50 = v92[3].Count;
        if ( !v50 )
        {
          WdLogSingleEntry1(3LL, (__int64)v92);
          WdLogGlobalForLineNumber = 624;
          v48 = v92;
        }
        v51 = v103;
        *v103 = v50;
        v103 = v51 + 1;
      }
      v52 = v104;
      if ( *(_QWORD *)v104 )
      {
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)v104 + 88LL));
        v48 = v92;
      }
      *v52 = v48;
      v92 = 0LL;
      v104 = (struct DXGALLOCATIONREFERENCE *)(v52 + 1);
      ++AllocationList;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v92);
      v32 = v100;
    }
    WdLogSingleEntry2(2LL, v19, Count);
    WdLogGlobalForLineNumber = 613;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Mismatch between paging queue device and allocation device. Paging Queue Device: 0x%I64x, Allocation Device: 0x%I64x",
      v19,
      v92[1].Count,
      0LL,
      0LL,
      0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v92);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v109);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v114);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v97);
    if ( P != v112 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v113 = 0;
    PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v126);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v93);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
    if ( !v91 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_154:
    McTemplateK0q_EtwWriteTransfer(v55, &EventProfilerExit, v56, v89);
    return 3221225485LL;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 545;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate storage to validate input",
    545LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( P != v112 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v113 = 0;
  PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v126);
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v93);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v89);
  if ( v91 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v79, &EventProfilerExit, v80, v89);
  }
  return 3221225495LL;
}
