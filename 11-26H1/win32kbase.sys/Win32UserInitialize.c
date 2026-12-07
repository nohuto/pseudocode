/*
 * XREFs of Win32UserInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?InitAtoms@GroupedProcessForegroundBoost@@YA_NXZ
 *     ?IsDesktopHeapLoggingOn@@YAHXZ
 *     ?LoadRegistrySettings@DispBrokerClient@DispBroker@@QEAAXXZ
 *     ?TraceLegacyState@UIPrivilegeIsolation@@YAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     FastGetProfileDwordEx
 *     GreDeleteFastMutex
 *     HMInitHandleTable
 *     InitCreateSharedSection
 *     InitCreateUserSubsystem
 *     InitKernelHandleTable
 *     InitQEntryLookaside
 *     InitSecurity
 *     IsIMMEnabledSystem
 *     SharedAlloc
 *     UserAddAtomEx
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserRtlCreateAtomTable
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall Win32UserInitialize(__int64 a1)
{
  unsigned int v1; // r13d
  WPP_TRACE_CONTROL_BLOCK *v2; // rdx
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  int (*v6)(void); // rax
  __int64 (*v7)(void); // rax
  int v8; // esi
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(_QWORD); // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  _QWORD *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  GroupedProcessForegroundBoost *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r14
  _OWORD *v25; // rdx
  _OWORD *v26; // rcx
  __int64 v27; // rax
  __int128 v28; // xmm1
  __int64 CurrentProcess; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  int inited; // edi
  __int64 v35; // rdx
  __int64 v36; // rcx
  int (*v37)(void); // rax
  __int64 (*v38)(void); // rax
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int16 v47; // bx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int16 v52; // bx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  int (*v57)(void); // rax
  void (*v58)(void); // rax
  int (*v59)(void); // rax
  __int64 v60; // r8
  int (*v61)(void); // rax
  PVOID v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rbx
  unsigned int i; // r14d
  unsigned int v67; // r15d
  __int64 v68; // r12
  __int64 v69; // rcx
  PVOID v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  _QWORD *v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // r8
  PVOID v78; // rbx
  __int64 v79; // rdx
  __int64 v80; // rcx
  _QWORD *v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rdx
  _QWORD *v84; // rcx
  __int64 v85; // r8
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  volatile signed __int32 *v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rdx
  volatile signed __int32 *v97; // rcx
  int v98; // ebx
  __int64 v99; // rdx
  __int64 v100; // rcx
  PVOID v101; // rbx
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rbx
  __int64 v107; // rdx
  __int64 v108; // rcx
  int (*v109)(void); // rax
  void (*v110)(void); // rax
  int (*v111)(void); // rax
  void (*v112)(void); // rax
  int (*v113)(void); // rax
  void (*v114)(void); // rax
  int (*v115)(void); // rax
  unsigned int (*v116)(void); // rax
  int (*v117)(void); // rax
  unsigned int (*v118)(void); // rax
  __int64 v119; // rax
  __int64 v120; // rdx
  __int64 v121; // rbx
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 *v126; // rcx
  __int64 v127; // rdx
  int v128; // ebx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rax
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // rax
  __int64 v137; // rdx
  __int64 v138; // rcx
  int v139; // ebx
  __int64 v140; // rax
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rax
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // rax
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rcx
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // rax
  __int64 v156; // rdx
  __int64 v157; // rcx
  _OWORD *v158; // rax
  __int128 v159; // xmm1
  __int64 v160; // rdx
  _QWORD *v161; // rcx
  int (*v162)(void); // rax
  void (*v163)(void); // rax
  int (*v164)(void); // rax
  void (*v165)(void); // rax
  __int64 v166; // rax
  __int64 v167; // rdx
  __int64 v168; // rcx
  int (*v169)(void); // rax
  void (*v170)(void); // rax
  __int64 v171; // rdi
  _WORD *v172; // rax
  _WORD *v173; // rbx
  int (*v174)(void); // rax
  __int64 (*v175)(void); // rax
  __int64 v176; // r8
  int (*v177)(void); // rax
  __int64 v178; // rbx
  unsigned int (__fastcall *v179)(__int64, __int64); // rax
  __int64 v180; // rax
  __int64 v181; // rdx
  __int64 v182; // rcx
  __int128 v183; // [rsp+40h] [rbp-10h]
  __int128 v184; // [rsp+40h] [rbp-10h]
  int v185; // [rsp+90h] [rbp+40h]
  __int64 v186; // [rsp+98h] [rbp+48h] BYREF

  v185 = a1;
  v1 = a1;
  LODWORD(v186) = 0;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v3 = 0;
  }
  v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 70512),
      4u,
      0xEu,
      0x19u,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
  }
  *(_QWORD *)(W32GetUserSessionState(a1, v2) + 64080) = 1LL;
  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2856LL);
  if ( v6 && v6() >= 0 )
  {
    v7 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2864LL);
    if ( v7 )
    {
      v8 = v7();
      if ( v8 >= 0 )
      {
        goto LABEL_12;
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
    return (unsigned int)v8;
  }
LABEL_12:
  result = InitCreateSharedSection();
  if ( (int)result >= 0 )
  {
    result = InitKernelHandleTable(v11, v10);
    if ( (int)result >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 192LL);
      if ( !v12 )
      {
        return (unsigned int)-1073741637;
      }
      v15 = v12(v1);
      if ( v15 < 0 )
      {
        return (unsigned int)v15;
      }
      v16 = (_QWORD *)W32GetUserSessionState(v14, v13);
      v17 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              v16,
              1,
              0,
              (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v16[2] = v17;
      if ( v17 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v17) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(v16 + 2607), v18, v19);
        DestroyDeferredUnlockObjectAssignmentList(v16 + 2614);
        DestroyDeferredUnlockObjectAssignmentList(v16 + 2612);
      }
      if ( !(unsigned int)InitSecurity() )
      {
        goto LABEL_119;
      }
      *(_DWORD *)(ExWindowStationObjectType + 108LL) = 256;
      *(_DWORD *)(ExWindowStationObjectType + 104LL) = 0;
      *(_DWORD *)(ExWindowStationObjectType + 92LL) = 983935;
      *(GENERIC_MAPPING *)(ExWindowStationObjectType + 76LL) = WinStaMapping;
      *((_DWORD *)ExDesktopObjectType + 27) = 5544;
      *((_DWORD *)ExDesktopObjectType + 26) = 0;
      *((_DWORD *)ExDesktopObjectType + 23) = 983551;
      *(_OWORD *)((char *)ExDesktopObjectType + 76) = DesktopMapping;
      *(_DWORD *)(W32GetUserSessionState(ExDesktopObjectType, v20) + 63912) = 7;
      v24 = W32GetUserSessionState(v23, v22);
      v25 = &unk_140279940;
      *(_DWORD *)(v24 + 68144) = 589824;
      *(_QWORD *)(v24 + 68148) = 0x1280033E9ELL;
      v26 = (_OWORD *)(v24 + 68160);
      v27 = 3LL;
      do
      {
        *v26 = *v25;
        v26[1] = v25[1];
        v26[2] = v25[2];
        v26[3] = v25[3];
        v26[4] = v25[4];
        v26[5] = v25[5];
        v26[6] = v25[6];
        v26 += 8;
        v28 = v25[7];
        v25 += 8;
        *(v26 - 1) = v28;
        --v27;
      }
      while ( v27 );
      *(_QWORD *)&v183 = 0x2000000LL;
      *((_QWORD *)&v183 + 1) = v24 + 69208;
      *v26 = *v25;
      v26[1] = v25[1];
      v26[2] = v25[2];
      v26[3] = v25[3];
      v26[4] = v25[4];
      v26[5] = v25[5];
      *(_OWORD *)(v24 + 69720) = v183;
      *(_OWORD *)(ExCompositionObjectType + 76LL) = RIMRights;
      *(_DWORD *)(ExCompositionObjectType + 108LL) = 24;
      *(_DWORD *)(ExCompositionObjectType + 104LL) = 0;
      *(_DWORD *)(ExCompositionObjectType + 92LL) = 983043;
      *(_BYTE *)(ExRawInputManagerObjectType + 66LL) |= 0x10u;
      *(_DWORD *)(ExRawInputManagerObjectType + 108LL) = 1120;
      *(_DWORD *)(ExRawInputManagerObjectType + 104LL) = 0;
      *(_DWORD *)(ExRawInputManagerObjectType + 92LL) = 983043;
      *(_OWORD *)(ExRawInputManagerObjectType + 76LL) = RIMRights;
      CurrentProcess = PsGetCurrentProcess(ExRawInputManagerObjectType, 983043LL);
      *(_QWORD *)(W32GetUserSessionState(v31, v30) + 69736) = CurrentProcess;
      inited = InitQEntryLookaside(v33, v32);
      v36 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
      v37 = *(int (**)(void))(v36 + 2872);
      if ( v37 && v37() >= 0 )
      {
        v36 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
        v38 = *(__int64 (**)(void))(v36 + 2880);
        if ( v38 )
        {
          v39 = v38();
        }
        else
        {
          v39 = -1073741637;
        }
        inited |= v39;
      }
      v40 = W32GetUserSessionState(v36, v35);
      v42 = inited | UserRtlCreateAtomTable(v41, (_QWORD *)(v40 + 42560));
      v45 = W32GetUserSessionState(v44, v43);
      v15 = v42 | UserRtlCreateAtomTable(v46, (_QWORD *)(v45 + 42568));
      if ( v15 < 0 )
      {
        goto LABEL_119;
      }
      v47 = UserAddAtomEx((__int64)L"USER32", 1LL, 2LL);
      *(_WORD *)(W32GetUserSessionState(v49, v48) + 42540) = v47;
      v52 = *(_WORD *)(W32GetUserSessionState(v51, v50) + 42540);
      *(_WORD *)(W32GetUserSessionState(v54, v53) + 42504) = v52;
      if ( !*(_WORD *)(W32GetUserSessionState(v56, v55) + 42504) )
      {
        goto LABEL_119;
      }
      *(_QWORD *)&v184 = 0x2000000LL;
      *((_QWORD *)&v184 + 1) = v24 + 68672;
      *(_OWORD *)(v24 + 69184) = v184;
      if ( !(unsigned int)InitCreateUserSubsystem((__int64)v21, v20) )
      {
        goto LABEL_119;
      }
      v57 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2888LL);
      if ( v57 )
      {
        if ( v57() >= 0 )
        {
          v58 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2896LL);
          if ( v58 )
          {
            v58();
          }
        }
      }
      v59 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 16LL);
      if ( v59 )
      {
        if ( v59() >= 0 )
        {
          v21 = *(GroupedProcessForegroundBoost **)(W32GetWin32kBaseApiSetTable() + 48);
          v61 = (int (*)(void))*((_QWORD *)v21 + 3);
          if ( !v61 || v61() < 0 )
          {
            goto LABEL_119;
          }
        }
      }
      v62 = SharedAlloc(0x58F8uLL, v20, v60);
      *(_QWORD *)(W32GetUserSessionState(v64, v63) + 21040) = v62;
      if ( !v62 )
      {
        goto LABEL_119;
      }
      v65 = 2524LL;
      for ( i = 2; i < 0x12; ++i )
      {
        v67 = 0;
        v68 = v65;
        do
        {
          ++v67;
          v21 = *(GroupedProcessForegroundBoost **)(W32GetUserSessionState(v21, v20) + 21040);
          *(_DWORD *)((char *)v21 + v68) = -1;
          v68 += 4LL;
        }
        while ( v67 < 0x1E );
        v65 += 120LL;
      }
      v69 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 21040);
      *(_DWORD *)(v69 + 5128) = 8;
      *(_DWORD *)(v69 + 5132) = 16;
      v70 = Win32AllocPoolZInitImpl(256LL, 0xA8uLL, 1885629269LL);
      *(_QWORD *)(W32GetUserSessionState(v72, v71) + 58104) = v70;
      if ( !*(_QWORD *)(W32GetUserSessionState(v74, v73) + 58104) )
      {
        goto LABEL_119;
      }
      v75 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v20) + 58104) + 24LL);
      v75[1] = v75;
      *v75 = v75;
      v78 = SharedAlloc(0x28uLL, v76, v77);
      v81 = *(_QWORD **)(W32GetUserSessionState(v80, v79) + 58104);
      *v81 = v78;
      v84 = *(_QWORD **)(W32GetUserSessionState(v81, v82) + 58104);
      if ( *v84 )
      {
        if ( (unsigned int)IsDesktopHeapLoggingOn((__int64)v84, v83, v85) )
        {
          v92 = *(volatile signed __int32 **)(W32GetUserSessionState(v90, v89) + 21040);
          _InterlockedOr(v92, 0x100u);
        }
        else
        {
          v92 = *(volatile signed __int32 **)(W32GetUserSessionState(v90, v89) + 21040);
          _InterlockedAnd(v92, 0xFFFFFEFF);
        }
        if ( (_BYTE)NlsMbCodePageTag )
        {
          _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v92, v91) + 21040), 2u);
        }
        else
        {
          _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v92, v91) + 21040), 0xFFFFFFFD);
        }
        if ( (unsigned int)IsIMMEnabledSystem() )
        {
          _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v94, v93) + 21040), 4u);
        }
        else
        {
          _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v94, v93) + 21040), 0xFFFFFFFB);
        }
        if ( NlsAnsiCodePage == 1255 || NlsAnsiCodePage == 1256 )
        {
          v97 = *(volatile signed __int32 **)(W32GetUserSessionState(NlsAnsiCodePage, v95) + 21040);
          _InterlockedOr(v97, 8u);
        }
        else
        {
          v97 = *(volatile signed __int32 **)(W32GetUserSessionState(NlsAnsiCodePage, v95) + 21040);
          _InterlockedAnd(v97, 0xFFFFFFF7);
        }
        v98 = *(_DWORD *)(W32GetUserSessionState(v97, v96) + 64056) << 10;
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v100, v99) + 21040) + 924LL) = v98;
        v101 = Win32AllocPoolZInitImpl(256LL, 0xF0uLL, 1684763477LL);
        *(_QWORD *)(W32GetUserSessionState(v103, v102) + 64048) = v101;
        if ( !*(_QWORD *)(W32GetUserSessionState(v105, v104) + 64048) )
        {
          goto LABEL_119;
        }
        v106 = W32GetUserSessionState(v21, v20) + 63976;
        **(_QWORD **)(W32GetUserSessionState(v108, v107) + 64048) = v106;
        v109 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2904LL);
        if ( v109 )
        {
          if ( v109() >= 0 )
          {
            v110 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2912LL);
            if ( v110 )
            {
              v110();
            }
          }
        }
        v111 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2920LL);
        if ( v111 )
        {
          if ( v111() >= 0 )
          {
            v112 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2928LL);
            if ( v112 )
            {
              v112();
            }
          }
        }
        v113 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2936LL);
        if ( v113 )
        {
          if ( v113() >= 0 )
          {
            v114 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2944LL);
            if ( v114 )
            {
              v114();
            }
          }
        }
        v21 = *(GroupedProcessForegroundBoost **)(W32GetWin32kBaseApiSetTable() + 48);
        v115 = (int (*)(void))*((_QWORD *)v21 + 369);
        if ( v115 )
        {
          if ( v115() >= 0 )
          {
            v21 = *(GroupedProcessForegroundBoost **)(W32GetWin32kBaseApiSetTable() + 48);
            v116 = (unsigned int (*)(void))*((_QWORD *)v21 + 370);
            if ( !v116 || !v116() )
            {
              goto LABEL_119;
            }
          }
        }
        if ( !GroupedProcessForegroundBoost::InitAtoms(v21) )
        {
          goto LABEL_119;
        }
        v21 = *(GroupedProcessForegroundBoost **)(W32GetWin32kBaseApiSetTable() + 48);
        v117 = (int (*)(void))*((_QWORD *)v21 + 371);
        if ( v117 )
        {
          if ( v117() >= 0 )
          {
            v21 = *(GroupedProcessForegroundBoost **)(W32GetWin32kBaseApiSetTable() + 48);
            v118 = (unsigned int (*)(void))*((_QWORD *)v21 + 372);
            if ( !v118 || !v118() )
            {
              goto LABEL_119;
            }
          }
        }
        v119 = W32GetUserSessionState(v21, v20);
        if ( !(unsigned int)HMInitHandleTable(*(_QWORD *)(v119 + 21024), v120) )
        {
          goto LABEL_119;
        }
        v121 = W32GetUserSessionState(v21, v20);
        v124 = *(_QWORD *)(W32GetUserSessionState(v123, v122) + 21040);
        *(_QWORD *)(v121 + 21048) = v124;
        v126 = *(__int64 **)(W32GetUserSessionState(v124, v125) + 58104);
        v127 = *v126;
        *(_QWORD *)(v121 + 21072) = *v126;
        *(_DWORD *)(v121 + 21616) = *(_DWORD *)(W32GetUserSessionState(v126, v127) + 72440);
        FastGetProfileDwordEx(0LL, 2LL, L"USERProcessHandleQuota", 10000, 0, &v186, 0LL);
        gUserProcessHandleQuota = v186;
        FastGetProfileDwordEx(0LL, 2LL, L"USERPostMessageLimit", 10000, 0, &v186, 0LL);
        v128 = v186;
        v131 = W32GetUserSessionState(v130, v129);
        if ( v128 )
        {
          *(_DWORD *)(v131 + 70440) = v128;
        }
        else
        {
          *(_DWORD *)(v131 + 70440) = -1;
        }
        *(_DWORD *)(W32GetUserSessionState(v133, v132) + 64360) = 50;
        v136 = W32GetUserSessionState(v135, v134);
        FastGetProfileDwordEx(0LL, 2LL, L"USERNestedWindowLimit", *(_DWORD *)(v136 + 64360), 0, &v186, 0LL);
        v139 = v186;
        if ( (unsigned int)(v186 - 35) <= 0x41 )
        {
          *(_DWORD *)(W32GetUserSessionState(v138, v137) + 64360) = v139;
        }
        v140 = W32GetUserSessionState(v138, v137);
        FastGetProfileDwordEx(0LL, 40LL, L"Installed", 0, 0, (_DWORD *)(*(_QWORD *)(v140 + 21040) + 2240LL), 0LL);
        v143 = W32GetUserSessionState(v142, v141);
        FastGetProfileDwordEx(0LL, 41LL, L"Installed", 0, 0, (_DWORD *)(*(_QWORD *)(v143 + 21040) + 2244LL), 0LL);
        v146 = W32GetUserSessionState(v145, v144);
        FastGetProfileDwordEx(0LL, 45LL, L"R2BuildNumber", 0, 0, (_DWORD *)(*(_QWORD *)(v146 + 21040) + 2252LL), 0LL);
        v149 = W32GetUserSessionState(v148, v147);
        FastGetProfileDwordEx(
          0LL,
          46LL,
          L"StarterBuildNumber",
          0,
          0,
          (_DWORD *)(*(_QWORD *)(v149 + 21040) + 2248LL),
          0LL);
        *(_WORD *)(W32GetUserSessionState(v151, v150) + 70416) = 0;
        *(_DWORD *)(W32GetUserGdiSessionState(v152) + 36) = 0;
        v155 = W32GetUserSessionState(v154, v153);
        v156 = 3LL;
        *(_DWORD *)(v155 + 71312) = 150;
        v157 = v155 + 71316;
        v158 = &_tagPNPGLOBALS::aDefaultReportDescriptorInput;
        do
        {
          *(_OWORD *)v157 = *v158;
          *(_OWORD *)(v157 + 16) = v158[1];
          *(_OWORD *)(v157 + 32) = v158[2];
          *(_OWORD *)(v157 + 48) = v158[3];
          *(_OWORD *)(v157 + 64) = v158[4];
          *(_OWORD *)(v157 + 80) = v158[5];
          *(_OWORD *)(v157 + 96) = v158[6];
          v157 += 128LL;
          v159 = v158[7];
          v158 += 8;
          *(_OWORD *)(v157 - 16) = v159;
          --v156;
        }
        while ( v156 );
        *(_OWORD *)v157 = *v158;
        *(_OWORD *)(v157 + 16) = v158[1];
        *(_OWORD *)(v157 + 32) = v158[2];
        *(_OWORD *)(v157 + 48) = v158[3];
        *(_OWORD *)(v157 + 64) = v158[4];
        *(_OWORD *)(v157 + 80) = v158[5];
        *(_OWORD *)(v157 + 96) = v158[6];
        *(_WORD *)(v157 + 112) = *((_WORD *)v158 + 56);
        if ( v185 )
        {
          UIPrivilegeIsolation::TraceLegacyState((UIPrivilegeIsolation *)v157);
        }
        v161 = *(_QWORD **)(W32GetWin32kBaseApiSetTable() + 48);
        v162 = (int (*)(void))v161[373];
        if ( v162 )
        {
          if ( v162() >= 0 )
          {
            v161 = *(_QWORD **)(W32GetWin32kBaseApiSetTable() + 48);
            v163 = (void (*)(void))v161[374];
            if ( v163 )
            {
              v163();
            }
          }
        }
        if ( v185 )
        {
          v161 = *(_QWORD **)(W32GetWin32kBaseApiSetTable() + 48);
          v164 = (int (*)(void))v161[375];
          if ( v164 )
          {
            if ( v164() >= 0 )
            {
              v161 = *(_QWORD **)(W32GetWin32kBaseApiSetTable() + 48);
              v165 = (void (*)(void))v161[376];
              if ( v165 )
              {
                v165();
              }
            }
          }
        }
        v166 = W32GetUserSessionState(v161, v160);
        *(_DWORD *)(*(_QWORD *)(v166 + 21040) + 2236LL) &= ~0x20u;
        v168 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
        v169 = *(int (**)(void))(v168 + 3016);
        if ( v169 )
        {
          if ( v169() >= 0 )
          {
            v168 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
            v170 = *(void (**)(void))(v168 + 3024);
            if ( v170 )
            {
              v170();
            }
          }
        }
        v171 = W32GetUserSessionState(v168, v167);
        v172 = Win32AllocPoolZInitImpl(256LL, 0x18uLL, 1146310722LL);
        v173 = v172;
        if ( !v172 )
        {
          *(_QWORD *)(v171 + 58144) = 0LL;
          v15 = -1073741801;
          goto LABEL_119;
        }
        *(_QWORD *)v172 = 0LL;
        v172[4] = 0;
        *((_QWORD *)v172 + 2) = -450000000LL;
        DispBroker::DispBrokerClient::LoadRegistrySettings((DispBroker::DispBrokerClient *)v172);
        *(_QWORD *)(v171 + 58144) = v173;
        v15 = 0;
        v174 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 440LL);
        if ( !v174 || v174() < 0 )
        {
          goto LABEL_112;
        }
        v21 = *(GroupedProcessForegroundBoost **)(W32GetWin32kBaseApiSetTable() + 48);
        v175 = (__int64 (*)(void))*((_QWORD *)v21 + 56);
        if ( !v175 )
        {
          v15 = -1073741637;
          goto LABEL_119;
        }
        v15 = v175();
        if ( v15 >= 0 )
        {
LABEL_112:
          v21 = *(GroupedProcessForegroundBoost **)(W32GetWin32kBaseApiSetTable() + 48);
          v177 = (int (*)(void))*((_QWORD *)v21 + 381);
          if ( !v177
            || v177() < 0
            || (v178 = W32GetUserSessionState(v21, v20) + 64376,
                (v179 = *(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48)
                                                                        + 3056LL)) != 0LL)
            && v179(v178, 4LL) )
          {
LABEL_116:
            UserSessionSwitchLeaveCritWithNonPaged((__int64)v21, v20, v176);
            return (unsigned int)v15;
          }
        }
      }
      else
      {
        v86 = W32GetUserSessionState(v84, v83);
        GreDeleteFastMutex(*(char **)(v86 + 58104));
        *(_QWORD *)(W32GetUserSessionState(v88, v87) + 58104) = 0LL;
      }
LABEL_119:
      if ( *(_QWORD *)(W32GetUserSessionState(v21, v20) + 64048) )
      {
        v180 = W32GetUserSessionState(v21, v20);
        GreDeleteFastMutex(*(char **)(v180 + 64048));
        *(_QWORD *)(W32GetUserSessionState(v182, v181) + 64048) = 0LL;
      }
      if ( v15 >= 0 )
      {
        v15 = -1073741801;
      }
      goto LABEL_116;
    }
  }
  return result;
}
