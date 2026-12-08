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
  int (*v5)(void); // rax
  void (*v6)(void); // rax
  __int64 v7; // rcx
  int (*v8)(void); // rax
  void (*v9)(void); // rax
  __int64 DCompSessionState; // rbx
  char **v11; // rcx
  _ERESOURCE *v12; // rcx
  char **v13; // rcx
  Gre::Base *v14; // rcx
  int (*v15)(void); // rax
  void (*v16)(void); // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdi
  OPM *v20; // rbx
  void *v21; // rdx
  __int64 v22; // rax
  Gre::Base *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  char *v33; // rdi
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  char *v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  char *v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rcx
  int (*v95)(void); // rax
  __int64 v96; // rbx
  void (__fastcall *v97)(__int64); // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rbx
  char *v101; // rdi
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rdx
  CAsyncKeyEventMonitor *v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // rcx
  int (*v109)(void); // rax
  void (*v110)(void); // rax
  __int64 v111; // rax
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // r8
  char *v115; // rbx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rax
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rdi
  char *v132; // rbx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // r8
  PDRIVER_OBJECT v136; // rbx
  __int64 SessionState; // rax
  __int64 v138; // rcx
  __int64 v139; // rax
  _BYTE v140[192]; // [rsp+40h] [rbp-C8h] BYREF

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
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v140);
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3840LL);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v6 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3848LL);
      if ( v6 )
      {
        v6();
      }
    }
  }
  v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
  v8 = *(int (**)(void))(v7 + 248);
  if ( v8 )
  {
    if ( v8() >= 0 )
    {
      v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
      v9 = *(void (**)(void))(v7 + 256);
      if ( v9 )
      {
        v9();
      }
    }
  }
  DCompSessionState = W32GetDCompSessionState(v7);
  v11 = *(char ***)(DCompSessionState + 16);
  if ( v11 )
  {
    DirectComposition::CConnection::`scalar deleting destructor'(v11);
  }
  v12 = *(_ERESOURCE **)(DCompSessionState + 32);
  if ( v12 )
  {
    ExDeleteResourceLite(v12);
    GreDeleteFastMutex(*(char **)(DCompSessionState + 32));
    *(_QWORD *)(DCompSessionState + 32) = 0LL;
  }
  v13 = *(char ***)(W32GetDCompSessionState(v12) + 24);
  if ( v13 )
  {
    DirectComposition::CSynchronizationManager::`scalar deleting destructor'(v13);
  }
  v14 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable() + 48);
  v15 = (int (*)(void))*((_QWORD *)v14 + 35);
  if ( v15 )
  {
    if ( v15() >= 0 )
    {
      v14 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable() + 48);
      v16 = (void (*)(void))*((_QWORD *)v14 + 36);
      if ( v16 )
      {
        v16();
      }
    }
  }
  if ( Gre::Base::IsSessionGlobalsAreaAllocated(v14) )
  {
    v19 = *(_QWORD *)(W32GetSessionState(v18) + 88);
    v20 = *(OPM **)(v19 + 3728);
    if ( v20 )
    {
      COPM::~COPM(*(COPM **)(v19 + 3728));
      OPM::OPMFreeMemory(v20, v21);
    }
    *(_QWORD *)(v19 + 3728) = 0LL;
  }
  v22 = W32GetUserSessionState(v18, v17);
  *(_DWORD *)(v22 + 70304) |= 0x80u;
  MultiUserNtGreCleanup(v23);
  v26 = W32GetUserSessionState(v25, v24);
  *(_DWORD *)(v26 + 70304) |= 0x100u;
  W32UnregisterSessionProcess();
  if ( *(_QWORD *)(W32GetUserSessionState(v28, v27) + 58104) )
  {
    v30 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v29) + 58104) + 24LL);
    if ( (_QWORD *)*v30 != v30 )
    {
      v32 = *(_QWORD *)(W32GetUserSessionState(v30, v29) + 58104);
      v33 = *(char **)(v32 + 24);
      v35 = *(_QWORD *)(W32GetUserSessionState(v32, v34) + 58104) + 24LL;
      if ( v33 != (char *)v35 )
      {
        do
        {
          v37 = *(char **)v33;
          GreDeleteFastMutex(v33);
          v33 = v37;
          v36 = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 58104) + 24LL;
        }
        while ( v37 != (char *)v36 );
      }
      v30 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v36, v35) + 58104) + 24LL);
      v30[1] = v30;
      *v30 = v30;
    }
  }
  InputUnInitialize((__int64)v30, v29, v31);
  Win32kNtUserCleanup(v41, v40);
  DestroyHandleTableObjects(v43, v42);
  CleanupDomainLocks(v45, v44);
  v48 = W32GetUserSessionState(v47, v46);
  *(_DWORD *)(v48 + 70304) |= 0x200u;
  if ( *(_QWORD *)(W32GetUserSessionState(v50, v49) + 43728) )
  {
    v53 = *(char **)(W32GetUserSessionState(v52, v51) + 43728);
    v56 = W32GetUserSessionState(v55, v54);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
      (NSInstrumentation::CLeakTrackingAllocator *)(v56 + 73296),
      v53);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v52, v51) + 20968) )
  {
    v59 = W32GetUserSessionState(v58, v57);
    UserTypeIsolationAllocators::Destroy(*(UserTypeIsolationAllocators **)(v59 + 20968));
    v62 = W32GetUserSessionState(v61, v60);
    GreDeleteFastMutex(*(char **)(v62 + 20968));
    *(_QWORD *)(W32GetUserSessionState(v64, v63) + 20968) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v58, v57) + 72552) )
  {
    v67 = W32GetUserSessionState(v66, v65);
    ObfDereferenceObject(*(PVOID *)(v67 + 72552));
    *(_QWORD *)(W32GetUserSessionState(v69, v68) + 72552) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v66, v65) + 21008) )
  {
    *(_QWORD *)(W32GetUserSessionState(v71, v70) + 21040) = 0LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v73, v72) + 21024) )
    {
      v76 = W32GetUserSessionState(v75, v74);
      RtlDestroyHeap(*(PVOID *)(v76 + 21032));
      v79 = W32GetUserSessionState(v78, v77);
      MmUnmapViewInSessionSpace(*(PVOID *)(v79 + 21024));
    }
    v80 = W32GetUserSessionState(v75, v74);
    ObfDereferenceObject(*(PVOID *)(v80 + 21008));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v71, v70) + 58104) )
  {
    v83 = W32GetUserSessionState(v82, v81);
    GreDeleteFastMutex(*(char **)(v83 + 58104));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v82, v81) + 64048) )
  {
    v86 = W32GetUserSessionState(v85, v84);
    GreDeleteFastMutex(*(char **)(v86 + 64048));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v85, v84) + 21016) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v88, v87) + 21000) )
    {
      v91 = W32GetUserSessionState(v90, v89);
      MmUnmapViewInSessionSpace(*(PVOID *)(v91 + 21000));
    }
    v92 = W32GetUserSessionState(v90, v89);
    ObfDereferenceObject(*(PVOID *)(v92 + 21016));
  }
  v94 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
  v95 = *(int (**)(void))(v94 + 296);
  if ( v95 )
  {
    if ( v95() >= 0 )
    {
      v96 = W32GetUserSessionState(v94, v93) + 67168;
      v93 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
      v97 = *(void (__fastcall **)(__int64))(v93 + 304);
      if ( v97 )
      {
        v97(v96);
      }
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v94, v93) + 71232) )
  {
    v100 = W32GetUserSessionState(v99, v98);
    v101 = *(char **)(v100 + 20512);
    if ( v101 )
    {
      v102 = W32GetUserSessionState(v99, v98);
      NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
        (NSInstrumentation::CLeakTrackingAllocator *)(v102 + 73296),
        v101);
      *(_QWORD *)(v100 + 20512) = 0LL;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v99, v98) + 15504) )
  {
    v106 = *(CAsyncKeyEventMonitor **)(W32GetUserSessionState(v104, v103) + 15504);
    if ( v106 )
    {
      CAsyncKeyEventMonitor::`scalar deleting destructor'(v106);
    }
    *(_QWORD *)(W32GetUserSessionState(v106, v105) + 15504) = 0LL;
  }
  v108 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
  v109 = *(int (**)(void))(v108 + 312);
  if ( v109 )
  {
    if ( v109() >= 0 )
    {
      v108 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
      v110 = *(void (**)(void))(v108 + 320);
      if ( v110 )
      {
        v110();
      }
    }
  }
  v111 = W32GetUserSessionState(v108, v107);
  v115 = *(char **)(v111 + 73448);
  if ( v115 )
  {
    CoreMessagingKPort::CloseCoreMsgPort(*(CoreMessagingKPort **)(v111 + 73448));
    GreDeleteFastMutex(v115);
  }
  CoreMsgUninitialize(v113, v112, v114);
  RIMUnInitialize(v117, v116);
  if ( *(_QWORD *)(W32GetUserSessionState(v119, v118) + 43704) )
  {
    v123 = W32GetUserSessionState(v121, v120);
    ExFreePoolWithTag(*(PVOID *)(v123 + 43704), 0);
    *(_QWORD *)(W32GetUserSessionState(v125, v124) + 43704) = 0LL;
  }
  FreeWin32KSyscallFilter(v121, v120, v122);
  v128 = W32GetUserSessionState(v127, v126);
  v131 = v128;
  v132 = *(char **)(v128 + 42488);
  if ( v132 )
  {
    CQoSReport::~CQoSReport(*(CQoSReport ***)(v128 + 42488));
    GreDeleteFastMutex(v132);
  }
  *(_QWORD *)(v131 + 42488) = 0LL;
  UninitializeWin32PoolTracking(v130, v129);
  UninitializeWin32SiloGlobals();
  v136 = gpWin32kDriverObject;
  if ( gpWin32kDriverObject )
  {
    UninitializeBaseWppLog(v134, v133, v135);
    EditionUninitializeWppLogging((__int64)v136);
  }
  SessionState = W32GetSessionState(v134);
  FreePerSessionWin32kCall((__int64 *)(SessionState + 152));
  v139 = W32GetSessionState(v138);
  FreeWin32kApiSetTable((PVOID **)(v139 + 152));
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v140);
}
