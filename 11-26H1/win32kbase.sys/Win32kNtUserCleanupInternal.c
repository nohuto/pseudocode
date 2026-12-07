/*
 * XREFs of ?Win32kNtUserCleanupInternal@@YAXXZ
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 * Callees:
 *     ??4?$SGRDPgpRemoteSessionOcclusionEvent@PEAU_KEVENT@@@@QEAAAEAPEAU_KEVENT@@AEBQEAU1@@Z
 *     ??4?$SGRDPgptmrWD@PEAU_KTIMER@@@@QEAAAEAPEAU_KTIMER@@AEBQEAU1@@Z
 *     ?CLEANUP_CRIT_RESOURCE@@YAXAEAPEAU_FAST_ERESOURCE@@@Z
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall
 *     CleanupKeyboardLayouts
 *     CSTCleanupStack
 *     FreeMessageList
 *     FreeQueue
 *     FreeTimer
 *     GreDeleteFastMutex
 *     IsFreeMessageListSupported
 *     IsFreeSMSSupported
 *     Win32JobObject::_anonymous_namespace_::DeleteW32Job
 */

void __fastcall Win32kNtUserCleanupInternal(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  int (*v5)(void); // rax
  void (*v6)(void); // rax
  char *v7; // rcx
  int (*v8)(void); // rax
  void (__fastcall *v9)(char ***); // rax
  char *v10; // rcx
  int (*v11)(void); // rax
  void (__fastcall *v12)(char ***); // rax
  __int64 v13; // rdx
  char *v14; // rcx
  int (*v15)(void); // rax
  void (__fastcall *v16)(char ***); // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rbx
  __int64 v20; // rdi
  int (*v21)(void); // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 UserGdiSessionState; // rbx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rbx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rbx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rdx
  char *v94; // rcx
  __int64 v95; // rbx
  __int64 v96; // rcx
  __int64 v97; // rcx
  _QWORD *v98; // rdi
  __int64 v99; // rax
  void (__fastcall *v100)(_QWORD *, _QWORD); // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  int (*v103)(void); // rax
  void (__fastcall *v104)(char ***); // rax
  char *v105; // rbx
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rbx
  __int64 v110; // rdx
  __int64 v111; // r8
  __int64 v112; // rdx
  __int64 v113; // rcx
  char *v114; // rbx
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // rcx
  char *v122; // rbx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // rdx
  char *v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rax
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rax
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // rax
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rax
  __int64 v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // rcx
  int (*v156)(void); // rax
  void (*v157)(void); // rax
  __int64 v158; // rbx
  char *v159; // rcx
  char **v160; // [rsp+40h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  GreDeleteFastMutex(*(char **)(UserSessionState + 20080));
  *(_QWORD *)(UserSessionState + 20080) = 0LL;
  ZwPowerInformation(SessionPowerCleanup, 0LL, 0, 0LL, 0);
  v4 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 48);
  v5 = *(int (**)(void))(v4 + 48);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v4 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v4) + 48);
      v6 = *(void (**)(void))(v4 + 56);
      if ( v6 )
      {
        v6();
      }
    }
  }
  v7 = *(char **)(W32GetWin32kBaseApiSetTable(v4) + 48);
  v8 = (int (*)(void))*((_QWORD *)v7 + 8);
  if ( v8 && v8() >= 0 )
  {
    v160 = 0LL;
    v9 = *(void (__fastcall **)(char ***))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48) + 72LL);
    if ( v9 )
    {
      v9(&v160);
    }
    v7 = *v160;
    if ( *v160 )
    {
      GreDeleteFastMutex(v7);
      *v160 = 0LL;
    }
  }
  v10 = *(char **)(W32GetWin32kBaseApiSetTable(v7) + 48);
  v11 = (int (*)(void))*((_QWORD *)v10 + 10);
  if ( v11 && v11() >= 0 )
  {
    v160 = 0LL;
    v12 = *(void (__fastcall **)(char ***))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10) + 48) + 88LL);
    if ( v12 )
    {
      v12(&v160);
    }
    v10 = *v160;
    if ( *v160 )
    {
      GreDeleteFastMutex(v10);
      *v160 = 0LL;
    }
  }
  v14 = *(char **)(W32GetWin32kBaseApiSetTable(v10) + 48);
  v15 = (int (*)(void))*((_QWORD *)v14 + 12);
  if ( v15 && v15() >= 0 )
  {
    v160 = 0LL;
    v16 = *(void (__fastcall **)(char ***))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14) + 48) + 104LL);
    if ( v16 )
    {
      v16(&v160);
    }
    v14 = *v160;
    if ( *v160 )
    {
      GreDeleteFastMutex(v14);
      *v160 = 0LL;
    }
  }
  v19 = (_QWORD *)(W32GetUserSessionState(v14, v13) + 58672);
  while ( (_QWORD *)*v19 != v19 )
  {
    v20 = *v19 - 72LL;
    v17 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 48);
    v21 = *(int (**)(void))(v17 + 112);
    if ( v21 && v21() >= 0 )
    {
      FreeTimer(v20);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v18, v17) + 70312) )
  {
    v24 = W32GetUserSessionState(v23, v22);
    KeCancelTimer(*(PKTIMER *)(v24 + 70312));
    v27 = W32GetUserSessionState(v26, v25);
    GreDeleteFastMutex(*(char **)(v27 + 70312));
    v160 = 0LL;
    SGRDPgptmrWD<_KTIMER *>::operator=(v28, (__int64 *)&v160);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v23, v22) + 23024) )
  {
    v31 = W32GetUserSessionState(v30, v29);
    GreDeleteFastMutex(*(char **)(v31 + 23024));
  }
  CSTCleanupStack(v30, v29);
  if ( *(_QWORD *)(W32GetUserSessionState(v33, v32) + 19984) )
  {
    v36 = W32GetUserSessionState(v35, v34);
    ExDeleteResourceLite(*(PERESOURCE *)(v36 + 19984));
    v39 = W32GetUserSessionState(v38, v37);
    ExFreePoolWithTag(*(PVOID *)(v39 + 19984), 0);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v35, v34) + 70288) )
  {
    v42 = W32GetUserSessionState(v41, v40);
    ObfDereferenceObject(*(PVOID *)(v42 + 70288));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v41, v40) + 70280) )
  {
    v45 = W32GetUserSessionState(v44, v43);
    ObfDereferenceObject(*(PVOID *)(v45 + 70280));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v44, v43) + 70048) )
  {
    v48 = W32GetUserSessionState(v47, v46);
    ObfDereferenceObject(*(PVOID *)(v48 + 70048));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v47, v46) + 63936) )
  {
    v51 = W32GetUserSessionState(v50, v49);
    GreDeleteFastMutex(*(char **)(v51 + 63936));
    *(_QWORD *)(v51 + 63936) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v50, v49) + 69744) )
  {
    v54 = W32GetUserSessionState(v53, v52);
    GreDeleteFastMutex(*(char **)(v54 + 69744));
    *(_QWORD *)(v54 + 69744) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v53, v52) + 69752) )
  {
    v57 = W32GetUserSessionState(v56, v55);
    GreDeleteFastMutex(*(char **)(v57 + 69752));
    *(_QWORD *)(v57 + 69752) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v56, v55) + 69760) )
  {
    v60 = W32GetUserSessionState(v59, v58);
    GreDeleteFastMutex(*(char **)(v60 + 69760));
    *(_QWORD *)(v60 + 69760) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v59, v58) + 19896) )
  {
    v63 = W32GetUserSessionState(v62, v61);
    GreDeleteFastMutex(*(char **)(v63 + 19896));
    *(_QWORD *)(v63 + 19896) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserGdiSessionState(v62) + 8) )
  {
    UserGdiSessionState = W32GetUserGdiSessionState(v65);
    GreDeleteFastMutex(*(char **)(UserGdiSessionState + 8));
    *(_QWORD *)(UserGdiSessionState + 8) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v65, v64) + 70240) )
  {
    v69 = W32GetUserSessionState(v68, v67);
    GreDeleteFastMutex(*(char **)(v69 + 70240));
    *(_QWORD *)(v69 + 70240) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v68, v67) + 19968) )
  {
    v72 = W32GetUserSessionState(v71, v70);
    GreDeleteFastMutex(*(char **)(v72 + 19968));
    *(_QWORD *)(v72 + 19968) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v71, v70) + 17864) )
  {
    v75 = W32GetUserSessionState(v74, v73);
    ObfDereferenceObject(*(PVOID *)(v75 + 17864));
    *(_QWORD *)(W32GetUserSessionState(v77, v76) + 17864) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v74, v73) + 42560) )
  {
    v80 = W32GetUserSessionState(v79, v78);
    RtlDestroyAtomTable(*(PRTL_ATOM_TABLE *)(v80 + 42560));
    *(_QWORD *)(W32GetUserSessionState(v82, v81) + 42560) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v79, v78) + 42568) )
  {
    v85 = W32GetUserSessionState(v84, v83);
    RtlDestroyAtomTable(*(PRTL_ATOM_TABLE *)(v85 + 42568));
    *(_QWORD *)(W32GetUserSessionState(v87, v86) + 42568) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v84, v83) + 20608) )
  {
    v90 = W32GetUserSessionState(v89, v88);
    ObfDereferenceObject(*(PVOID *)(v90 + 20608));
    *(_QWORD *)(W32GetUserSessionState(v92, v91) + 20608) = 0LL;
  }
  while ( 1 )
  {
    v94 = *(char **)(W32GetUserSessionState(v89, v88) + 70464);
    if ( !v94 )
    {
      break;
    }
    Win32JobObject::_anonymous_namespace_::DeleteW32Job(v94, v93);
  }
  v95 = W32GetUserSessionState(0LL, v93) + 70424;
  if ( (int)IsFreeSMSSupported(v96) >= 0 )
  {
    if ( *(_QWORD *)v95 )
    {
      while ( 1 )
      {
        v98 = *(_QWORD **)v95;
        if ( *(_QWORD *)v95 == v95 )
        {
          break;
        }
        if ( v98[1] != v95 || (v99 = *v98, *(_QWORD **)(*v98 + 8LL) != v98) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v95 = v99;
        *(_QWORD *)(v99 + 8) = v95;
        v100 = *(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v97) + 48) + 168LL);
        if ( v100 )
        {
          v100(v98, 0LL);
        }
      }
    }
    *(_QWORD *)(v95 + 8) = v95;
    *(_QWORD *)v95 = v95;
  }
  v102 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v97) + 48);
  v103 = *(int (**)(void))(v102 + 176);
  if ( v103 && v103() >= 0 )
  {
    v160 = 0LL;
    v102 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v102) + 48);
    v104 = *(void (__fastcall **)(char ***))(v102 + 184);
    if ( v104 )
    {
      v104(&v160);
    }
    v105 = *v160;
    if ( *v160 )
    {
      v106 = W32GetUserSessionState(v102, v101);
      NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
        (NSInstrumentation::CLeakTrackingAllocator *)(v106 + 73296),
        v105);
      *v160 = 0LL;
    }
  }
  v109 = W32GetUserSessionState(v102, v101);
  if ( *(_QWORD *)(v109 + 20256) )
  {
    if ( (int)IsFreeMessageListSupported(v108) >= 0 )
    {
      FreeMessageList(*(_QWORD *)(v109 + 20256) + 40LL);
    }
    FreeQueue(*(char **)(v109 + 20256), v110, v111);
    *(_QWORD *)(v109 + 20256) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v108, v107) + 17904) )
  {
    v114 = *(char **)(W32GetUserSessionState(v113, v112) + 17904);
    v117 = W32GetUserSessionState(v116, v115);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
      (NSInstrumentation::CLeakTrackingAllocator *)(v117 + 73296),
      v114);
    *(_QWORD *)(W32GetUserSessionState(v119, v118) + 17904) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v113, v112) + 17912) )
  {
    v122 = *(char **)(W32GetUserSessionState(v121, v120) + 17912);
    v125 = W32GetUserSessionState(v124, v123);
    NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
      (NSInstrumentation::CLeakTrackingAllocator *)(v125 + 73296),
      v122);
    *(_QWORD *)(W32GetUserSessionState(v127, v126) + 17912) = 0LL;
  }
  CleanupKeyboardLayouts(v121, v120);
  v131 = *(char **)(W32GetUserSessionState(v129, v128) + 64416);
  if ( v131 )
  {
    GreDeleteFastMutex(v131);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v131, v130) + 64664) )
  {
    v134 = W32GetUserSessionState(v133, v132);
    GreDeleteFastMutex(*(char **)(v134 + 64664));
    *(_QWORD *)(W32GetUserSessionState(v136, v135) + 64664) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v133, v132) + 20976) )
  {
    v139 = W32GetUserSessionState(v138, v137);
    ExFreePoolWithTag(*(PVOID *)(v139 + 20976), 0);
    *(_QWORD *)(W32GetUserSessionState(v141, v140) + 20976) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v138, v137) + 504) )
  {
    v144 = W32GetUserSessionState(v143, v142);
    GreDeleteFastMutex(*(char **)(v144 + 504));
    *(_QWORD *)(W32GetUserSessionState(v146, v145) + 504) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v143, v142) + 8) )
  {
    v149 = W32GetUserSessionState(v148, v147);
    CLEANUP_CRIT_RESOURCE((struct _FAST_ERESOURCE **)(v149 + 8));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v148, v147) + 69800) )
  {
    v152 = W32GetUserSessionState(v151, v150);
    ObfDereferenceObject(*(PVOID *)(v152 + 69800));
    v160 = 0LL;
    SGRDPgpRemoteSessionOcclusionEvent<_KEVENT *>::operator=(v153, (__int64 *)&v160);
  }
  v155 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v151) + 48);
  v156 = *(int (**)(void))(v155 + 456);
  if ( v156 )
  {
    if ( v156() >= 0 )
    {
      v155 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v155) + 48);
      v157 = *(void (**)(void))(v155 + 464);
      if ( v157 )
      {
        v157();
      }
    }
  }
  v158 = W32GetUserSessionState(v155, v154);
  v159 = *(char **)(v158 + 58144);
  if ( v159 )
  {
    GreDeleteFastMutex(v159);
  }
  *(_QWORD *)(v158 + 58144) = 0LL;
}
