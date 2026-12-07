/*
 * XREFs of ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 * Callers:
 *     ?DxgkCddSubmitPresentHistory@@YAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEBD@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?SubmitCommand@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITCOMMAND@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAUVIDMM_MULTI_ALLOC@@IE@Z
 *     DxgkPresent
 *     DxgkPresentRedirected
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@U1@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@5555AEBU?$_tlgWrapSz@G@@435555555@Z
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1CAutoRefCountedBuffer@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?DxgkQueryHostCompSurfInfo@@YAJ_JAEAIAEA_K@Z
 *     ?GetBroadcastPresentSyncObject@DXGDEVICE@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSizeOfPresentToken@@YAIPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?GrowPresentHistoryBuffer@DXGPRESENTHISTORYTOKENQUEUE@@AEAAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?ReadPresentPrivateDriverData@@YAJPEAVDXGADAPTER@@IPEAXPEAPEAVCRefCountedBuffer@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SubmitCommandToImplicitQueue@DXGCONTEXT@@QEAAJPEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     ?Unlock@CWin32kLocks@@QEAAXXZ
 *     ?VidMmIsAllocationInPresentQueue@VIDMM_EXPORT@@QEAAEPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAI@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_NPEAI@Z
 *     ?VidSchSignalSyncObjectsFromGpu@VIDSCH_EXPORT@@QEAAJKPEAPEAUVIDSCH_HW_QUEUE@@KPEAPEAU_VIDSCH_CONTEXT@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KE@Z
 *     ?VmBusSendSubmitPresentHistoryToken@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@U_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCRefCountedBuffer@@PEAVDXGDEVICESYNCOBJECT@@@Z
 *     ?VmBusSendSubmitVailPresentHistoryToken@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@U_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCRefCountedBuffer@@PEAVDXGSYNCOBJECT@@PEAVDXGALLOCATION_VGPU@@I_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqqxdqp_EtwWriteTransfer
 *     McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall SubmitPresentHistoryToken(
        struct _D3DKMT_PRESENTHISTORYTOKEN *a1,
        DXGADAPTER **a2,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a3,
        struct CWin32kLocks *a4,
        char a5,
        PLARGE_INTEGER a6,
        struct DXGK_PRESENT_PARAMS *a7,
        struct VIDSCH_SUBMIT_DATA_BASE *a8,
        struct DXGCONTEXT *a9,
        struct _PRESENT_REDIRECTED_PARAMS *a10,
        char *a11)
{
  char *v12; // r14
  struct _PRESENT_REDIRECTED_PARAMS *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  DXGPRESENTHISTORYTOKENQUEUE *v24; // rax
  _KSEMAPHORE *v25; // rbx
  __int64 v26; // rcx
  LARGE_INTEGER *Timeout; // rbx
  NTSTATUS v28; // eax
  __int64 v29; // r8
  __int64 v30; // rbx
  DXGADAPTER *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  _SLIST_HEADER *v34; // r14
  _SLIST_HEADER *v35; // rsi
  PSLIST_ENTRY v36; // rbx
  _SLIST_ENTRY *v37; // r14
  PRKSEMAPHORE v38; // rsi
  __int64 v39; // rdi
  unsigned __int64 *v40; // rcx
  unsigned __int64 *v42; // rcx
  DXGADAPTER *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // r8
  PRKSEMAPHORE v46; // rsi
  unsigned int v47; // ebx
  const char *v48; // rdx
  struct VIDSCH_SUBMIT_DATA_BASE *v49; // rdi
  struct VIDSCH_SUBMIT_DATA_BASE *v50; // r15
  PRKSEMAPHORE v51; // rbx
  void *v52; // rdi
  unsigned int SizeOfPresentToken; // eax
  int v54; // eax
  DXGPRESENTHISTORYTOKENQUEUE *v55; // rsi
  bool v56; // zf
  struct CRefCountedBuffer *v57; // rdx
  struct DXGCONTEXT *v58; // rax
  unsigned int v59; // edx
  void *v60; // r8
  int PresentPrivateDriverData; // eax
  struct DXGK_PRESENT_PARAMS *v62; // rcx
  DXGCONTEXT *v63; // rsi
  __int64 v64; // r12
  __int64 v65; // r13
  struct DXGGLOBAL *Global; // rax
  __int64 v67; // r8
  unsigned int v68; // r14d
  __int64 v69; // rdx
  __int64 v70; // rcx
  unsigned int v71; // esi
  struct DXGPROCESS *v72; // r14
  __int64 v73; // r12
  __int64 v74; // r8
  unsigned int v75; // esi
  __int64 v76; // r8
  unsigned int v77; // edx
  int v78; // edx
  unsigned int v79; // r13d
  struct DXGK_PRESENT_PARAMS *v80; // r14
  int v81; // edx
  __int64 v82; // rcx
  signed __int64 v83; // rax
  DXGDEVICE *v84; // rcx
  unsigned __int64 v85; // rdi
  struct _VIDSCH_CONTEXT **Pool2; // r8
  int Next; // r10d
  unsigned int *v88; // rax
  __int64 Next_high; // r8
  int v90; // edx
  int v91; // edx
  int v92; // edx
  _SLIST_ENTRY *v93; // r9
  char *v94; // r11
  unsigned int *v95; // rsi
  __int64 v96; // rcx
  int v97; // r12d
  DXGPRESENTHISTORYTOKENQUEUE *v98; // rdx
  unsigned int v99; // esi
  __int64 v100; // r14
  int v101; // edx
  struct ADAPTER_RENDER *v102; // r14
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  __int64 v104; // rcx
  __int64 v105; // rdx
  _BYTE *v106; // rax
  int v107; // edx
  int v108; // edx
  int v109; // edx
  const wchar_t *v110; // r9
  PRKSEMAPHORE v111; // rbx
  __int64 v112; // r9
  unsigned int i; // edx
  struct DXGPROCESS *v114; // r14
  __int64 v115; // r8
  __int64 v116; // r13
  unsigned int v117; // esi
  __int64 v118; // r13
  unsigned int v119; // edx
  int v120; // edx
  DXGGLOBAL *v121; // rax
  __int64 v122; // rdx
  __int64 v123; // rcx
  DXGPRESENTHISTORYTOKENQUEUE *v124; // r13
  __int64 v125; // rbx
  DXGPROCESS *v126; // rax
  unsigned int v127; // eax
  __int64 v128; // r8
  unsigned int v129; // ecx
  int v130; // ecx
  _EX_RUNDOWN_REF *v131; // rdx
  _SLIST_ENTRY *v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // rcx
  unsigned int v135; // esi
  unsigned int *v136; // r14
  __int64 v137; // rbx
  struct DXGPROCESS *v138; // rax
  PVOID v139; // r14
  struct VIDMM_ALLOC **v140; // r9
  unsigned int v141; // ebx
  const char *v142; // rdx
  unsigned int LiveDumpWithWdLogs; // eax
  __int64 v144; // rcx
  __int64 v145; // rcx
  __int64 v146; // r8
  __int64 v147; // r9
  int v148; // eax
  __int64 v149; // rdx
  __int64 v150; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int *v152; // rsi
  DXGCONTEXT *v153; // r13
  struct DXGK_PRESENT_PARAMS *v154; // r12
  struct ADAPTER_RENDER *v155; // rdi
  int v156; // r8d
  __int64 v157; // r8
  unsigned __int64 v158; // rdx
  unsigned int v159; // r9d
  struct ADAPTER_RENDER *v160; // r14
  int IsAllocationInPresentQueue; // eax
  _BYTE *v162; // rcx
  __int64 v163; // rsi
  unsigned int v164; // r14d
  char WaitMode; // [rsp+20h] [rbp-160h]
  PKWAIT_BLOCK WaitBlockArray; // [rsp+38h] [rbp-148h]
  unsigned __int64 *v167; // [rsp+40h] [rbp-140h]
  unsigned int v168; // [rsp+48h] [rbp-138h]
  unsigned int v169; // [rsp+100h] [rbp-80h] BYREF
  DXGPRESENTHISTORYTOKENQUEUE *v170; // [rsp+108h] [rbp-78h]
  int v171; // [rsp+110h] [rbp-70h] BYREF
  __int64 v172; // [rsp+118h] [rbp-68h]
  DXGCONTEXT *v173; // [rsp+120h] [rbp-60h]
  int v174; // [rsp+128h] [rbp-58h] BYREF
  int v175; // [rsp+12Ch] [rbp-54h] BYREF
  int v176; // [rsp+130h] [rbp-50h] BYREF
  int v177; // [rsp+134h] [rbp-4Ch] BYREF
  int v178; // [rsp+138h] [rbp-48h] BYREF
  ULONG LowPart; // [rsp+13Ch] [rbp-44h] BYREF
  unsigned int v180; // [rsp+140h] [rbp-40h] BYREF
  int v181; // [rsp+144h] [rbp-3Ch] BYREF
  unsigned int v182; // [rsp+148h] [rbp-38h] BYREF
  unsigned int v183; // [rsp+14Ch] [rbp-34h]
  unsigned int *v184; // [rsp+150h] [rbp-30h] BYREF
  PRKSEMAPHORE Semaphore; // [rsp+158h] [rbp-28h]
  PVOID Entry; // [rsp+160h] [rbp-20h] BYREF
  int v187; // [rsp+168h] [rbp-18h] BYREF
  int v188; // [rsp+16Ch] [rbp-14h] BYREF
  int IsDebuggerPresent; // [rsp+170h] [rbp-10h] BYREF
  int v190; // [rsp+174h] [rbp-Ch] BYREF
  struct ADAPTER_RENDER *v191; // [rsp+178h] [rbp-8h]
  void *Src; // [rsp+180h] [rbp+0h] BYREF
  char v193; // [rsp+188h] [rbp+8h]
  struct DXGK_PRESENT_PARAMS *v194; // [rsp+190h] [rbp+10h]
  struct _VIDSCH_SYNC_OBJECT *BroadcastPresentSyncObject; // [rsp+198h] [rbp+18h] BYREF
  struct _PRESENT_REDIRECTED_PARAMS *v196; // [rsp+1A0h] [rbp+20h] BYREF
  __int64 v197; // [rsp+1A8h] [rbp+28h]
  void *v198; // [rsp+1B0h] [rbp+30h] BYREF
  struct CRefCountedBuffer *v199; // [rsp+1B8h] [rbp+38h] BYREF
  _BYTE v200[8]; // [rsp+1C0h] [rbp+40h] BYREF
  PULONG_PTR PushLock; // [rsp+1C8h] [rbp+48h]
  int v202; // [rsp+1D0h] [rbp+50h]
  __int64 v203[2]; // [rsp+1D8h] [rbp+58h] BYREF
  struct VIDSCH_SUBMIT_DATA_BASE *v204; // [rsp+1E8h] [rbp+68h]
  PVOID P; // [rsp+1F0h] [rbp+70h]
  _BYTE v206[64]; // [rsp+1F8h] [rbp+78h] BYREF
  int v207; // [rsp+238h] [rbp+B8h]
  struct VIDSCH_SUBMIT_DATA_BASE *v208[2]; // [rsp+240h] [rbp+C0h] BYREF
  __int64 v209; // [rsp+250h] [rbp+D0h] BYREF
  PVOID Object[3]; // [rsp+258h] [rbp+D8h] BYREF
  _DWORD v211[16]; // [rsp+270h] [rbp+F0h] BYREF
  _DWORD v212[16]; // [rsp+2B0h] [rbp+130h] BYREF
  _DWORD v213[16]; // [rsp+2F0h] [rbp+170h] BYREF
  _DWORD v214[16]; // [rsp+330h] [rbp+1B0h] BYREF

  v12 = a11;
  v194 = a7;
  v204 = a8;
  Src = a1;
  v15 = a10;
  v196 = a10;
  v173 = a9;
  if ( !a9 )
  {
    if ( a10 && *((_DWORD *)a10 + 2) && *(_QWORD *)a10 )
    {
      BroadcastPresentSyncObject = *(struct _VIDSCH_SYNC_OBJECT **)a10;
      v183 = *((_DWORD *)a10 + 2);
      goto LABEL_4;
    }
    LODWORD(v39) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v110 = L"Sync Object and pPresentRedirected must be specified when context is null, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3101;
LABEL_177:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v110, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v39;
  }
  if ( a10 )
  {
    LODWORD(v39) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v110 = L"Context can not be with sync object, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3093;
    goto LABEL_177;
  }
  v16 = *((_QWORD *)a9 + 2);
  v183 = 0;
  BroadcastPresentSyncObject = 0LL;
  v15 = *(struct _PRESENT_REDIRECTED_PARAMS **)(v16 + 16);
LABEL_4:
  v17 = *((_QWORD *)v15 + 2);
  v197 = v17;
  v191 = *(struct ADAPTER_RENDER **)(v17 + 3240);
  v18 = *((_QWORD *)v191 + 2);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v18 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v18 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3122;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderCore->IsCoreResourceSharedOwner()",
      3122LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v202 = 0;
  PushLock = (PULONG_PTR)((char *)v191 + 976);
  if ( v191 != (struct ADAPTER_RENDER *)-976LL && *((struct _KTHREAD **)v191 + 123) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx(PushLock, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)PushLock, v19, v21);
    ExAcquirePushLockSharedEx(PushLock, 0);
  }
  _InterlockedAdd((volatile signed __int32 *)PushLock + 4, 1u);
  v202 = 1;
  CurrentProcess = PsGetCurrentProcess(v20, v19);
  ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
  if ( ProcessSessionId >= *((_DWORD *)v191 + 252)
    || !*(_QWORD *)(*((_QWORD *)v191 + 127) + 8LL * ProcessSessionId)
    || (_mm_lfence(),
        v24 = *(DXGPRESENTHISTORYTOKENQUEUE **)(*((_QWORD *)v191 + 127) + 8LL * ProcessSessionId),
        (v170 = v24) == 0LL) )
  {
    WdLogSingleEntry1(4LL, v17);
    WdLogGlobalForLineNumber = 3130;
    goto LABEL_53;
  }
  v25 = (_KSEMAPHORE *)*((_QWORD *)v24 + 8);
  Semaphore = v25;
  ObfReferenceObject(v25);
  v202 = 0;
  _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  COREDEVICEACCESS::Release((COREDEVICEACCESS *)a2);
  if ( *((_BYTE *)a3 + 16) )
  {
    v26 = *((_QWORD *)a3 + 1);
    *((_BYTE *)a3 + 16) = 0;
    _InterlockedDecrement((volatile signed __int32 *)(v26 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v26 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(*((DXGADAPTER **)a3 + 1));
  }
  if ( a4 )
  {
    CWin32kLocks::Unlock(a4);
  }
  Object[1] = v25;
  Timeout = (LARGE_INTEGER *)&v209;
  Object[0] = (PVOID)(v17 + 3208);
  v209 = -200000000LL;
  if ( a6 )
  {
    Timeout = a6;
  }
  v28 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, Timeout, 0LL);
  if ( !v28 )
  {
    WdLogSingleEntry1(4LL, v17);
    WdLogGlobalForLineNumber = 3162;
LABEL_243:
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(a3);
LABEL_245:
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a2, v142);
    ObfDereferenceObject(Semaphore);
    v47 = -1073741130;
    goto LABEL_51;
  }
  if ( v28 != STATUS_TIMEOUT )
  {
    goto LABEL_23;
  }
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v17 + 5092)) <= 2 )
  {
    LiveDumpWithWdLogs = DxgCreateLiveDumpWithWdLogs(0x193u, 2068LL, 0LL, 0LL, 0LL, 1u);
    v184 = *(unsigned int **)(v17 + 412);
    v182 = LiveDumpWithWdLogs;
    if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000040000LL) )
    {
      LOBYTE(v144) = 1;
      v190 = *(unsigned __int8 *)(v17 + 209);
      Entry = (PVOID)0x1000000;
      IsDebuggerPresent = (unsigned __int8)WdIsDebuggerPresent(v144);
      v188 = *(_DWORD *)(v17 + 3328);
      v187 = *(unsigned __int8 *)(v17 + 3165);
      v181 = *(_DWORD *)(v17 + 5092);
      v180 = v182;
      LowPart = Timeout->LowPart;
      LOWORD(v171) = *(_WORD *)(v17 + 3116);
      v199 = *(struct CRefCountedBuffer **)(v17 + 2120);
      v198 = *(void **)(v17 + 2112);
      v178 = *(_DWORD *)(v17 + 436);
      v177 = *(_DWORD *)(v17 + 432);
      v176 = *(_DWORD *)(v17 + 428);
      v175 = *(_DWORD *)(v17 + 424);
      v174 = *(_DWORD *)(v17 + 420);
      v203[0] = (__int64)v184;
      LOWORD(v169) = 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v145,
        byte_140147410,
        v146,
        v147,
        (__int64)&v169,
        (__int64)&Entry,
        (__int64)v203,
        (__int64)&v174,
        (__int64)&v175,
        (__int64)&v176,
        (__int64)&v177,
        (__int64)&v178,
        &v198,
        (__int64)&v199,
        (__int64)&v171,
        (__int64)&LowPart,
        (__int64)&v180,
        (__int64)&v181,
        (__int64)&v187,
        (__int64)&v188,
        (__int64)&IsDebuggerPresent,
        (__int64)&v190);
    }
  }
  if ( a6 )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(1LL, &EventPerformanceWarning, v29, 19);
    }
    WdLogSingleEntry1(4LL, 258LL);
    WdLogGlobalForLineNumber = 3227;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(a3);
    v148 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)a2, a11);
    if ( v148 >= 0 )
    {
      ObfDereferenceObject(Semaphore);
      v47 = 258;
      goto LABEL_51;
    }
    WdLogSingleEntry1(4LL, v148);
    WdLogGlobalForLineNumber = 3235;
    goto LABEL_245;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(1LL, &EventPerformanceWarning, v29, 19);
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 3211;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Present token is not submitted due to default semaphore timeout of 20 seconds",
    3211LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( !KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL) )
  {
    WdLogSingleEntry1(4LL, v17);
    WdLogGlobalForLineNumber = 3216;
    goto LABEL_243;
  }
LABEL_23:
  if ( !*((_BYTE *)a3 + 16) )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)a3 + 1) + 24LL));
    v30 = *((_QWORD *)a3 + 1);
    *(_QWORD *)a3 = -1LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v30 + 136), 0);
    _InterlockedAdd((volatile signed __int32 *)(v30 + 152), 1u);
    *((_BYTE *)a3 + 16) = 1;
  }
  if ( !*((_BYTE *)a2 + 144) )
  {
    goto LABEL_308;
  }
  if ( *((_BYTE *)a2 + 96) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)(a2 + 9), 0LL, 0LL);
    WdLogGlobalForLineNumber = 7735;
  }
  v43 = a2[11];
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v43 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v43 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v44, (const EVENT_DESCRIPTOR *)"g", v45, 72);
      }
      KeWaitForSingleObject((char *)a2[11] + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(a2[11], 0LL);
  }
  a2[13] = 0LL;
  *((_BYTE *)a2 + 96) = 1;
  if ( *((_DWORD *)a2[11] + 50) == 1 )
  {
LABEL_308:
    if ( *((_BYTE *)a2 + 32) )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)(a2 + 1), 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    v31 = a2[3];
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v31 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v31 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v32, (const EVENT_DESCRIPTOR *)"g", v33, 72);
        }
        KeWaitForSingleObject((char *)a2[3] + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(a2[3], a11);
    }
    a2[5] = 0LL;
    if ( a11 )
    {
      v104 = 17LL;
      v105 = 2147483646LL;
      v106 = a2 + 6;
      do
      {
        if ( !v105 )
        {
          goto LABEL_162;
        }
        if ( !*v12 )
        {
          break;
        }
        *v106++ = *v12++;
        --v105;
        --v104;
      }
      while ( v104 );
      if ( v104 )
      {
LABEL_162:
        *v106 = 0;
        a2[5] = (DXGADAPTER *)(a2 + 6);
        goto LABEL_32;
      }
      *(v106 - 1) = 0;
    }
LABEL_32:
    *((_BYTE *)a2 + 32) = 1;
    if ( *((_DWORD *)a2[17] + 152) != 1 )
    {
      COREACCESS::Release((COREACCESS *)(a2 + 1));
      if ( !*((_BYTE *)a2 + 144) )
      {
        goto LABEL_50;
      }
      goto LABEL_49;
    }
    v34 = (_SLIST_HEADER *)v170;
    v35 = (_SLIST_HEADER *)((char *)v170 + 48);
    v36 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v170 + 3);
    if ( !v36 )
    {
      if ( !DXGPRESENTHISTORYTOKENQUEUE::GrowPresentHistoryBuffer(v34) )
      {
        goto LABEL_36;
      }
      v36 = ExpInterlockedPopEntrySList(v35);
      if ( !v36 )
      {
        goto LABEL_36;
      }
    }
    v37 = v36 + 1;
    v203[0] = (__int64)&v36[1];
    if ( v36 == (PSLIST_ENTRY)-16LL )
    {
      v34 = (_SLIST_HEADER *)v170;
LABEL_36:
      v38 = Semaphore;
      LODWORD(v39) = -1073741801;
      KeReleaseSemaphore(Semaphore, 0, 1, 0);
      WdLogSingleEntry2(6LL, (__int64)v34, -1073741801LL);
      WdLogGlobalForLineNumber = 3657;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Present token is not submitted due to no memory, PresentHistoryTokenQueue: 0x%I64x, returning 0x%I64x",
        (__int64)v34,
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_37;
    }
    v49 = v204;
    CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)v208, v191, v204 == 0LL);
    if ( v49 )
    {
      v50 = v49;
    }
    else
    {
      v50 = v208[0];
      if ( !v208[0] )
      {
        v51 = Semaphore;
        KeReleaseSemaphore(Semaphore, 0, 1, 0);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 3269;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate VidSchSubmitData",
          3269LL,
          0LL,
          0LL,
          0LL,
          0LL);
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v208);
        ObfDereferenceObject(v51);
        v47 = -1073741801;
        goto LABEL_51;
      }
    }
    v52 = Src;
    SizeOfPresentToken = GetSizeOfPresentToken((const struct _D3DKMT_PRESENTHISTORYTOKEN *)Src);
    if ( SizeOfPresentToken - 1 <= 0x437 )
    {
      memmove(&v36[1], v52, SizeOfPresentToken);
      if ( LODWORD(v37->Next) != 1
        && LODWORD(v37->Next) != 2
        && LODWORD(v37->Next) != 3
        && LODWORD(v37->Next) != 4
        && LODWORD(v37->Next) != 5
        && LODWORD(v37->Next) != 7
        && (unsigned int)(LODWORD(v37->Next) - 8) >= 2 )
      {
        LODWORD(v39) = -1071775733;
        ExpInterlockedPushEntrySList(v35, v36);
        v38 = Semaphore;
        KeReleaseSemaphore(Semaphore, 0, 1, 0);
        Current = DXGPROCESS::GetCurrent(v150, v149);
        WdLogSingleEntry1(3LL, (__int64)Current);
        WdLogGlobalForLineNumber = 3647;
        goto LABEL_138;
      }
      v54 = *(_DWORD *)v50;
      LODWORD(v39) = 0;
      v55 = v170;
      v172 = 0LL;
      v169 = 1;
      *((_QWORD *)v50 + 12) = v170;
      *((_QWORD *)v50 + 13) = v37;
      *(_DWORD *)v50 = v54 ^ ((unsigned __int8)v54 ^ (unsigned __int8)(32 * a5)) & 0x20 | 0x40000;
      *((_DWORD *)v50 + 29) = -1;
      Entry = 0LL;
      v199 = 0LL;
      v198 = 0LL;
      v56 = !DXGADAPTER::IsDxgmms2((DXGADAPTER *)v17);
      v58 = v173;
      if ( v56 )
      {
        v62 = v194;
        goto LABEL_70;
      }
      if ( v173 )
      {
        v62 = v194;
        if ( !v194 )
        {
          goto LABEL_70;
        }
        if ( ((*(_DWORD *)Src - 1) & 0xFFFFFFFD) == 0 )
        {
          v58 = v173;
          goto LABEL_70;
        }
        v59 = *((_DWORD *)v194 + 368);
        v60 = (void *)*((_QWORD *)v194 + 185);
      }
      else
      {
        v59 = *((_DWORD *)BroadcastPresentSyncObject + 276);
        v60 = (void *)*((_QWORD *)BroadcastPresentSyncObject + 139);
      }
      PresentPrivateDriverData = ReadPresentPrivateDriverData(
                                   (struct DXGADAPTER *)v17,
                                   v59,
                                   v60,
                                   (struct CRefCountedBuffer **)&Entry);
      v39 = (unsigned int)PresentPrivateDriverData;
      v172 = (unsigned int)PresentPrivateDriverData;
      if ( PresentPrivateDriverData < 0 )
      {
        WdLogSingleEntry1(2LL, PresentPrivateDriverData);
        WdLogGlobalForLineNumber = 3329;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to read private driver data. Returning 0x%I64x",
          (int)v39,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_264;
      }
      v57 = (struct CRefCountedBuffer *)Entry;
      v58 = v173;
      v62 = v194;
      v172 = v39;
      if ( Entry )
      {
        *((_QWORD *)v50 + 101) = Entry;
        *((_DWORD *)v50 + 1) |= 4u;
        v199 = v57;
      }
LABEL_70:
      if ( !*(_BYTE *)(v17 + 209) )
      {
        if ( !v58 )
        {
          LODWORD(v39) = 0;
          v172 = 0LL;
          if ( !*(_BYTE *)(v17 + 3169) )
          {
LABEL_72:
            if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
            {
              v170 = v55;
              goto LABEL_74;
            }
            Next = (int)v37->Next;
            LOBYTE(v88) = 0;
            Next_high = HIDWORD(v36[1].Next);
            v90 = (int)v37->Next;
            v184 = 0LL;
            v91 = v90 - 1;
            if ( v91 )
            {
              v92 = v91 - 1;
              if ( !v92 )
              {
                v93 = (_SLIST_ENTRY *)*((_QWORD *)&v36[2].Next + 1);
LABEL_101:
                v94 = (char *)&v36[51].Next + 12;
                v95 = (unsigned int *)&v36[51].Next + 3;
LABEL_102:
                v190 = (int)v36[7].Next;
                v188 = HIDWORD(v36[7].Next);
                IsDebuggerPresent = *((_DWORD *)&v36[7].Next + 2);
                v187 = *((_DWORD *)&v36[7].Next + 3);
                v88 = (unsigned int *)v36[8].Next;
                v184 = v88;
LABEL_103:
                v181 = *((_DWORD *)&v36[46].Next + 3);
                LowPart = (ULONG)v36[47].Next;
                v180 = HIDWORD(v36[47].Next);
                v178 = *((_DWORD *)&v36[47].Next + 2);
                v175 = HIDWORD(v36[48].Next);
                LODWORD(Src) = *((_DWORD *)&v36[48].Next + 2);
                v174 = *((_DWORD *)&v36[48].Next + 3);
                v171 = (int)v36[49].Next;
                v177 = *((_DWORD *)&v36[47].Next + 3);
                LODWORD(v96) = v36[48].Next;
LABEL_104:
                v97 = *((_DWORD *)&v36[4].Next + 3);
                v176 = v96;
                v96 = *((unsigned int *)&v36[50].Next + 3);
                goto LABEL_105;
              }
              v101 = v92 - 1;
              if ( !v101 )
              {
                v93 = v36[2].Next;
LABEL_125:
                v94 = (char *)(&v36[3].Next + 1);
                v95 = (unsigned int *)(&v36[3].Next + 1);
LABEL_126:
                v96 = 0LL;
                v190 = 0;
                v188 = 0;
                IsDebuggerPresent = 0;
                v187 = 0;
                if ( Next == 2 )
                {
                  goto LABEL_103;
                }
LABEL_127:
                v177 = 0;
                v176 = 0;
                v181 = 0;
                LowPart = 0;
                v180 = 0;
                v178 = 0;
                v175 = 0;
                LODWORD(Src) = 0;
                v174 = 0;
                v171 = 0;
                if ( Next != 6 )
                {
                  v98 = v170;
                  if ( Next != 9 )
                  {
                    LOBYTE(v97) = 0;
LABEL_107:
                    v182 = v96;
                    if ( !v95 )
                    {
                      WaitMode = (_BYTE)v36 + 16;
                      McTemplateK0ppqqxdqp_EtwWriteTransfer(v96, &EventSubmitPresentHistory, Next_high, v191);
LABEL_74:
                      v63 = v173;
                      if ( !v173 )
                      {
LABEL_75:
                        v64 = 0LL;
                        goto LABEL_76;
                      }
                      v80 = v194;
                      if ( v194 )
                      {
                        *((_BYTE *)v194 + 1512) = (*(_DWORD *)v50 & 0x1000000) == 0;
                        if ( *(_BYTE *)(v17 + 209) || (*((_DWORD *)v63 + 98) & 0x10) == 0 )
                        {
                          if ( !*((_DWORD *)v80 + 23) || !DXGADAPTER::IsDxgmms2((DXGADAPTER *)v17) )
                          {
                            goto LABEL_75;
                          }
                          v82 = *((_QWORD *)v63 + 2);
                          v79 = v81 + 1;
                          v169 = v81 + 1;
                          v83 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v82 + 1944), 1uLL);
                          v84 = (DXGDEVICE *)*((_QWORD *)v63 + 2);
                          v184 = (unsigned int *)(v83 + 1);
                          BroadcastPresentSyncObject = DXGDEVICE::GetBroadcastPresentSyncObject(v84);
                          if ( BroadcastPresentSyncObject )
                          {
                            v85 = *((unsigned int *)v80 + 23);
                            v64 = 0LL;
                            P = 0LL;
                            Pool2 = 0LL;
                            v207 = 0;
                            if ( (unsigned int)v85 > 8 )
                            {
                              if ( 0xFFFFFFFFFFFFFFFFuLL / v85 < 8 )
                              {
LABEL_183:
                                if ( Pool2 )
                                {
                                  for ( i = 1; i < v79; ++i )
                                  {
                                    v112 = *(_QWORD *)(*((_QWORD *)v80 + 187) + 8LL * i);
                                    if ( (*(_DWORD *)(v112 + 392) & 0x10) != 0 )
                                    {
                                      LODWORD(v39) = -1073741811;
                                      v172 = -1073741811LL;
                                      goto LABEL_284;
                                    }
                                    Pool2[i - 1] = *(struct _VIDSCH_CONTEXT **)(v112 + 256);
                                  }
                                  v159 = *((_DWORD *)v80 + 23);
                                  v160 = v191;
                                  LODWORD(v39) = VIDSCH_EXPORT::VidSchSignalSyncObjectsFromGpu(
                                                   *((VIDSCH_EXPORT **)v191 + 92),
                                                   0,
                                                   0LL,
                                                   v159,
                                                   Pool2,
                                                   1u,
                                                   &BroadcastPresentSyncObject,
                                                   0,
                                                   (const unsigned __int64 *)&v184,
                                                   0);
                                  v172 = (unsigned int)v39;
                                  if ( (int)v39 < 0 )
                                  {
LABEL_284:
                                    v162 = P;
                                    goto LABEL_185;
                                  }
                                  IsAllocationInPresentQueue = VIDMM_EXPORT::VidMmIsAllocationInPresentQueue(
                                                                 *((VIDMM_EXPORT **)v160 + 92),
                                                                 *((struct VIDMM_GLOBAL **)v63 + 32),
                                                                 BroadcastPresentSyncObject,
                                                                 v184);
                                  v162 = P;
                                  LODWORD(v39) = IsAllocationInPresentQueue;
                                  v172 = (unsigned int)IsAllocationInPresentQueue;
                                  if ( IsAllocationInPresentQueue >= 0 )
                                  {
                                    if ( P != v206 && P )
                                    {
                                      ExFreePoolWithTag(P, 0);
                                    }
                                    P = 0LL;
                                    v207 = 0;
                                    goto LABEL_76;
                                  }
LABEL_185:
                                  if ( v162 != v206 && v162 )
                                  {
                                    ExFreePoolWithTag(v162, 0);
                                  }
                                }
                                else
                                {
                                  LODWORD(v39) = -1073741801;
                                  v172 = -1073741801LL;
                                }
                                P = 0LL;
                                v207 = 0;
                                goto LABEL_266;
                              }
                              Pool2 = (struct _VIDSCH_CONTEXT **)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v85, 'KgxD');
                              P = Pool2;
                            }
                            else
                            {
                              Pool2 = (struct _VIDSCH_CONTEXT **)v206;
                              P = v206;
                              if ( (_DWORD)v85 )
                              {
                                memset(v206, 0, 8LL * (unsigned int)v85);
                                Pool2 = (struct _VIDSCH_CONTEXT **)P;
                              }
                            }
                            v207 = v85;
                            goto LABEL_183;
                          }
                          WdLogSingleEntry1(2LL, -1073741801LL);
                          WdLogGlobalForLineNumber = 3421;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            0x40000LL,
                            0xFFFFFFFFLL,
                            L"Failed to create present sync object. Returning 0x%I64x",
                            -1073741801LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                          LODWORD(v39) = -1073741801;
                          v172 = 3221225495LL;
LABEL_265:
                          LODWORD(v64) = 0;
                          goto LABEL_266;
                        }
                        v157 = *((unsigned int *)v80 + 23);
                        v64 = 0LL;
                        v158 = *((_QWORD *)v80 + 187);
                        v169 = v157 + 1;
                        DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(v63, v158, v157, 1, v50, v80, 0);
                      }
                      else
                      {
                        v64 = 0LL;
                        if ( !*(_BYTE *)(v17 + 209) && (*((_DWORD *)v173 + 98) & 0x10) != 0 )
                        {
                          DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(v173, 0LL, 0LL, 1, v50, 0LL, 0);
                        }
                        v169 = 1;
                      }
LABEL_76:
                      v65 = 0LL;
                      Global = DXGGLOBAL::GetGlobal();
                      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&Src, Global, 0);
                      v68 = v183;
                      if ( !v183 )
                      {
                        goto LABEL_130;
                      }
                      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)&Src);
                      v71 = (v68 >> 6) & 0xFFFFFF;
                      if ( *(int *)(v197 + 3116) >= 2000 )
                      {
                        v72 = DXGPROCESS::GetCurrent(v70, v69);
                        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v72 + 31);
                        if ( v71 >= *((_DWORD *)v72 + 74) )
                        {
                          v75 = v183;
                        }
                        else
                        {
                          v73 = *((_QWORD *)v72 + 35);
                          v74 = v71;
                          v75 = v183;
                          v76 = 2 * v74;
                          v77 = *(_DWORD *)(v73 + 8 * v76 + 8);
                          if ( v183 >> 30 == ((v77 >> 5) & 3) && (v77 & 0x2000) == 0 )
                          {
                            v78 = v77 & 0x1F;
                            if ( v78 )
                            {
                              if ( v78 == 11 )
                              {
                                v64 = *(_QWORD *)(v73 + 8 * v76);
                              }
                              else
                              {
                                WdLogSingleEntry0(2LL);
                                v64 = 0LL;
                                WdLogGlobalForLineNumber = 318;
                                DxgkLogInternalTriageEvent(
                                  0LL,
                                  0x40000LL,
                                  0xFFFFFFFFLL,
                                  L"Handle type mismatch",
                                  318LL,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL);
                              }
                              goto LABEL_84;
                            }
                          }
                        }
                        v64 = 0LL;
LABEL_84:
                        _InterlockedDecrement((volatile signed __int32 *)v72 + 66);
                        ExReleasePushLockSharedEx((PULONG_PTR)v72 + 31, 0);
                        KeLeaveCriticalRegion();
                        if ( !v64 )
                        {
                          LODWORD(v39) = -1073741811;
                          WdLogSingleEntry2(2LL, v75, -1073741811LL);
                          WdLogGlobalForLineNumber = 3495;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            0x40000LL,
                            0xFFFFFFFFLL,
                            L"hSyncObj (0x%I64x) destroyed, returning 0x%I64x",
                            v75,
                            -1073741811LL,
                            0LL,
                            0LL,
                            0LL);
                          v172 = -1073741811LL;
                          if ( v193 )
                          {
                            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&Src);
                          }
                          goto LABEL_87;
                        }
                        v65 = *(_QWORD *)(v64 + 32);
LABEL_288:
                        v63 = v173;
LABEL_130:
                        if ( !*(_BYTE *)(v197 + 209) )
                        {
                          LODWORD(v64) = 0;
                          if ( v63 )
                          {
                            if ( *((struct _KTHREAD **)v63 + 56) != KeGetCurrentThread() )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 3520;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pContext->GetContextLock()->IsExclusiveOwner()",
                                3520LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            LODWORD(v39) = DXGCONTEXT::SubmitCommandToImplicitQueue(v63, v50, v67);
                            v172 = (unsigned int)v39;
                          }
                          else
                          {
                            DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v203, (struct DXGFASTMUTEX *const)(v65 + 32), 0);
                            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v203);
                            v102 = v191;
                            VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject((DXGSYNCOBJECT *)v65, v191);
                            LODWORD(v39) = (*(__int64 (__fastcall **)(struct VIDSCH_SUBMIT_DATA_BASE *, _QWORD, struct _VIDSCH_SYNC_OBJECT *))(*(_QWORD *)(*((_QWORD *)v102 + 92) + 8LL) + 1064LL))(
                                             v50,
                                             *(_QWORD *)(*((_QWORD *)v196 + 3) + 800LL),
                                             VidSchSyncObject);
                            v172 = (unsigned int)v39;
                            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v203);
                          }
                          goto LABEL_133;
                        }
                        v139 = Entry;
                        if ( Entry )
                        {
                          _InterlockedIncrement((volatile signed __int32 *)Entry + 3);
                        }
                        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) < 0x18u )
                        {
                          goto LABEL_211;
                        }
                        v121 = DXGGLOBAL::GetGlobal();
                        if ( !*((_DWORD *)DXGGLOBAL::GetSessionData(v121) + 4742) || LODWORD(v36[1].Next) != 2 || !v63 )
                        {
                          goto LABEL_211;
                        }
                        v123 = 1LL;
                        v163 = *(_QWORD *)(*((_QWORD *)v63 + 2) + 40LL);
                        if ( (*(_DWORD *)(v163 + 408) & 4) == 0 || !v194 )
                        {
LABEL_301:
                          v63 = v173;
LABEL_211:
                          v124 = v170;
                          goto LABEL_212;
                        }
                        v164 = *((_DWORD *)v194 + 5);
                        if ( !v164 )
                        {
                          v139 = Entry;
                          goto LABEL_301;
                        }
                        LOBYTE(v171) = 1;
                        DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v163 + 248));
                        v127 = (v164 >> 6) & 0xFFFFFF;
                        if ( v127 < *(_DWORD *)(v163 + 296) )
                        {
                          v128 = *(_QWORD *)(v163 + 280);
                          v129 = *(_DWORD *)(v128 + 16LL * v127 + 8);
                          if ( v164 >> 30 == ((v129 >> 5) & 3) && (v129 & 0x2000) == 0 )
                          {
                            v130 = v129 & 0x1F;
                            if ( v130 )
                            {
                              if ( v130 == 5 )
                              {
                                v131 = *(_EX_RUNDOWN_REF **)(v128 + 16LL * v127);
                                goto LABEL_225;
                              }
                              WdLogSingleEntry0(2LL);
                              WdLogGlobalForLineNumber = 318;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                0x40000LL,
                                0xFFFFFFFFLL,
                                L"Handle type mismatch",
                                318LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                          }
                        }
                        v131 = 0LL;
LABEL_225:
                        DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v184, v131);
                        _InterlockedDecrement((volatile signed __int32 *)(v163 + 264));
                        ExReleasePushLockSharedEx((PULONG_PTR)(v163 + 248), 0);
                        KeLeaveCriticalRegion();
                        if ( v184
                          && (v56 = LODWORD(v36[1].Next) == 2, v182 = 0, v196 = 0LL, v56)
                          && (v132 = v36[5].Next) != 0LL
                          && (LODWORD(v39) = DxgkQueryHostCompSurfInfo(v132, &v182, (unsigned __int64 *)&v196),
                              v172 = (unsigned int)v39,
                              (int)v39 >= 0) )
                        {
                          v39 = (__int64)v196;
                          v135 = v182;
                          v136 = v184;
                          v137 = *(_QWORD *)v50;
                          v138 = DXGPROCESS::GetCurrent(v134, v133);
                          v168 = v135;
                          v63 = v173;
                          v167 = (unsigned __int64 *)v136;
                          v139 = Entry;
                          WaitBlockArray = (PKWAIT_BLOCK)v65;
                          v124 = v170;
                          LODWORD(v39) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitVailPresentHistoryToken(
                                           (struct DXG_VMBUS_CHANNEL_BASE *)(v197 + 4776),
                                           (__int64)v138,
                                           (__int64)v173,
                                           v137,
                                           (__int64)v170,
                                           v203[0],
                                           (__int64)Entry,
                                           (__int64)WaitBlockArray,
                                           (__int64)v167,
                                           v168,
                                           v39);
                          LOBYTE(v171) = 0;
                          v172 = (unsigned int)v39;
                        }
                        else
                        {
                          v124 = v170;
                          v139 = Entry;
                          v63 = v173;
                        }
                        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v184);
                        if ( !(_BYTE)v171 )
                        {
LABEL_215:
                          LODWORD(v64) = 0;
                          if ( (int)v39 < 0 && v139 )
                          {
                            CRefCountedBuffer::RefCountedBufferRelease(v139);
                          }
LABEL_133:
                          if ( v193 )
                          {
                            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&Src);
                          }
                          if ( (int)v39 >= 0 )
                          {
                            goto LABEL_136;
                          }
                          goto LABEL_87;
                        }
LABEL_212:
                        v125 = *(_QWORD *)v50;
                        v39 = 0LL;
                        if ( !v63 )
                        {
                          v39 = v64;
                        }
                        v126 = DXGPROCESS::GetCurrent(v123, v122);
                        LODWORD(v39) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitPresentHistoryToken(
                                         (struct DXG_VMBUS_CHANNEL_BASE *)(v197 + 4776),
                                         v126,
                                         (__int64)v63,
                                         v125,
                                         (__int64)v124,
                                         v203[0],
                                         (__int64)v139,
                                         v39);
                        v172 = (unsigned int)v39;
                        goto LABEL_215;
                      }
                      v114 = DXGPROCESS::GetCurrent(v70, v69);
                      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v114 + 31);
                      if ( v71 >= *((_DWORD *)v114 + 74) )
                      {
                        v117 = v183;
                      }
                      else
                      {
                        v115 = *((_QWORD *)v114 + 35);
                        v116 = v71;
                        v117 = v183;
                        v118 = 2 * v116;
                        v119 = *(_DWORD *)(v115 + 8 * v118 + 8);
                        if ( v183 >> 30 == ((v119 >> 5) & 3) && (v119 & 0x2000) == 0 )
                        {
                          v120 = v119 & 0x1F;
                          if ( v120 )
                          {
                            if ( v120 == 8 )
                            {
                              v65 = *(_QWORD *)(v115 + 8 * v118);
                            }
                            else
                            {
                              WdLogSingleEntry0(2LL);
                              v65 = 0LL;
                              WdLogGlobalForLineNumber = 318;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                0x40000LL,
                                0xFFFFFFFFLL,
                                L"Handle type mismatch",
                                318LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
LABEL_204:
                            _InterlockedDecrement((volatile signed __int32 *)v114 + 66);
                            ExReleasePushLockSharedEx((PULONG_PTR)v114 + 31, 0);
                            KeLeaveCriticalRegion();
                            if ( !v65 )
                            {
                              LODWORD(v39) = -1073741811;
                              WdLogSingleEntry2(2LL, v117, -1073741811LL);
                              LODWORD(v64) = 0;
                              WdLogGlobalForLineNumber = 3508;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                0x40000LL,
                                0xFFFFFFFFLL,
                                L"hSyncObj (0x%I64x) destroyed, returning 0x%I64x",
                                v117,
                                -1073741811LL,
                                0LL,
                                0LL,
                                0LL);
                              v172 = -1073741811LL;
                              DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&Src);
LABEL_87:
                              v79 = v169;
LABEL_266:
                              v38 = Semaphore;
                              KeReleaseSemaphore(Semaphore, 0, 1, 0);
                              if ( (*(_DWORD *)v50 & 0x1000000) == 0 )
                              {
                                goto LABEL_137;
                              }
                              v152 = (unsigned int *)(((unsigned __int64)v204 + 616) & -(__int64)(*((_BYTE *)v204 + 356) != 0));
                              if ( v79 )
                              {
                                v153 = v173;
                                v141 = v64;
                                v154 = v194;
                                v155 = v191;
                                do
                                {
                                  if ( v153 )
                                  {
                                    v156 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v154 + 187) + 8LL * v141) + 388LL);
                                  }
                                  else
                                  {
                                    LOBYTE(v156) = 0;
                                  }
                                  if ( *((_BYTE *)v50 + 356) )
                                  {
                                    v140 = (struct VIDMM_ALLOC **)((char *)v50
                                                                 + 64
                                                                 * (unsigned __int64)(v141 * *((_DWORD *)v50 + 151))
                                                                 + (unsigned int)(*((_DWORD *)v50 + 151)
                                                                                * (8 * *((_DWORD *)v50 + 152) + 224))
                                                                 + 656);
                                  }
                                  else
                                  {
                                    v140 = (struct VIDMM_ALLOC **)((char *)v50 + 504);
                                  }
                                  VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
                                    *((VIDMM_EXPORT **)v155 + 95),
                                    *((struct VIDMM_GLOBAL **)v155 + 96),
                                    1 << v156,
                                    *v140,
                                    WaitMode,
                                    v152);
                                  ++v141;
                                }
                                while ( v141 < v169 );
                                LODWORD(v39) = v172;
                              }
LABEL_136:
                              v38 = Semaphore;
LABEL_137:
                              CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)&v198);
                              CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)&v199);
LABEL_138:
                              CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v208);
LABEL_37:
                              ObfDereferenceObject(v38);
                              if ( v202 == 1 )
                              {
                                v40 = PushLock;
                                v202 = 0;
                                _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
                                ExReleasePushLockSharedEx(v40, 0);
                              }
                              else
                              {
                                if ( v202 != 2 )
                                {
                                  return (unsigned int)v39;
                                }
                                v42 = PushLock;
                                v202 = 0;
                                PushLock[1] = 0LL;
                                ExReleasePushLockExclusiveEx(v42, 0);
                              }
                              KeLeaveCriticalRegion();
                              return (unsigned int)v39;
                            }
                            goto LABEL_288;
                          }
                        }
                      }
                      v65 = 0LL;
                      goto LABEL_204;
                    }
                    v99 = *v95;
                    v170 = v98;
                    if ( v99 >= 0x10 )
                    {
                      v99 = 16;
                    }
                    else if ( !v99 )
                    {
LABEL_122:
                      McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer(
                        HIDWORD(v184),
                        (__int64)v98,
                        Next_high,
                        (__int64)v191,
                        (char)v37,
                        Next,
                        Next_high,
                        (char)v93,
                        v97,
                        v182,
                        v190,
                        IsDebuggerPresent,
                        v188,
                        v187,
                        (char)v88,
                        SBYTE4(v184),
                        v99,
                        (__int64)v214,
                        (__int64)v213,
                        (__int64)v212,
                        (__int64)v211,
                        v181,
                        v180,
                        LowPart,
                        v178,
                        v177,
                        v176,
                        v175,
                        v174,
                        (char)Src,
                        v171,
                        0);
                      goto LABEL_74;
                    }
                    v100 = 0LL;
                    do
                    {
                      v98 = (DXGPRESENTHISTORYTOKENQUEUE *)(2LL * (unsigned int)v100);
                      v214[v100] = *(_DWORD *)&v94[16 * (unsigned int)v100 + 4];
                      v213[v100] = *(_DWORD *)&v94[16 * (unsigned int)v100 + 12];
                      v212[v100] = *(_DWORD *)&v94[16 * (unsigned int)v100 + 8];
                      v211[v100] = *(_DWORD *)&v94[16 * (unsigned int)v100 + 16];
                      v100 = (unsigned int)(v100 + 1);
                    }
                    while ( (unsigned int)v100 < v99 );
                    LOBYTE(v37) = (_BYTE)v36 + 16;
                    goto LABEL_122;
                  }
                  v97 = (int)v36[3].Next;
LABEL_106:
                  v170 = v98;
                  goto LABEL_107;
                }
                v97 = *((_DWORD *)&v36[2].Next + 2);
LABEL_105:
                v98 = v170;
                goto LABEL_106;
              }
              v107 = v101 - 1;
              if ( !v107 || (v108 = v107 - 1) == 0 || (v109 = v108 - 1) == 0 || (unsigned int)(v109 - 1) < 2 )
              {
                v93 = v36[2].Next;
LABEL_170:
                v94 = 0LL;
                v95 = 0LL;
                if ( Next != 1 )
                {
                  if ( Next == 2 )
                  {
                    goto LABEL_102;
                  }
                  goto LABEL_126;
                }
LABEL_145:
                v96 = 0LL;
                v190 = (int)v36[3].Next;
                v188 = HIDWORD(v36[3].Next);
                IsDebuggerPresent = *((_DWORD *)&v36[3].Next + 2);
                v187 = *((_DWORD *)&v36[3].Next + 3);
                v88 = (unsigned int *)v36[4].Next;
                v184 = v88;
                if ( Next == 2 )
                {
                  v177 = 0;
                  v181 = 0;
                  LowPart = 0;
                  v180 = 0;
                  v178 = 0;
                  v175 = 0;
                  LODWORD(Src) = 0;
                  v174 = 0;
                  v171 = 0;
                  goto LABEL_104;
                }
                goto LABEL_127;
              }
              LOBYTE(v93) = 0;
              if ( Next != 1 )
              {
                if ( Next == 2 )
                {
                  goto LABEL_101;
                }
                if ( Next == 3 )
                {
                  goto LABEL_125;
                }
                goto LABEL_170;
              }
            }
            else
            {
              v93 = v36[2].Next;
            }
            v94 = (char *)(&v36[4].Next + 1);
            v95 = (unsigned int *)(&v36[4].Next + 1);
            goto LABEL_145;
          }
        }
        v39 = (unsigned int)PrepareIndependentFlipToken(
                              (struct _D3DKMT_PRESENTHISTORYTOKEN *)&v36[1],
                              v62,
                              v50,
                              v58,
                              v196,
                              v57);
        v198 = (void *)*((_QWORD *)v50 + 4);
        v172 = v39;
      }
      if ( (int)v39 >= 0 )
      {
        goto LABEL_72;
      }
LABEL_264:
      v79 = v169;
      goto LABEL_265;
    }
    WdLogSingleEntry1(3LL, SizeOfPresentToken);
    v111 = Semaphore;
    WdLogGlobalForLineNumber = 3278;
    KeReleaseSemaphore(Semaphore, 0, 1, 0);
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v208);
    ObfDereferenceObject(v111);
LABEL_53:
    v47 = -1073741811;
    goto LABEL_51;
  }
LABEL_49:
  COREACCESS::Release((COREACCESS *)(a2 + 9));
LABEL_50:
  v46 = Semaphore;
  KeReleaseSemaphore(Semaphore, 0, 1, 0);
  v47 = -1073741130;
  WdLogSingleEntry1(4LL, -1073741130LL);
  WdLogGlobalForLineNumber = 3251;
  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a2, v48);
  ObfDereferenceObject(v46);
LABEL_51:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v200);
  return v47;
}
