/*
 * XREFs of ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?VmBusSubmitCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSubmitCommand
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1?$PagedPoolArray@PEAUVIDMM_MULTI_ALLOC@@$0BA@@@QEAA@XZ
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0BA@@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_CONTEXT_ARRAY_DEREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AllocateElements@?$PagedPoolArray@PEAUVIDMM_MULTI_ALLOC@@$0BA@@@QEAAPEAPEAUVIDMM_MULTI_ALLOC@@I@Z
 *     ?AllocateElements@?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0BA@@@QEAAPEAVDXGALLOCATIONREFERENCE@@I@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?SubmitCommand@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITCOMMAND@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAUVIDMM_MULTI_ALLOC@@IE@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendSubmitCommand@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_SUBMITCOMMAND@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSubmitCommandInternal(struct _D3DKMT_SUBMITCOMMAND *Source, struct DXGPROCESS *a2, __int64 a3)
{
  struct _D3DKMT_SUBMITCOMMAND *v5; // rsi
  D3DKMT_SUBMITCOMMANDFLAGS Flags; // ecx
  struct DXGCONTEXT *v7; // rdi
  int v8; // eax
  __int64 BroadcastContextCount; // rbx
  __int64 v10; // rcx
  PVOID Pool2; // r14
  unsigned __int64 v12; // rdx
  unsigned int v13; // r15d
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  __int64 v16; // r12
  _KEVENT *v17; // rax
  _LIST_ENTRY *Blink; // rcx
  _KEVENT *v19; // rbx
  unsigned int v20; // ebx
  int v21; // eax
  __int64 v22; // r9
  DXGADAPTER *v23; // rbx
  __int64 v24; // r9
  unsigned int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // r8
  struct VIDMM_MULTI_ALLOC **v28; // r8
  unsigned int NumHistoryBuffers; // edx
  int v30; // r13d
  D3DKMT_SUBMITCOMMANDFLAGS v31; // r8d
  __int64 v32; // rcx
  __int64 PresentHistoryToken; // rdx
  unsigned __int64 *v34; // rcx
  __int64 i; // rbx
  DXGCONTEXT *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // r9d
  __int64 v43; // rcx
  __int64 v44; // r8
  bool v45; // zf
  __int64 v46; // rcx
  __int64 v47; // r8
  int v48; // ebx
  __int64 v49; // rcx
  __int64 v50; // r8
  bool v51; // zf
  __int64 Elements; // rbx
  PVOID v53; // rax
  __int64 v54; // rdx
  __int64 v55; // r8
  UINT v56; // eax
  char v57; // bl
  D3DKMT_HANDLE *HistoryBufferArray; // rax
  unsigned int *v59; // rcx
  unsigned int v60; // r8d
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // r8
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  __int64 v66; // rcx
  int v67; // r8d
  unsigned int v68; // eax
  unsigned int *v69; // rsi
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // rcx
  __int64 v75; // r8
  PVOID v76; // rcx
  __int64 v77; // r9
  unsigned int v78; // ecx
  bool v79; // al
  __int64 v80; // rcx
  __int64 v81; // rdx
  int v82; // ecx
  signed __int64 v83; // rax
  signed __int64 v84; // rtt
  int v85; // [rsp+50h] [rbp-4A8h] BYREF
  __int64 v86; // [rsp+58h] [rbp-4A0h]
  char v87; // [rsp+60h] [rbp-498h]
  char CurrentThreadPreviousMode; // [rsp+68h] [rbp-490h]
  unsigned __int8 v89; // [rsp+69h] [rbp-48Fh]
  DXGCONTEXT *v90; // [rsp+70h] [rbp-488h] BYREF
  char v91; // [rsp+78h] [rbp-480h]
  PVOID P; // [rsp+80h] [rbp-478h]
  _BYTE v93[32]; // [rsp+88h] [rbp-470h] BYREF
  unsigned int v94; // [rsp+A8h] [rbp-450h]
  __int64 v95; // [rsp+B0h] [rbp-448h] BYREF
  __int64 v96; // [rsp+B8h] [rbp-440h] BYREF
  int v97; // [rsp+C0h] [rbp-438h]
  UINT v98; // [rsp+C8h] [rbp-430h]
  PVOID v99; // [rsp+D0h] [rbp-428h] BYREF
  unsigned int v100; // [rsp+D8h] [rbp-420h]
  struct DXGCONTEXT *v101; // [rsp+E0h] [rbp-418h] BYREF
  unsigned __int64 v102; // [rsp+E8h] [rbp-410h] BYREF
  DXGADAPTER *v103; // [rsp+F0h] [rbp-408h]
  char v104; // [rsp+F8h] [rbp-400h]
  __int64 v105; // [rsp+100h] [rbp-3F8h]
  __int64 v106; // [rsp+108h] [rbp-3F0h]
  __int64 v107; // [rsp+110h] [rbp-3E8h]
  __int64 v108; // [rsp+118h] [rbp-3E0h]
  struct DXGPROCESS *v109; // [rsp+120h] [rbp-3D8h]
  _EX_RUNDOWN_REF *v110; // [rsp+128h] [rbp-3D0h] BYREF
  _QWORD v111[6]; // [rsp+130h] [rbp-3C8h] BYREF
  char v112; // [rsp+160h] [rbp-398h]
  _BYTE v113[24]; // [rsp+168h] [rbp-390h] BYREF
  DXGADAPTER *v114; // [rsp+180h] [rbp-378h] BYREF
  _BYTE v115[16]; // [rsp+188h] [rbp-370h] BYREF
  DXGADAPTER *v116; // [rsp+198h] [rbp-360h]
  char v117; // [rsp+1A0h] [rbp-358h]
  __int64 v118; // [rsp+1A8h] [rbp-350h]
  _BYTE v119[16]; // [rsp+1C8h] [rbp-330h] BYREF
  DXGADAPTER *v120; // [rsp+1D8h] [rbp-320h]
  char v121; // [rsp+1E0h] [rbp-318h]
  char *v122; // [rsp+1E8h] [rbp-310h]
  __int64 v123; // [rsp+208h] [rbp-2F0h]
  char v124; // [rsp+210h] [rbp-2E8h]
  DXGALLOCATIONREFERENCE *v125; // [rsp+220h] [rbp-2D8h] BYREF
  char v126; // [rsp+228h] [rbp-2D0h] BYREF
  unsigned int v127; // [rsp+2A8h] [rbp-250h]
  void *v128; // [rsp+2B0h] [rbp-248h] BYREF
  _BYTE v129[128]; // [rsp+2B8h] [rbp-240h] BYREF
  int v130; // [rsp+338h] [rbp-1C0h]
  _BYTE Destination[384]; // [rsp+340h] [rbp-1B8h] BYREF

  v109 = a2;
  v85 = -1;
  v86 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v87 = 1;
    v85 = 2102;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2102);
    }
  }
  else
  {
    v87 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v85, 2102);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v89 = CurrentThreadPreviousMode == 1;
  memset(Destination, 0, sizeof(Destination));
  v5 = (struct _D3DKMT_SUBMITCOMMAND *)Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(Destination, Source, 0x180uLL);
  }
  else
  {
    v5 = Source;
  }
  Flags = v5->Flags;
  if ( (*(_BYTE *)&Flags & 4) != 0 && !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1686;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NoKmdAccess can be used only with testsigning",
      1686LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_86;
  }
  if ( (*((_DWORD *)a2 + 102) & 0x100) != 0 && (*(_BYTE *)&Flags & 2) != 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1694;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PresentRedirected is invalid from virtual machine",
      1694LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_86;
  }
  v101 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90, v5->BroadcastContext[0], a2, &v101, 0, 1);
  v7 = v101;
  if ( !v101 )
  {
    WdLogSingleEntry3(2LL, (__int64)a2, v5->BroadcastContext[0], -1073741811LL);
    WdLogGlobalForLineNumber = 1704;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      (__int64)a2,
      v5->BroadcastContext[0],
      -1073741811LL,
      0LL,
      0LL);
    if ( v90 && !v91 )
    {
      DXGCONTEXT::ReleaseReference(v90);
    }
    goto LABEL_86;
  }
  v8 = *((_DWORD *)v101 + 98);
  if ( (v8 & 0x10) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v101);
    WdLogGlobalForLineNumber = 1711;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGCONTEXT 0x%p is hardware scheduled and should not be passed to SubmitCommandCb.",
      (__int64)v7,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_74:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
LABEL_86:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v85);
    v45 = v87 == 0;
LABEL_87:
    if ( v45 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_181:
    McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v85);
    return 3221225485LL;
  }
  if ( (v8 & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1718;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
    goto LABEL_86;
  }
  BroadcastContextCount = v5->BroadcastContextCount;
  if ( (unsigned int)(BroadcastContextCount - 1) > 0x3F )
  {
    WdLogSingleEntry4(2LL, (__int64)v101, v5->BroadcastContextCount, 64LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1731;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails as specified BroadcastContextCount 0x%I64x exceeds limit 0x%I64x or is zero. returning 0x%I64x",
      (__int64)v7,
      v5->BroadcastContextCount,
      64LL,
      -1073741811LL,
      0LL);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v85);
    if ( !v87 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_181;
  }
  if ( v5->NumPrimaries > 0x10 )
  {
    WdLogSingleEntry4(2LL, (__int64)v101, v5->NumPrimaries, 16LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1739;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails as specified NumWrittenPrimaries 0x%I64x exceeds limit 0x%I64x returning 0x%I64x",
      (__int64)v7,
      v5->NumPrimaries,
      16LL,
      -1073741811LL,
      0LL);
    goto LABEL_74;
  }
  v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v101 + 2) + 16LL) + 16LL);
  if ( *(_BYTE *)(v10 + 209) )
  {
    v48 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommand(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v10 + 4776),
            (_EX_RUNDOWN_REF *)a2,
            v5);
    if ( v90 && !v91 )
    {
      DXGCONTEXT::ReleaseReference(v90);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v85);
    v51 = v87 == 0;
LABEL_103:
    if ( !v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v49, &EventProfilerExit, v50, v85);
    }
    return (unsigned int)v48;
  }
  Pool2 = 0LL;
  P = 0LL;
  v94 = 0;
  if ( (unsigned int)BroadcastContextCount > 4 )
  {
    v13 = 0;
    v12 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)BroadcastContextCount;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)BroadcastContextCount < 8 )
    {
      goto LABEL_18;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * BroadcastContextCount, 'KgxD');
    P = Pool2;
  }
  else
  {
    P = v93;
    memset(v93, 0, 8 * BroadcastContextCount);
    Pool2 = P;
  }
  v94 = BroadcastContextCount;
  v13 = BroadcastContextCount;
LABEL_18:
  if ( !Pool2 )
  {
    WdLogSingleEntry0(6LL, v12);
    WdLogGlobalForLineNumber = 1755;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory - failed to allocate the broadcast context array",
      1755LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v93 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v94 = 0;
    goto LABEL_190;
  }
  v99 = Pool2;
  v100 = v13;
  _m_prefetchw((char *)v7 + 32);
  v14 = *((_QWORD *)v7 + 4);
  do
  {
    if ( !v14 )
    {
      WdLogSingleEntry1(2LL, (__int64)v7);
      WdLogGlobalForLineNumber = 1768;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGCONTEXT 0x%p failed to acquire reference.",
        (__int64)v7,
        0LL,
        0LL,
        0LL,
        0LL);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v99);
      if ( P != v93 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v94 = 0;
      goto LABEL_74;
    }
    v15 = v14;
    v14 = _InterlockedCompareExchange64((volatile signed __int64 *)v7 + 4, v14 + 1, v14);
  }
  while ( v15 != v14 );
  *(_QWORD *)P = v7;
  v16 = *((_QWORD *)v7 + 2);
  v96 = v16;
  v17 = *(_KEVENT **)(v16 + 16);
  Blink = v17->Header.WaitListHead.Blink;
  if ( SLODWORD(Blink[178].Flink) >= 0x2000 || BYTE4(Blink[196].Blink) )
  {
    v97 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 344);
    v17 = *(_KEVENT **)(v16 + 16);
  }
  else
  {
    v97 = 0;
  }
  if ( *(_DWORD *)(v16 + 464) == 2 )
  {
    v19 = v17 + 5;
  }
  else
  {
    v19 = v17 + 4;
  }
  if ( !KeReadStateEvent(v19) )
  {
    KeWaitForSingleObject(v19, Executive, 0, 0, 0LL);
  }
  KeEnterCriticalRegion();
  if ( v97 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v16 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 160));
      v20 = 1;
      v21 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v21 = 0;
      v20 = 1;
    }
    if ( !v21 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v16 + 16) + 16LL));
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)(v16 + 144), 0) )
      {
        if ( bTracingEnabled )
        {
          v42 = *(_DWORD *)(v16 + 168);
          if ( v42 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v40, (const EVENT_DESCRIPTOR *)"g", v41, v42);
          }
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)(v16 + 144), 0);
      }
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 160));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v16 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 136), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v16 + 16) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v72, (const EVENT_DESCRIPTOR *)"g", v73, 40);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 136), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v16 + 16) + 16LL));
    }
    v20 = 1;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v113, (struct _KTHREAD **)a2);
LABEL_33:
  if ( v20 < v5->BroadcastContextCount )
  {
    v77 = v20;
    v105 = v20;
    if ( ((v5->BroadcastContext[v20] >> 6) & 0xFFFFFF) >= *((_DWORD *)a2 + 74) )
    {
      v79 = 0;
    }
    else
    {
      v78 = *(_DWORD *)(*((_QWORD *)a2 + 35) + 16LL * ((v5->BroadcastContext[v20] >> 6) & 0xFFFFFF) + 8);
      v79 = v5->BroadcastContext[v20] >> 30 == ((v78 >> 5) & 3) && (v78 & 0x2000) == 0 && (v78 & 0x1F) != 0;
    }
    if ( v79 )
    {
      v80 = *((_QWORD *)a2 + 35);
      if ( (*(_BYTE *)(v80 + 16LL * ((v5->BroadcastContext[v20] >> 6) & 0xFFFFFF) + 8) & 0x1F) == 7 )
      {
        v81 = *(_QWORD *)(v80 + 16LL * ((v5->BroadcastContext[v20] >> 6) & 0xFFFFFF));
      }
      else
      {
        WdLogSingleEntry0(2LL, 2LL * ((v5->BroadcastContext[v20] >> 6) & 0xFFFFFF));
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v81 = 0LL;
        v77 = v20;
      }
    }
    else
    {
      v81 = 0LL;
    }
    v95 = v81;
    if ( v81 && (v82 = *(_DWORD *)(v81 + 392), (v82 & 8) == 0) && *(_QWORD *)(v81 + 16) == *((_QWORD *)v7 + 2) )
    {
      if ( (v82 & 0x10) == 0 )
      {
        _m_prefetchw((const void *)(v81 + 32));
        v83 = *(_QWORD *)(v81 + 32);
        while ( v83 )
        {
          v84 = v83;
          v83 = _InterlockedCompareExchange64((volatile signed __int64 *)(v81 + 32), v83 + 1, v83);
          if ( v84 == v83 )
          {
            *((_QWORD *)P + v77) = v81;
            ++v20;
            goto LABEL_33;
          }
        }
        WdLogSingleEntry1(2LL, v81);
        WdLogGlobalForLineNumber = 1821;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DXGCONTEXT 0x%p failed to acquire reference.",
          v95,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v113);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
        ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v99);
        v76 = P;
        if ( P == v93 )
        {
          goto LABEL_188;
        }
        goto LABEL_186;
      }
      WdLogSingleEntry1(2LL, v81);
      WdLogGlobalForLineNumber = 1814;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGCONTEXT 0x%p is hardware scheduled and should not be passed to SubmitCommandCb.",
        v95,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry4(2LL, (__int64)v7, v81, v77, -1073741811LL);
      WdLogGlobalForLineNumber = 1806;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v7,
        v95,
        v105,
        -1073741811LL,
        0LL);
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v113);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
    ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v99);
    v76 = P;
    if ( P == v93 )
    {
LABEL_188:
      P = 0LL;
      v94 = 0;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v85);
      v45 = v87 == 0;
      goto LABEL_87;
    }
LABEL_186:
    if ( v76 )
    {
      ExFreePoolWithTag(v76, 0);
    }
    goto LABEL_188;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v113);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v111,
    P,
    v94,
    v22,
    1);
  if ( v112 )
  {
    if ( v111[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1843;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v99);
      if ( P != v93 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      goto LABEL_226;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1838;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
    ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v99);
    if ( P != v93 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v94 = 0;
LABEL_190:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v85);
    if ( !v87 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225495LL;
    }
    goto LABEL_184;
  }
  v108 = *((_QWORD *)v7 + 2);
  v103 = *(DXGADAPTER **)(*(_QWORD *)(v108 + 16) + 16LL);
  v104 = 0;
  _InterlockedIncrement64((volatile signed __int64 *)v103 + 3);
  v102 = -1LL;
  v23 = v103;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v23 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
  v104 = 1;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v114, v108, 0, v24, 0);
  if ( !v124 )
  {
    v25 = 0;
    goto LABEL_37;
  }
  v25 = 0;
  if ( v121 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v119, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7735;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v120 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v120 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v46, (const EVENT_DESCRIPTOR *)"g", v47, 72);
      }
      KeWaitForSingleObject((char *)v120 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v120, 0LL);
  }
  v122 = 0LL;
  v121 = 1;
  if ( *((_DWORD *)v120 + 50) == 1 )
  {
LABEL_37:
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
          McTemplateK0q_EtwWriteTransfer(v26, (const EVENT_DESCRIPTOR *)"g", v27, 72);
        }
        KeWaitForSingleObject((char *)v116 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v116, 0LL);
    }
    v118 = 0LL;
    v117 = 1;
    if ( *(_DWORD *)(v123 + 608) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v115);
      if ( v124 )
      {
        COREACCESS::Release((COREACCESS *)v119);
      }
      goto LABEL_170;
    }
    if ( *((_BYTE *)v7 + 434) )
    {
      v125 = 0LL;
      v127 = 0;
      v128 = 0LL;
      v130 = 0;
      v28 = 0LL;
      NumHistoryBuffers = v5->NumHistoryBuffers;
      if ( !NumHistoryBuffers )
      {
LABEL_45:
        if ( v5->CommandLength )
        {
          v30 = DXGCONTEXT::SubmitCommand(
                  (PLOOKASIDE_LIST_EX *)v7,
                  v5,
                  (struct COREDEVICEACCESS *)&v114,
                  (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v102,
                  (struct DXGCONTEXT **)P,
                  v28,
                  v5->NumHistoryBuffers,
                  v89);
          if ( v30 < 0 )
          {
LABEL_50:
            if ( v128 != v129 )
            {
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v128);
            }
            if ( v125 == (DXGALLOCATIONREFERENCE *)&v126 )
            {
              if ( v127 )
              {
                do
                {
                  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v125 + v25++);
                }
                while ( v25 < v127 );
              }
            }
            else if ( v125 )
            {
              DXGALLOCATIONREFERENCE::`vector deleting destructor'(v125);
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
            if ( v104 )
            {
              v104 = 0;
              v34 = (unsigned __int64 *)((char *)v103 + 136);
              _InterlockedDecrement((volatile signed __int32 *)v103 + 38);
              ExReleasePushLockSharedEx(v34, 0);
              KeLeaveCriticalRegion();
              DXGADAPTER::ReleaseReference(v103);
            }
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
            if ( v97 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v16 + 160));
              ExReleasePushLockSharedEx((PULONG_PTR)(v16 + 144), 0);
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
            }
            KeLeaveCriticalRegion();
            for ( i = 0LL; (unsigned int)i < v13; i = (unsigned int)(i + 1) )
            {
              v36 = (DXGCONTEXT *)*((_QWORD *)Pool2 + i);
              if ( v36 )
              {
                DXGCONTEXT::ReleaseReference(v36);
              }
            }
            if ( P != v93 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v94 = 0;
            if ( v90 && !v91 )
            {
              DXGCONTEXT::ReleaseReference(v90);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v85);
            if ( v87 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v85);
              }
            }
            return (unsigned int)v30;
          }
        }
        else
        {
          v30 = 0;
        }
        v31 = v5->Flags;
        if ( (*(_BYTE *)&v31 & 2) != 0 )
        {
          PresentHistoryToken = v5->PresentHistoryToken;
        }
        else
        {
          v32 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 1960LL);
          PresentHistoryToken = 0LL;
          if ( v32 && *(_QWORD *)v32 && *(_DWORD *)(v32 + 12) != *((_DWORD *)v7 + 6) )
          {
            PresentHistoryToken = *(_QWORD *)v32;
          }
        }
        if ( PresentHistoryToken )
        {
          v67 = (*(unsigned int *)&v31 >> 1) & 1;
          v68 = v5->BroadcastContextCount;
          if ( v68 > 1 )
          {
            v69 = &v5->BroadcastContext[1];
          }
          else
          {
            v69 = 0LL;
          }
          v30 = DXGCONTEXT::HandleVistaBltStub(
                  v7,
                  PresentHistoryToken,
                  v67,
                  &v114,
                  (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v102,
                  v68 - 1,
                  v69,
                  (struct DXGCONTEXT **)P);
        }
        goto LABEL_50;
      }
      Elements = PagedPoolArray<DXGALLOCATIONREFERENCE,16>::AllocateElements((__int64 *)&v125, NumHistoryBuffers);
      v106 = Elements;
      v53 = PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::AllocateElements(&v128, v5->NumHistoryBuffers);
      v55 = (__int64)v53;
      v105 = (__int64)v53;
      if ( Elements && v53 )
      {
        v56 = 0;
        v57 = CurrentThreadPreviousMode;
        while ( 1 )
        {
          v98 = v56;
          if ( v56 >= v5->NumHistoryBuffers )
          {
            break;
          }
          LODWORD(v95) = 0;
          v107 = v56;
          HistoryBufferArray = v5->HistoryBufferArray;
          v59 = &HistoryBufferArray[v107];
          if ( v57 == 1 )
          {
            RtlCopyFromUser(&v95, &HistoryBufferArray[v107], 4uLL);
            v60 = v95;
          }
          else
          {
            v60 = *v59;
            LODWORD(v95) = *v59;
          }
          v101 = (struct DXGCONTEXT *)(v106 + 8LL * v98);
          AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                                 (__int64)a2,
                                                 (DXGALLOCATIONREFERENCE *)&v110,
                                                 v60);
          DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)v101, AllocationSafe);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v110);
          v66 = *(_QWORD *)v101;
          if ( !*(_QWORD *)v101 )
          {
            WdLogSingleEntry1(2LL, (unsigned int)v95);
            WdLogGlobalForLineNumber = 1925;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid history buffer handle provided to SubmitCommand. D3DKMT_HANDLE=0x%8x",
              (unsigned int)v95,
              0LL,
              0LL,
              0LL,
              0LL);
            PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<VIDMM_MULTI_ALLOC *,16>(&v128);
            PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v125);
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v102);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
            ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v99);
            if ( P != v93 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v94 = 0;
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v85);
            if ( v87 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v61, &EventProfilerExit, v62, v85);
            }
            return 3221225485LL;
          }
          if ( *(_QWORD *)(v66 + 8) != *((_QWORD *)v7 + 2) )
          {
            _mm_lfence();
            WdLogSingleEntry3(
              2LL,
              *(_QWORD *)(v106 + 8 * v107),
              *(_QWORD *)(*(_QWORD *)(v106 + 8 * v107) + 8LL),
              *((_QWORD *)v7 + 2));
            WdLogGlobalForLineNumber = 1933;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"History buffer 0x%p device 0x%p does not match context device 0x%p.",
              *(_QWORD *)v101,
              *(_QWORD *)(*(_QWORD *)v101 + 8LL),
              *((_QWORD *)v7 + 2),
              0LL,
              0LL);
            PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<VIDMM_MULTI_ALLOC *,16>(&v128);
            PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v125);
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v102);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
            ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v99);
            if ( P != v93 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v94 = 0;
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v85);
            if ( v87 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v63, &EventProfilerExit, v64, v85);
            }
            return 3221225485LL;
          }
          v55 = v105;
          *(_QWORD *)(v105 + 8 * v107) = *(_QWORD *)(v66 + 24);
          v56 = v98 + 1;
        }
        v48 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v108 + 16) + 760LL) + 8LL)
                                                         + 1032LL))(
                v55,
                v5->NumHistoryBuffers);
        if ( v48 >= 0 )
        {
          v28 = (struct VIDMM_MULTI_ALLOC **)v105;
          v25 = 0;
          goto LABEL_45;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1970;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid history buffer passed to SubmitCommand.",
          1970LL,
          0LL,
          0LL,
          0LL,
          0LL);
        if ( v128 != v129 )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v128);
        }
        PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v125);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v102);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
        ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v99);
        if ( P != v93 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v94 = 0;
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v85);
        v51 = v87 == 0;
        goto LABEL_103;
      }
      WdLogSingleEntry0(6LL, v54, v53);
      WdLogGlobalForLineNumber = 1900;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to created paged pool array for history buffer array",
        1900LL,
        0LL,
        0LL,
        0LL,
        0LL);
      PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<VIDMM_MULTI_ALLOC *,16>(&v128);
      PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v125);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v102);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v99);
      if ( P != v93 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v94 = 0;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v85);
      if ( !v87 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        return 3221225495LL;
      }
LABEL_184:
      McTemplateK0q_EtwWriteTransfer(v74, &EventProfilerExit, v75, v85);
      return 3221225495LL;
    }
    WdLogSingleEntry3(2LL, (__int64)a2, v5->BroadcastContext[0], -1073741811LL);
    WdLogGlobalForLineNumber = 1865;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x The context does not support virtual addressing. hContext 0x%I64x returning 0x%I64x",
      (__int64)a2,
      v5->BroadcastContext[0],
      -1073741811LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v102);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
    ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v99);
    if ( P != v93 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
LABEL_226:
    P = 0LL;
    v94 = 0;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
    goto LABEL_86;
  }
  v121 = 0;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v120 + 23) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v120, v122);
  }
  v122 = 0LL;
LABEL_170:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v102);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
  ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v99);
  if ( P != v93 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v94 = 0;
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v90);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v85);
  if ( v87 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v70, &EventProfilerExit, v71, v85);
  }
  return 3221226166LL;
}
