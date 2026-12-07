/*
 * XREFs of DxgkWaitForVerticalBlankEventInternal
 * Callers:
 *     DxgkWaitForVerticalBlankEvent
 *     DxgkWaitForVerticalBlankEvent2
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@U1@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@5555AEBU?$_tlgWrapSz@G@@4355555@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?EnableVSyncEventSignaling@BLTQUEUE@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?Leave@DXGCRITICALREGION@@QEAAXXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?VidSchControlVSyncAdapter@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_VSYNC_REASON_ADAPTER@@EI@Z
 *     ?VidSchControlVSyncDevice@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@W4_VIDSCH_VSYNC_REASON_DEVICE@@EI@Z
 *     ?WaitForVSync@REMOTE_VSYNC@@QEAAJXZ
 *     __chkstk_0
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0tt_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkWaitForVerticalBlankEventInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        void *a5,
        LARGE_INTEGER *a6)
{
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v11; // rdi
  struct DXGPROCESS *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // r9d
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rbx
  unsigned int v21; // edx
  int v22; // edx
  __int64 v23; // rbx
  unsigned __int64 *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r15
  __int64 v28; // rax
  __int64 v29; // rax
  struct DXGPROCESS *v30; // r14
  struct DXGPROCESS *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // r14d
  struct DXGADAPTER *v35; // rdi
  __int64 v36; // r8
  DXGADAPTER *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r14
  __int64 result; // rax
  volatile signed __int64 *v42; // rdi
  __int64 v43; // rax
  bool v44; // zf
  __int64 v45; // rcx
  signed __int32 v46; // edx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rax
  __int64 v51; // r13
  __int64 v52; // rcx
  __int64 v53; // rsi
  ULONG v54; // esi
  NTSTATUS v55; // eax
  __int64 v56; // r8
  int v57; // r13d
  __int64 v58; // rax
  int v59; // edx
  __int64 v60; // rcx
  char v61; // al
  unsigned int v62; // r14d
  __int64 v63; // rsi
  int v64; // r14d
  __int64 v65; // rax
  __int64 v66; // rdx
  DXGADAPTER *v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rdx
  __int64 v71; // r8
  unsigned int v72; // eax
  __int64 v73; // r8
  unsigned int v74; // edx
  int v75; // edx
  DXGADAPTER *v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // r8
  int LiveDumpWithWdLogs2; // esi
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  struct DXGGLOBAL *v83; // rax
  unsigned __int32 v84; // ebx
  __int64 v85; // rax
  __int64 v86; // r14
  __int64 v87; // rax
  __int64 v88; // rdx
  int IndirectDisplayPairedAdapter; // eax
  __int64 v90; // r15
  __int64 v91; // r8
  __int64 v92; // rbx
  unsigned int v93; // edx
  int v94; // edx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *v98; // rax
  struct _ETHREAD *v99; // rdi
  KSPIN_LOCK *v100; // rax
  struct DXGGLOBAL *v101; // rax
  unsigned __int32 v102; // edi
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // r8
  DXGGLOBAL *v106; // rax
  struct DXGGLOBAL *v107; // rax
  __int64 v108; // r8
  __int64 v109; // rdx
  KPROCESSOR_MODE WaitMode[8]; // [rsp+20h] [rbp-100h]
  __int64 WaitModea; // [rsp+20h] [rbp-100h]
  BOOLEAN Alertable[8]; // [rsp+28h] [rbp-F8h]
  BOOLEAN Alertablea[8]; // [rsp+28h] [rbp-F8h]
  _BYTE v114[4]; // [rsp+A0h] [rbp-80h] BYREF
  char v115; // [rsp+A4h] [rbp-7Ch]
  char v116; // [rsp+A5h] [rbp-7Bh]
  char v117; // [rsp+A6h] [rbp-7Ah]
  unsigned int v118; // [rsp+A8h] [rbp-78h]
  int v119; // [rsp+ACh] [rbp-74h] BYREF
  char v120; // [rsp+B0h] [rbp-70h]
  unsigned __int32 v121; // [rsp+B4h] [rbp-6Ch] BYREF
  struct DXGADAPTER *v122; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v123; // [rsp+C0h] [rbp-60h]
  int v124; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v125; // [rsp+D0h] [rbp-50h] BYREF
  int v126; // [rsp+D8h] [rbp-48h]
  NTSTATUS v127; // [rsp+DCh] [rbp-44h]
  __int64 v128; // [rsp+E0h] [rbp-40h] BYREF
  int IsDebuggerPresent; // [rsp+E8h] [rbp-38h] BYREF
  int v130; // [rsp+ECh] [rbp-34h] BYREF
  int v131; // [rsp+F0h] [rbp-30h] BYREF
  int v132; // [rsp+F4h] [rbp-2Ch] BYREF
  int v133; // [rsp+F8h] [rbp-28h] BYREF
  int v134; // [rsp+FCh] [rbp-24h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+100h] [rbp-20h] BYREF
  void *Src; // [rsp+108h] [rbp-18h] BYREF
  void *v137[2]; // [rsp+110h] [rbp-10h] BYREF
  _QWORD v138[2]; // [rsp+120h] [rbp+0h] BYREF
  __int64 v139; // [rsp+130h] [rbp+10h] BYREF
  _BYTE v140[8]; // [rsp+138h] [rbp+18h] BYREF
  struct DXGADAPTER *v141; // [rsp+140h] [rbp+20h]
  char v142; // [rsp+148h] [rbp+28h]
  __int64 v143; // [rsp+158h] [rbp+38h]
  char v144; // [rsp+160h] [rbp+40h]
  bool v145; // [rsp+168h] [rbp+48h]
  char v146; // [rsp+169h] [rbp+49h]
  char v147; // [rsp+170h] [rbp+50h] BYREF
  char v148; // [rsp+171h] [rbp+51h]
  _BYTE v149[16]; // [rsp+178h] [rbp+58h] BYREF
  DXGADAPTER *v150; // [rsp+188h] [rbp+68h]
  char v151; // [rsp+190h] [rbp+70h]
  char *v152; // [rsp+198h] [rbp+78h]
  _BYTE v153[16]; // [rsp+1B8h] [rbp+98h] BYREF
  DXGADAPTER *v154; // [rsp+1C8h] [rbp+A8h]
  char v155; // [rsp+1D0h] [rbp+B0h]
  char *v156; // [rsp+1D8h] [rbp+B8h]
  PVOID Object[64]; // [rsp+200h] [rbp+E0h] BYREF
  _KWAIT_BLOCK WaitBlockArray; // [rsp+400h] [rbp+2E0h] BYREF

  Src = a5;
  Timeout = a6;
  v121 = a4;
  v118 = a3;
  v7 = (unsigned int)a2;
  v8 = (unsigned int)a1;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v12 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v12 )
      {
        goto LABEL_5;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( !v11 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 7471;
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
    return 3221225485LL;
  }
  v12 = v11;
LABEL_5:
  if ( a4 >= 0x3F )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 7479;
    return result;
  }
  KeEnterCriticalRegion();
  v114[1] = 1;
  if ( !(_DWORD)v8 && (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v14, v13) )
  {
    v83 = DXGGLOBAL::GetGlobal();
    v84 = REMOTE_VSYNC::WaitForVSync((struct _KTHREAD **)v83 + 129);
    DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v114);
    return v84;
  }
  if ( v12 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v12 + 32) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 31, 0) )
  {
    if ( bTracingEnabled )
    {
      v17 = *((_DWORD *)v12 + 68);
      if ( v17 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, (const EVENT_DESCRIPTOR *)"g", v16, v17);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v12 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v12 + 66);
  v18 = ((unsigned int)v8 >> 6) & 0xFFFFFF;
  if ( (*((_DWORD *)v12 + 102) & 0x100) != 0 )
  {
    v90 = *((_QWORD *)v12 + 74);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v90 + 248));
    if ( (unsigned int)v18 < *(_DWORD *)(v90 + 296)
      && (v91 = *(_QWORD *)(v90 + 280),
          v92 = 2 * v18,
          v93 = *(_DWORD *)(v91 + 8 * v92 + 8),
          (unsigned int)v8 >> 30 == ((v93 >> 5) & 3))
      && (v93 & 0x2000) == 0
      && (v94 = v93 & 0x1F) != 0 )
    {
      if ( v94 == 1 )
      {
        v23 = *(_QWORD *)(v91 + 8 * v92);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        v23 = 0LL;
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      v23 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v90 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v90 + 248), 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    if ( (unsigned int)v18 < *((_DWORD *)v12 + 74) )
    {
      v19 = *((_QWORD *)v12 + 35);
      v20 = 2 * v18;
      v21 = *(_DWORD *)(v19 + 8 * v20 + 8);
      if ( (unsigned int)v8 >> 30 == ((v21 >> 5) & 3) && (v21 & 0x2000) == 0 )
      {
        v22 = v21 & 0x1F;
        if ( v22 )
        {
          if ( v22 == 1 )
          {
            v23 = *(_QWORD *)(v19 + 8 * v20);
            goto LABEL_23;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v23 = 0LL;
  }
LABEL_23:
  v137[0] = (void *)v23;
  v24 = (unsigned __int64 *)((char *)v12 + 248);
  if ( !v23 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v12 + 66);
    ExReleasePushLockSharedEx(v24, 0);
    KeLeaveCriticalRegion();
    v109 = v8;
    LODWORD(v8) = -1073741811;
    WdLogSingleEntry2(3LL, v109, -1073741811LL);
    WdLogGlobalForLineNumber = 7507;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE((DXGADAPTER **)v137);
    goto LABEL_258;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v23 + 24));
  _InterlockedDecrement((volatile signed __int32 *)v12 + 66);
  v137[1] = (void *)-1LL;
  ExReleasePushLockSharedEx(v24, 0);
  KeLeaveCriticalRegion();
  v27 = 0LL;
  if ( (_DWORD)v7 )
  {
    if ( v12 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v12 + 32) == KeGetCurrentThread() )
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
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 31, 0) )
    {
      DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)v12 + 248), v70, v71);
      ExAcquirePushLockSharedEx((PULONG_PTR)v12 + 31, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)v12 + 66);
    v72 = ((unsigned int)v7 >> 6) & 0xFFFFFF;
    if ( v72 < *((_DWORD *)v12 + 74) )
    {
      v73 = *((_QWORD *)v12 + 35);
      v74 = *(_DWORD *)(v73 + 16LL * v72 + 8);
      if ( (unsigned int)v7 >> 30 == ((v74 >> 5) & 3) && (v74 & 0x2000) == 0 )
      {
        v75 = v74 & 0x1F;
        if ( v75 )
        {
          if ( v75 == 3 )
          {
            v27 = *(_QWORD *)(v73 + 16LL * v72);
            if ( v27 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(v27 + 64));
              _InterlockedDecrement((volatile signed __int32 *)v12 + 66);
              ExReleasePushLockSharedEx((PULONG_PTR)v12 + 31, 0);
              KeLeaveCriticalRegion();
              _InterlockedIncrement64((volatile signed __int64 *)(v27 + 64));
              if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
              }
              goto LABEL_25;
            }
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)v12 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v12 + 31, 0);
    KeLeaveCriticalRegion();
    WdLogSingleEntry2(3LL, v23, v7);
    WdLogGlobalForLineNumber = 7522;
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
    KeLeaveCriticalRegion();
    return -1073741811LL;
  }
LABEL_25:
  v128 = v27;
  v28 = PsGetCurrentProcess(v26, v25);
  v29 = PsGetProcessDxgProcess(v28);
  v30 = (struct DXGPROCESS *)v29;
  if ( !v29 || (*(_DWORD *)(v29 + 408) & 0x80) != 0 )
  {
    v98 = DXGTHREAD::GetCurrent();
    if ( v98 )
    {
      v31 = (struct DXGPROCESS *)*((_QWORD *)v98 + 3);
      if ( v31 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      v99 = KeGetCurrentThread();
      v100 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v31 = DXGGLOBAL::SearchDxgThreadList(v100, v99);
      if ( v31 )
      {
        goto LABEL_29;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( !v30 )
  {
    goto LABEL_31;
  }
  v31 = v30;
LABEL_29:
  v32 = *((_QWORD *)v31 + 11);
  if ( v32 )
  {
    v119 = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, int *))(v32 + 240))(0LL, 0LL, &v119) )
    {
      if ( !v119 )
      {
        if ( *(_BYTE *)(v23 + 209)
          && (v106 = DXGGLOBAL::GetGlobal(), *((_DWORD *)DXGGLOBAL::GetSessionData(v106) + 4742)) )
        {
          v107 = DXGGLOBAL::GetGlobal();
          v102 = REMOTE_VSYNC::WaitForVSync((struct _KTHREAD **)v107 + 136);
          if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
          }
        }
        else
        {
          v101 = DXGGLOBAL::GetGlobal();
          v102 = REMOTE_VSYNC::WaitForVSync((struct _KTHREAD **)v101 + 129);
          if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
          }
        }
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
        DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v114);
        return v102;
      }
    }
  }
LABEL_31:
  v33 = *(_QWORD *)(v23 + 3232);
  v122 = 0LL;
  if ( !v33 )
  {
    WdLogSingleEntry2(4LL, v23, -1073741637LL);
    WdLogGlobalForLineNumber = 8852;
    if ( v122 )
    {
      DXGADAPTER::ReleaseReference(v122);
    }
    v122 = 0LL;
    LODWORD(v8) = -1073741637;
    goto LABEL_78;
  }
  v34 = v118;
  if ( v118 >= *(_DWORD *)(v33 + 96) )
  {
    LODWORD(v8) = -1073741811;
    WdLogSingleEntry2(2LL, v118, -1073741811LL);
    WdLogGlobalForLineNumber = 8839;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      v118,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v122 )
    {
      DXGADAPTER::ReleaseReference(v122);
    }
    v122 = 0LL;
    goto LABEL_78;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v23 + 24));
  if ( !*(_QWORD *)(v23 + 3240) )
  {
    if ( (*(_DWORD *)(v23 + 444) & 0x100) != 0 )
    {
      IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter((struct DXGADAPTER *)v23, 0, &v122);
      v8 = IndirectDisplayPairedAdapter;
      if ( IndirectDisplayPairedAdapter >= 0 )
      {
        v34 = v118;
        goto LABEL_37;
      }
      WdLogSingleEntry2(2LL, v23, IndirectDisplayPairedAdapter);
      WdLogGlobalForLineNumber = 8881;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
        v23,
        v8,
        0LL,
        0LL,
        0LL);
      if ( v122 )
      {
        DXGADAPTER::ReleaseReference(v122);
      }
      v122 = 0LL;
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v138);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v138);
      v42 = (volatile signed __int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 126);
      if ( v122 )
      {
        DXGADAPTER::ReleaseReference(v122);
      }
      v122 = (struct DXGADAPTER *)v42;
      if ( v42 )
      {
        _InterlockedIncrement64(v42 + 3);
        v123 = -1LL;
        if ( v122 )
        {
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v138);
          goto LABEL_37;
        }
      }
      WdLogSingleEntry2(2LL, v23, -1073741637LL);
      WdLogGlobalForLineNumber = 8895;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
        v23,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v138);
      if ( v122 )
      {
        DXGADAPTER::ReleaseReference(v122);
      }
      v122 = 0LL;
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
      LODWORD(v8) = -1073741637;
    }
LABEL_78:
    WdLogSingleEntry3(2LL, v23, v118, (int)v8);
    WdLogGlobalForLineNumber = 7560;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      v23,
      v118,
      (int)v8,
      0LL,
      0LL);
    if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
    KeLeaveCriticalRegion();
    return (unsigned int)v8;
  }
  if ( v122 )
  {
    DXGADAPTER::ReleaseReference(v122);
  }
  v122 = (struct DXGADAPTER *)v23;
  _InterlockedIncrement64((volatile signed __int64 *)(v23 + 24));
  v123 = -1LL;
LABEL_37:
  v35 = v122;
  v122 = 0LL;
  if ( !v35 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7566;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pDisplayAdapter != NULL)",
      7566LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !v27 || v35 == *(struct DXGADAPTER **)(*(_QWORD *)(v27 + 16) + 16LL) && v23 == *(_QWORD *)(v27 + 1896) )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)&v147, v35, (struct DXGADAPTER *const)v23);
    DXGADAPTER::ReleaseReference(v35);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
    if ( *(_DWORD *)(v23 + 160) != 1 )
    {
      goto LABEL_41;
    }
    v141 = v35;
    v142 = 0;
    v144 = 0;
    v143 = v23;
    v146 = 0;
    v145 = v23 == (_QWORD)v35;
    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::Acquire((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v140);
    if ( *((_DWORD *)v35 + 50) != 1 || *(_DWORD *)(v23 + 200) != 1 )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v140);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v147);
      if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
      }
      goto LABEL_222;
    }
    v85 = *(_QWORD *)(v23 + 3232);
    if ( v34 < *(_DWORD *)(v85 + 96) )
    {
      if ( !v85 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 10665;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10665LL, 0LL, 0LL, 0LL, 0LL);
      }
      v86 = *(_QWORD *)(v23 + 3232);
      if ( !v86 )
      {
        goto LABEL_246;
      }
      v87 = v118;
      if ( v118 >= *(_DWORD *)(v86 + 96) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6533;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"VidPnSourceId < m_NumVidPnSources",
          6533LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v87 = v118;
      }
      if ( !*(_BYTE *)(4024 * v87 + *(_QWORD *)(v86 + 128) + 760) )
      {
LABEL_246:
        DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v140);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v147);
        if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
        }
        goto LABEL_315;
      }
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v140);
LABEL_41:
      if ( v155 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v153, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7735;
      }
      v37 = v154;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v154 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v154 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v38, (const EVENT_DESCRIPTOR *)"g", v39, 72);
          }
          KeWaitForSingleObject((char *)v154 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v154, 0LL);
        v37 = v154;
      }
      v156 = 0LL;
      v155 = 1;
      if ( *((_DWORD *)v37 + 50) != 1 )
      {
        goto LABEL_230;
      }
      if ( v150 != v154 )
      {
        if ( v151 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v149, 0LL, 0LL);
          WdLogGlobalForLineNumber = 7735;
        }
        v76 = v150;
        if ( KeGetCurrentThread() != *((struct _KTHREAD **)v150 + 23) )
        {
          if ( !KeReadStateEvent((PRKEVENT)v150 + 2) )
          {
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v77, (const EVENT_DESCRIPTOR *)"g", v78, 72);
            }
            KeWaitForSingleObject((char *)v150 + 48, Executive, 0, 0, 0LL);
          }
          DXGADAPTER::AcquireCoreResourceShared(v150, 0LL);
          v76 = v150;
        }
        v152 = 0LL;
        v151 = 1;
        if ( *((_DWORD *)v76 + 50) != 1 )
        {
          COREACCESS::Release((COREACCESS *)v149);
LABEL_230:
          COREACCESS::Release((COREACCESS *)v153);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v147);
          if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
          }
LABEL_222:
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
          DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v114);
          return 3221226166LL;
        }
      }
      v148 = 1;
      if ( !*((_QWORD *)v35 + 405) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 7620;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pRenderAdapter->IsRenderAdapter()",
          7620LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !*(_QWORD *)(v23 + 3232) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 7621;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          7621LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (_DWORD)v7 && *(_DWORD *)(v27 + 608) != 1 )
      {
        if ( v148 )
        {
          if ( v150 != v154 )
          {
            if ( !v151 )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v149, 0LL, 0LL);
              WdLogGlobalForLineNumber = 7850;
            }
            v151 = 0;
            if ( KeGetCurrentThread() != *((struct _KTHREAD **)v150 + 23) )
            {
              DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v150, v152);
            }
            v152 = 0LL;
          }
          if ( !v155 )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v153, 0LL, 0LL);
            WdLogGlobalForLineNumber = 7850;
          }
          v155 = 0;
          if ( KeGetCurrentThread() != *((struct _KTHREAD **)v154 + 23) )
          {
            DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v154, v156);
          }
          v156 = 0LL;
          v148 = 0;
        }
        COREACCESS::~COREACCESS((COREACCESS *)v153);
        COREACCESS::~COREACCESS((COREACCESS *)v149);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
        }
        goto LABEL_191;
      }
      if ( !*(_QWORD *)(v23 + 3232) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 10665;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10665LL, 0LL, 0LL, 0LL, 0LL);
      }
      v40 = *(_QWORD *)(v23 + 3232);
      if ( !v40 )
      {
        goto LABEL_56;
      }
      if ( v118 >= *(_DWORD *)(v40 + 96) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6533;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"VidPnSourceId < m_NumVidPnSources",
          6533LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v43 = *(_QWORD *)(v40 + 128);
      v125 = 4024LL * v118;
      if ( !*(_BYTE *)(v125 + v43 + 760) )
      {
LABEL_56:
        if ( v148 )
        {
          if ( v150 != v154 )
          {
            if ( !v151 )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v149, 0LL, 0LL);
              WdLogGlobalForLineNumber = 7850;
            }
            v151 = 0;
            if ( KeGetCurrentThread() != *((struct _KTHREAD **)v150 + 23) )
            {
              DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v150, v152);
            }
            v152 = 0LL;
          }
          if ( !v155 )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v153, 0LL, 0LL);
            WdLogGlobalForLineNumber = 7850;
          }
          v155 = 0;
          if ( KeGetCurrentThread() != *((struct _KTHREAD **)v154 + 23) )
          {
            DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v154, v156);
          }
          v156 = 0LL;
          v148 = 0;
        }
        COREACCESS::~COREACCESS((COREACCESS *)v153);
        COREACCESS::~COREACCESS((COREACCESS *)v149);
        if ( v27 )
        {
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
          }
        }
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
        KeLeaveCriticalRegion();
        return 3223191558LL;
      }
      v44 = *(_QWORD *)(v23 + 3240) == 0LL;
      v116 = 0;
      v117 = 0;
      if ( v44 )
      {
        v65 = *(_QWORD *)(v23 + 3232);
        v115 = 0;
        v66 = *(_QWORD *)(v65 + 464);
        if ( v66 )
        {
          BLTQUEUE::EnableVSyncEventSignaling((BLTQUEUE *)(*(_QWORD *)(v66 + 8) + 3040LL * v118));
        }
        goto LABEL_106;
      }
      if ( (struct DXGADAPTER *)v23 != v35 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 7643;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter == pRenderAdapter",
          7643LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v45 = 0LL;
      if ( (*((_DWORD *)v35 + 772) & 0x10) != 0 )
      {
        v45 = v118;
      }
      if ( (unsigned int)v45 < 0x10 )
      {
        v46 = _InterlockedIncrement((volatile signed __int32 *)v35 + v45 + 816);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
        {
          *(_DWORD *)Alertable = v46;
          *(_DWORD *)WaitMode = v45;
          McTemplateK0pqq_EtwWriteTransfer(v45, &VSyncWaiterChange, v36, v35, *(_QWORD *)WaitMode, *(_QWORD *)Alertable);
        }
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v35 + 405) + 736LL)
                                                                         + 8LL)
                                                             + 568LL))(
             *(_QWORD *)(*((_QWORD *)v35 + 405) + 744LL),
             v118) )
      {
LABEL_103:
        v47 = *((_QWORD *)v12 + 8);
        v115 = 1;
        if ( v47 )
        {
          v48 = *((_QWORD *)v35 + 405);
          v49 = *(_QWORD *)(v48 + 736);
          if ( *(_QWORD *)(v47 + 8LL * (unsigned int)(*(_DWORD *)v49 - 1) + 16) )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v49 + 8) + 1120LL))(*(_QWORD *)(v48 + 744));
          }
        }
LABEL_106:
        v127 = 0;
        if ( v150 != v154 )
        {
          if ( !v151 )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v149, 0LL, 0LL);
            WdLogGlobalForLineNumber = 7850;
          }
          v151 = 0;
          if ( KeGetCurrentThread() != *((struct _KTHREAD **)v150 + 23) )
          {
            DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v150, v152);
          }
          v152 = 0LL;
        }
        if ( !v155 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v153, 0LL, 0LL);
          WdLogGlobalForLineNumber = 7850;
        }
        v155 = 0;
        if ( KeGetCurrentThread() != *((struct _KTHREAD **)v154 + 23) )
        {
          DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v154, v156);
        }
        v156 = 0LL;
        v148 = 0;
        v50 = *((_QWORD *)v12 + 8);
        v124 = 60;
        if ( *(_BYTE *)(v50 + 138) )
        {
          LOBYTE(v119) = 1;
          v126 = 1;
        }
        else
        {
          LOBYTE(v119) = 0;
          v126 = 0;
        }
        while ( 1 )
        {
          v51 = *(_QWORD *)(v23 + 3232);
          v52 = *(_QWORD *)(v51 + 16);
          if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v52 + 184)
            || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v52 + 168)) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 7598;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"!IsCoreResourceSharedOwner()",
              7598LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          memset(Object, 0, sizeof(Object));
          if ( v121 )
          {
            if ( !Src )
            {
              WdLogSingleEntry1(2LL, -1073741811LL);
              WdLogGlobalForLineNumber = 7608;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Invalid object array in ADAPTER_DISPLAY::WaitForEventsOrVerticalBlankEvent, returning 0x%I64x",
                -1073741811LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v57 = -1073741811;
              goto LABEL_128;
            }
            v53 = v121;
            memmove(Object, Src, 8LL * v121);
          }
          else
          {
            v53 = 0LL;
          }
          Object[v53] = *(PVOID *)(v125 + *(_QWORD *)(v51 + 128) + 904);
          v54 = v121 + 1;
          if ( v121 + 1 > 0x40 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 7628;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Count <= _countof(Objects)",
              7628LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v55 = KeWaitForMultipleObjects(v54, Object, WaitAny, UserRequest, 0, 0, Timeout, &WaitBlockArray);
          v57 = v55;
          if ( v55 >= 0 && v55 <= (int)v121 || v55 == STATUS_TIMEOUT )
          {
            v127 = v55;
          }
LABEL_128:
          v58 = *(_QWORD *)(v23 + 3232);
          v59 = --v124;
          v60 = *(_QWORD *)(v58 + 128);
          v61 = *(_BYTE *)(v125 + v60 + 944);
          v120 = v61;
          if ( v57 != v121 || (_BYTE)v119 == 1 || v61 )
          {
            if ( v59 )
            {
              goto LABEL_132;
            }
LABEL_235:
            if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v23 + 5096)) < 2 )
            {
              v125 = 1LL;
              LiveDumpWithWdLogs2 = DxgCreateLiveDumpWithWdLogs2(0x193u, 2073LL, 0LL, 0LL, 0LL, 1LL);
              LODWORD(v128) = *(_DWORD *)(v23 + 412);
              v60 = *(unsigned int *)(v23 + 416);
              HIDWORD(v128) = *(_DWORD *)(v23 + 416);
              if ( (unsigned int)dword_140168660 > 5 && (qword_140168670 & 0x400000400000LL) != 0 )
              {
                v60 = qword_140168678;
                if ( (qword_140168678 & 0x400000400000LL) == qword_140168678 )
                {
                  v124 = *(unsigned __int8 *)(v23 + 209);
                  IsDebuggerPresent = (unsigned __int8)WdIsDebuggerPresent(1LL);
                  v130 = *(_DWORD *)(v23 + 3328);
                  v131 = *(unsigned __int8 *)(v23 + 3165);
                  v132 = LiveDumpWithWdLogs2;
                  LOWORD(v119) = *(_WORD *)(v23 + 3116);
                  v139 = *(_QWORD *)(v23 + 2120);
                  v137[0] = *(void **)(v23 + 2112);
                  v133 = *(_DWORD *)(v23 + 436);
                  v134 = *(_DWORD *)(v23 + 432);
                  LODWORD(Timeout) = *(_DWORD *)(v23 + 428);
                  LODWORD(Src) = *(_DWORD *)(v23 + 424);
                  LODWORD(v125) = *(_DWORD *)(v23 + 420);
                  v138[0] = v128;
                  v122 = (struct DXGADAPTER *)0x1000000;
                  LOWORD(v121) = 1;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v80,
                    byte_1401453A9,
                    v81,
                    v82,
                    (__int64)&v121,
                    (__int64)&v122,
                    (__int64)v138,
                    (__int64)&v125,
                    (__int64)&Src,
                    (__int64)&Timeout,
                    (__int64)&v134,
                    (__int64)&v133,
                    v137,
                    (__int64)&v139,
                    (__int64)&v119,
                    (__int64)&v132,
                    (__int64)&v131,
                    (__int64)&v130,
                    (__int64)&IsDebuggerPresent,
                    (__int64)&v124);
                }
              }
            }
LABEL_132:
            v62 = v118;
            if ( v115 )
            {
              v63 = 0LL;
              if ( (*((_DWORD *)v35 + 772) & 0x10) != 0 )
              {
                v63 = v118;
              }
              if ( (unsigned int)v63 < 0x10 )
              {
                v64 = _InterlockedDecrement((volatile signed __int32 *)v35 + v63 + 816);
                if ( v64 < 0 )
                {
                  WdLogSingleEntry5(0LL, 275LL, 37LL, (__int64)v35, *((unsigned int *)v35 + v63 + 816), 0LL);
                  WdLogGlobalForLineNumber = 2804;
                }
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
                {
                  *(_DWORD *)Alertablea = v64;
                  LODWORD(WaitModea) = v63;
                  McTemplateK0pqq_EtwWriteTransfer(v60, &VSyncWaiterChange, v56, v35, WaitModea, *(_QWORD *)Alertablea);
                }
                v62 = v118;
              }
            }
            if ( !v116 )
            {
              if ( !v117 )
              {
                goto LABEL_143;
              }
              v57 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)&v147, 0LL);
              if ( v57 < 0 )
              {
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v147);
                if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
                }
                DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
                DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v114);
                return (unsigned int)v57;
              }
              if ( *(_DWORD *)(v27 + 608) == 1 )
              {
                v57 = VIDSCH_EXPORT::VidSchControlVSyncDevice(
                        *(_QWORD *)(*((_QWORD *)v35 + 405) + 736LL),
                        *(_QWORD *)(v27 + 800),
                        0LL,
                        0,
                        v62);
              }
LABEL_143:
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                LODWORD(WaitModea) = v120 != 0;
                McTemplateK0tt_EtwWriteTransfer(v60, &WaitForVerticalBlankEventInternal, v56, v126, WaitModea);
              }
              if ( v57 < 0 || (LODWORD(v8) = v127) == 0 )
              {
                if ( v148 )
                {
                  if ( v150 != v154 )
                  {
                    if ( !v151 )
                    {
                      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v149, 0LL, 0LL);
                      WdLogGlobalForLineNumber = 7850;
                    }
                    v151 = 0;
                    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v150 + 23) )
                    {
                      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v150, v152);
                    }
                    v152 = 0LL;
                  }
                  if ( !v155 )
                  {
                    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v153, 0LL, 0LL);
                    WdLogGlobalForLineNumber = 7850;
                  }
                  v155 = 0;
                  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v154 + 23) )
                  {
                    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v154, v156);
                  }
                  v156 = 0LL;
                  v148 = 0;
                }
                COREACCESS::~COREACCESS((COREACCESS *)v153);
                COREACCESS::~COREACCESS((COREACCESS *)v149);
                if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
                }
                DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
                KeLeaveCriticalRegion();
                return (unsigned int)v57;
              }
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v147);
              if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
              }
              DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
              DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v114);
              return (unsigned int)v8;
            }
            if ( v155 )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v153, 0LL, 0LL);
              WdLogGlobalForLineNumber = 7735;
            }
            v67 = v154;
            if ( KeGetCurrentThread() != *((struct _KTHREAD **)v154 + 23) )
            {
              if ( !KeReadStateEvent((PRKEVENT)v154 + 2) )
              {
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v68, (const EVENT_DESCRIPTOR *)"g", v69, 72);
                }
                KeWaitForSingleObject((char *)v154 + 48, Executive, 0, 0, 0LL);
              }
              DXGADAPTER::AcquireCoreResourceShared(v154, 0LL);
              v67 = v154;
            }
            v156 = 0LL;
            v155 = 1;
            if ( *((_DWORD *)v67 + 50) == 1 )
            {
              if ( v150 == v154 || (COREACCESS::AcquireShared((COREACCESS *)v149, 0LL), *((_DWORD *)v150 + 50) == 1) )
              {
                v148 = 1;
                v57 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(
                        *(_QWORD *)(*((_QWORD *)v35 + 405) + 736LL),
                        *(_QWORD *)(*((_QWORD *)v35 + 405) + 744LL),
                        1LL,
                        0,
                        v62);
                goto LABEL_143;
              }
              COREACCESS::Release((COREACCESS *)v149);
            }
            COREACCESS::Release((COREACCESS *)v153);
            if ( v148 )
            {
              if ( v150 != v154 )
              {
                if ( !v151 )
                {
                  WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v149, 0LL, 0LL);
                  WdLogGlobalForLineNumber = 7850;
                }
                v151 = 0;
                if ( KeGetCurrentThread() != *((struct _KTHREAD **)v150 + 23) )
                {
                  DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v150, v152);
                }
                v152 = 0LL;
              }
              if ( !v155 )
              {
                WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v153, 0LL, 0LL);
                WdLogGlobalForLineNumber = 7850;
              }
              v155 = 0;
              if ( KeGetCurrentThread() != *((struct _KTHREAD **)v154 + 23) )
              {
                DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v154, v156);
              }
              v156 = 0LL;
              v148 = 0;
            }
            COREACCESS::~COREACCESS((COREACCESS *)v153);
            COREACCESS::~COREACCESS((COREACCESS *)v149);
            if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
            }
LABEL_191:
            DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
            KeLeaveCriticalRegion();
            return 3221226166LL;
          }
          if ( !v59 )
          {
            goto LABEL_235;
          }
        }
      }
      v103 = *((_QWORD *)v35 + 405);
      v104 = *(_QWORD *)(v103 + 736);
      if ( !v27 )
      {
        if ( (int)VIDSCH_EXPORT::VidSchControlVSyncAdapter(v104, *(_QWORD *)(v103 + 744), 1LL, 1, v118) < 0 )
        {
          DXGADAPTER::DecrementVSyncWaiter(v35, v118, v108);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v147);
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v128);
          DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE((DXGADAPTER **)v137);
          DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v114);
          return 3223191558LL;
        }
        v116 = 1;
        goto LABEL_103;
      }
      if ( (int)VIDSCH_EXPORT::VidSchControlVSyncDevice(v104, *(_QWORD *)(v27 + 800), 0LL, 1, v118) >= 0 )
      {
        v117 = 1;
        goto LABEL_103;
      }
      DXGADAPTER::DecrementVSyncWaiter(v35, v118, v105);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v147);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
      }
LABEL_315:
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
      DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v114);
      return 3223191558LL;
    }
    v88 = v34;
    LODWORD(v8) = -1073741811;
    WdLogSingleEntry2(3LL, v88, -1073741811LL);
    WdLogGlobalForLineNumber = 7602;
    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v140);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v147);
    if ( v27 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
LABEL_258:
    DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v114);
    return (unsigned int)v8;
  }
  WdLogSingleEntry2(3LL, v23, v7);
  WdLogGlobalForLineNumber = 7574;
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
  }
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v23);
  KeLeaveCriticalRegion();
  return -1073741811LL;
}
