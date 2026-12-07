/*
 * XREFs of ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1COPM@@QEAA@XZ
 *     ??1CQoSReport@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??_GCAsyncKeyEventMonitor@@QEAAPEAXI@Z
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     ??_GCSynchronizationManager@DirectComposition@@IEAAPEAXI@Z
 *     ?CleanupDomainLocks@@YAXXZ
 *     ?CloseCoreMsgPort@CoreMessagingKPort@@AEAAXXZ
 *     ?Destroy@UserTypeIsolationAllocators@@QEAAXXZ
 *     ?DestroyHandleTableObjects@@YAXXZ
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreeWin32KSyscallFilter@@YAXXZ
 *     ?IsSessionGlobalsAreaAllocated@Base@Gre@@YA_NXZ
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 *     ?UninitializeBaseWppLog@@YAXXZ
 *     ?UninitializeWin32PoolTracking@@YAXXZ
 *     ?UninitializeWin32SiloGlobals@@YAXXZ
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     _guard_dispatch_icall
 *     CoreMsgUninitialize
 *     EditionUninitializeWppLogging
 *     FreePerSessionWin32kCall
 *     FreeWin32kApiSetTable
 *     GreDeleteFastMutex
 *     InputUnInitialize
 *     MultiUserNtGreCleanup
 *     RIMUnInitialize
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall Win32KBaseDriverUnload(struct _DRIVER_OBJECT *a1, __int64 a2)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  int (*v7)(void); // rax
  void (*v8)(void); // rax
  __int64 v9; // rcx
  int (*v10)(void); // rax
  void (*v11)(void); // rax
  __int64 DCompSessionState; // rbx
  char **v13; // rcx
  _ERESOURCE *v14; // rcx
  char **v15; // rcx
  Gre::Base *v16; // rcx
  int (*v17)(void); // rax
  void (*v18)(void); // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdi
  OPM *v22; // rbx
  void *v23; // rdx
  __int64 v24; // rax
  Gre::Base *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  char *v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  char *v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  char *v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rcx
  int (*v97)(void); // rax
  __int64 v98; // rbx
  __int64 v99; // rcx
  void (__fastcall *v100)(__int64); // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rbx
  char *v104; // rdi
  __int64 v105; // rax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rdx
  CAsyncKeyEventMonitor *v109; // rcx
  __int64 v110; // rdx
  __int64 v111; // rcx
  int (*v112)(void); // rax
  void (*v113)(void); // rax
  __int64 v114; // rax
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // r8
  char *v118; // rbx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // r8
  __int64 v126; // rax
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rax
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rdi
  char *v135; // rbx
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // r8
  PDRIVER_OBJECT v139; // rbx
  __int64 SessionState; // rax
  __int64 v141; // rcx
  __int64 v142; // rax
  _BYTE v143[192]; // [rsp+40h] [rbp-C8h] BYREF

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 70512),
      4u,
      0xEu,
      0xBu,
      &WPP_127e1120706f33acb899680eeb1c0856_Traceguids);
  }
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v143);
  v6 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 48);
  v7 = *(int (**)(void))(v6 + 3840);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v6 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48);
      v8 = *(void (**)(void))(v6 + 3848);
      if ( v8 )
      {
        v8();
      }
    }
  }
  v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48);
  v10 = *(int (**)(void))(v9 + 248);
  if ( v10 )
  {
    if ( v10() >= 0 )
    {
      v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 48);
      v11 = *(void (**)(void))(v9 + 256);
      if ( v11 )
      {
        v11();
      }
    }
  }
  DCompSessionState = W32GetDCompSessionState(v9);
  v13 = *(char ***)(DCompSessionState + 16);
  if ( v13 )
  {
    DirectComposition::CConnection::`scalar deleting destructor'(v13);
  }
  v14 = *(_ERESOURCE **)(DCompSessionState + 32);
  if ( v14 )
  {
    ExDeleteResourceLite(v14);
    GreDeleteFastMutex(*(char **)(DCompSessionState + 32));
    *(_QWORD *)(DCompSessionState + 32) = 0LL;
  }
  v15 = *(char ***)(W32GetDCompSessionState(v14) + 24);
  if ( v15 )
  {
    DirectComposition::CSynchronizationManager::`scalar deleting destructor'(v15);
  }
  v16 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v15) + 48);
  v17 = (int (*)(void))*((_QWORD *)v16 + 35);
  if ( v17 )
  {
    if ( v17() >= 0 )
    {
      v16 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v16) + 48);
      v18 = (void (*)(void))*((_QWORD *)v16 + 36);
      if ( v18 )
      {
        v18();
      }
    }
  }
  if ( Gre::Base::IsSessionGlobalsAreaAllocated(v16) )
  {
    v21 = *(_QWORD *)(W32GetSessionState(v20) + 88);
    v22 = *(OPM **)(v21 + 3728);
    if ( v22 )
    {
      COPM::~COPM(*(COPM **)(v21 + 3728));
      OPM::OPMFreeMemory(v22, v23);
    }
    *(_QWORD *)(v21 + 3728) = 0LL;
  }
  v24 = W32GetUserSessionState(v20, v19);
  *(_DWORD *)(v24 + 70304) |= 0x80u;
  MultiUserNtGreCleanup(v25);
  v28 = W32GetUserSessionState(v27, v26);
  *(_DWORD *)(v28 + 70304) |= 0x100u;
  W32UnregisterSessionProcess();
  if ( *(_QWORD *)(W32GetUserSessionState(v30, v29) + 58104) )
  {
    v32 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v32, v31) + 58104) + 24LL);
    if ( (_QWORD *)*v32 != v32 )
    {
      v34 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 58104);
      v35 = *(char **)(v34 + 24);
      v37 = *(_QWORD *)(W32GetUserSessionState(v34, v36) + 58104) + 24LL;
      if ( v35 != (char *)v37 )
      {
        do
        {
          v39 = *(char **)v35;
          GreDeleteFastMutex(v35);
          v35 = v39;
          v38 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 58104) + 24LL;
        }
        while ( v39 != (char *)v38 );
      }
      v32 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v38, v37) + 58104) + 24LL);
      v32[1] = v32;
      *v32 = v32;
    }
  }
  InputUnInitialize((__int64)v32, v31, v33);
  Win32kNtUserCleanup(v43, v42);
  DestroyHandleTableObjects(v45, v44);
  CleanupDomainLocks(v47, v46);
  v50 = W32GetUserSessionState(v49, v48);
  *(_DWORD *)(v50 + 70304) |= 0x200u;
  if ( *(_QWORD *)(W32GetUserSessionState(v52, v51) + 43728) )
  {
    v55 = *(char **)(W32GetUserSessionState(v54, v53) + 43728);
    v58 = W32GetUserSessionState(v57, v56);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
      (NSInstrumentation::CLeakTrackingAllocator *)(v58 + 73296),
      v55);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v54, v53) + 20968) )
  {
    v61 = W32GetUserSessionState(v60, v59);
    UserTypeIsolationAllocators::Destroy(*(UserTypeIsolationAllocators **)(v61 + 20968));
    v64 = W32GetUserSessionState(v63, v62);
    GreDeleteFastMutex(*(char **)(v64 + 20968));
    *(_QWORD *)(W32GetUserSessionState(v66, v65) + 20968) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v60, v59) + 72552) )
  {
    v69 = W32GetUserSessionState(v68, v67);
    ObfDereferenceObject(*(PVOID *)(v69 + 72552));
    *(_QWORD *)(W32GetUserSessionState(v71, v70) + 72552) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v68, v67) + 21008) )
  {
    *(_QWORD *)(W32GetUserSessionState(v73, v72) + 21040) = 0LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v75, v74) + 21024) )
    {
      v78 = W32GetUserSessionState(v77, v76);
      RtlDestroyHeap(*(PVOID *)(v78 + 21032));
      v81 = W32GetUserSessionState(v80, v79);
      MmUnmapViewInSessionSpace(*(PVOID *)(v81 + 21024));
    }
    v82 = W32GetUserSessionState(v77, v76);
    ObfDereferenceObject(*(PVOID *)(v82 + 21008));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v73, v72) + 58104) )
  {
    v85 = W32GetUserSessionState(v84, v83);
    GreDeleteFastMutex(*(char **)(v85 + 58104));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v84, v83) + 64048) )
  {
    v88 = W32GetUserSessionState(v87, v86);
    GreDeleteFastMutex(*(char **)(v88 + 64048));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v87, v86) + 21016) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v90, v89) + 21000) )
    {
      v93 = W32GetUserSessionState(v92, v91);
      MmUnmapViewInSessionSpace(*(PVOID *)(v93 + 21000));
    }
    v94 = W32GetUserSessionState(v92, v91);
    ObfDereferenceObject(*(PVOID *)(v94 + 21016));
  }
  v96 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v90) + 48);
  v97 = *(int (**)(void))(v96 + 296);
  if ( v97 )
  {
    if ( v97() >= 0 )
    {
      v98 = W32GetUserSessionState(v96, v95) + 67168;
      v95 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v99) + 48);
      v100 = *(void (__fastcall **)(__int64))(v95 + 304);
      if ( v100 )
      {
        v100(v98);
      }
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v96, v95) + 71232) )
  {
    v103 = W32GetUserSessionState(v102, v101);
    v104 = *(char **)(v103 + 20512);
    if ( v104 )
    {
      v105 = W32GetUserSessionState(v102, v101);
      NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
        (NSInstrumentation::CLeakTrackingAllocator *)(v105 + 73296),
        v104);
      *(_QWORD *)(v103 + 20512) = 0LL;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v102, v101) + 15504) )
  {
    v109 = *(CAsyncKeyEventMonitor **)(W32GetUserSessionState(v107, v106) + 15504);
    if ( v109 )
    {
      CAsyncKeyEventMonitor::`scalar deleting destructor'(v109);
    }
    *(_QWORD *)(W32GetUserSessionState(v109, v108) + 15504) = 0LL;
  }
  v111 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v107) + 48);
  v112 = *(int (**)(void))(v111 + 312);
  if ( v112 )
  {
    if ( v112() >= 0 )
    {
      v111 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v111) + 48);
      v113 = *(void (**)(void))(v111 + 320);
      if ( v113 )
      {
        v113();
      }
    }
  }
  v114 = W32GetUserSessionState(v111, v110);
  v118 = *(char **)(v114 + 73448);
  if ( v118 )
  {
    CoreMessagingKPort::CloseCoreMsgPort(*(CoreMessagingKPort **)(v114 + 73448));
    GreDeleteFastMutex(v118);
  }
  CoreMsgUninitialize(v116, v115, v117);
  RIMUnInitialize(v120, v119);
  if ( *(_QWORD *)(W32GetUserSessionState(v122, v121) + 43704) )
  {
    v126 = W32GetUserSessionState(v124, v123);
    ExFreePoolWithTag(*(PVOID *)(v126 + 43704), 0);
    *(_QWORD *)(W32GetUserSessionState(v128, v127) + 43704) = 0LL;
  }
  FreeWin32KSyscallFilter(v124, v123, v125);
  v131 = W32GetUserSessionState(v130, v129);
  v134 = v131;
  v135 = *(char **)(v131 + 42488);
  if ( v135 )
  {
    CQoSReport::~CQoSReport(*(CQoSReport ***)(v131 + 42488));
    GreDeleteFastMutex(v135);
  }
  *(_QWORD *)(v134 + 42488) = 0LL;
  UninitializeWin32PoolTracking(v133, v132);
  UninitializeWin32SiloGlobals();
  v139 = gpWin32kDriverObject;
  if ( gpWin32kDriverObject )
  {
    UninitializeBaseWppLog(v137, v136, v138);
    EditionUninitializeWppLogging((__int64)v139);
  }
  SessionState = W32GetSessionState(v137);
  FreePerSessionWin32kCall((__int64 *)(SessionState + 152));
  v142 = W32GetSessionState(v141);
  FreeWin32kApiSetTable((PVOID **)(v142 + 152));
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v143);
}
