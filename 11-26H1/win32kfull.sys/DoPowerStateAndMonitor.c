/*
 * XREFs of ?DoPowerStateAndMonitor@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _PostTransformableMessage
 */

void __fastcall DoPowerStateAndMonitor(int a1, int a2, __int64 a3)
{
  int v3; // edx
  __int64 v4; // r8
  _DWORD *UserSessionState; // r14
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  int v25; // esi
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  char v29; // di
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  int v33; // edx
  int v34; // ecx
  __int64 v35; // r8
  int v36; // edx
  int v37; // ecx
  __int64 v38; // r8
  int v39; // edx
  int v40; // ecx
  __int64 v41; // r8
  int v42; // edx
  int v43; // ecx
  int v44; // ebx
  __int64 v45; // r8
  int v46; // edx
  int v47; // ecx
  __int64 v48; // r8
  __int64 v49; // rax
  int v50; // edx
  int v51; // ecx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rbx
  int v55; // edx
  int v56; // ecx
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rbx
  int v62; // edx
  int v63; // ecx
  __int64 v64; // r8
  __int64 v65; // rax
  __int64 v66; // rax
  int v67; // edx
  int v68; // ecx
  __int64 v69; // r8
  __int64 v70; // rbx
  int v71; // edx
  int v72; // ecx
  __int64 v73; // r8
  __int64 v74; // rax
  int v75; // edx
  int v76; // ecx
  __int64 v77; // r8
  __int64 v78; // rbx
  int v79; // edx
  int v80; // ecx
  __int64 v81; // r8
  __int64 v82; // rdi
  __int64 v83; // rbx
  __int64 v84; // rbx
  int v85; // edx
  int v86; // ecx
  __int64 v87; // r8
  int v88; // edx
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rbx
  int v94; // edx
  int v95; // ecx
  __int64 v96; // r8
  __int64 v97; // rdi
  __int64 GlobalTickCount; // rbx
  int v99; // edx
  int v100; // ecx
  __int64 v101; // r8
  int v102; // edx
  int v103; // ecx
  __int64 v104; // r8
  __int64 v105; // rax
  int v106; // edx
  int v107; // ecx
  __int64 v108; // r8
  __int64 v109; // rax
  __int64 v110; // rbx
  int v111; // edx
  int v112; // ecx
  __int64 v113; // r8
  __int64 v114; // rax
  __int64 v115; // rbx
  int v116; // edx
  int v117; // ecx
  __int64 v118; // r8
  __int64 v119; // rax
  int v120; // edx
  int v121; // ecx
  __int64 v122; // r8
  __int64 v123; // rbx
  int v124; // edx
  int v125; // ecx
  __int64 v126; // r8
  __int64 v127; // rdi
  __int64 v128; // rbx
  __int64 v129; // rax
  int v130; // edx
  int v131; // ecx
  __int64 v132; // r8
  __int128 v133; // [rsp+30h] [rbp-40h] BYREF
  __int128 v134; // [rsp+40h] [rbp-30h]
  __int128 v135; // [rsp+50h] [rbp-20h] BYREF
  __int128 v136; // [rsp+60h] [rbp-10h]
  int v137; // [rsp+A0h] [rbp+30h] BYREF

  v135 = 0LL;
  v137 = 0;
  v136 = 0LL;
  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2, a3);
  v6 = UserSessionState[738];
  if ( (v6 & 1) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v6, v3, v4) + 15344) & 4) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v8, v7, v9) + 15344) & 0x10) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v11, v10, v12) + 15345) & 1) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v14, v13, v15) + 15345) & 4) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v17, v16, v18) + 15345) & 0x10) != 0 )
  {
    return;
  }
  EtwTraceIdleStatus();
  if ( *(_DWORD *)(W32GetUserSessionState(v20, v19, v21) + 67224) )
  {
    v25 = *(_DWORD *)(W32GetUserSessionState(v23, v22, v24) + 2672) - 5000;
    if ( v25 > 0 )
    {
      v92 = W32GetUserSessionState(v23, v22, v24);
      if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(*(_QWORD *)(v92 + 3048), (unsigned int)v25) )
      {
        v93 = *(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 3048);
        v97 = *(_QWORD *)(W32GetUserSessionState(v95, v94, v96) + 3048);
        GlobalTickCount = CInputGlobals::GetGlobalTickCount(v93, 1LL);
        if ( GlobalTickCount != CInputGlobals::GetLastInputTime(v97)
          && (!(unsigned int)PowerIsDisplayRequired() || *(_DWORD *)(W32GetUserSessionState(v100, v99, v101) + 20240))
          && (int)PostWinlogonMessage(1024LL, 3LL) >= 0 )
        {
          EtwTraceIdleActionExpiration(6LL, (unsigned int)v25);
          v105 = W32GetUserSessionState(v103, v102, v104);
          CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(v105 + 3048), 1LL);
          *(_DWORD *)(W32GetUserSessionState(v107, v106, v108) + 3032) = v25;
        }
      }
    }
  }
  if ( *(int *)(W32GetUserSessionState(v23, v22, v24) + 3032) <= 0
    || (v110 = *(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 3048),
        v114 = W32GetUserSessionState(v112, v111, v113),
        !(unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v110, *(unsigned int *)(v114 + 3032)))
    || (v115 = *(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 3048),
        v119 = W32GetUserSessionState(v117, v116, v118),
        (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v115, (unsigned int)(*(_DWORD *)(v119 + 3032) + 10000))) )
  {
    v29 = 0;
    *(_DWORD *)(W32GetUserSessionState(v27, v26, v28) + 3032) = 0;
  }
  else
  {
    v29 = 1;
  }
  if ( *(int *)(W32GetUserSessionState(v27, v26, v28) + 2672) > 0 )
  {
    v54 = *(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 3048);
    v58 = W32GetUserSessionState(v56, v55, v57);
    if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v54, *(unsigned int *)(v58 + 2672)) )
    {
      if ( !v29 )
      {
        v59 = W32GetUserSessionState(v31, v30, v32);
        if ( (unsigned __int8)CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(v59 + 3048), 3LL) )
        {
          v60 = W32GetUserSessionState(v31, v30, v32);
          EtwTraceIdleActionExpiration(2LL, *(unsigned int *)(v60 + 2672));
        }
      }
    }
  }
  if ( (UserSessionState[685] || UserSessionState[690] || UserSessionState[691]) && !v29 )
  {
    if ( (unsigned int)PowerIsDisplayIdleExpired(0LL, (__int64)&v137) )
    {
      v84 = v137;
      if ( !*(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 20056)
        || (v89 = *(_QWORD *)(W32GetUserSessionState(v86, v85, v87) + 20056), !*(_QWORD *)(v89 + 144)) )
      {
        *((_QWORD *)&v134 + 1) = v84;
LABEL_56:
        v133 = 0uLL;
        *(_QWORD *)&v134 = 5LL;
        QueuePowerRequest((__int64)&v133, 0LL);
        goto LABEL_17;
      }
    }
    else
    {
      if ( UserSessionState[690] || !(unsigned int)PowerIsDisplayIdleExpired(5000LL, 0LL) )
      {
        goto LABEL_17;
      }
      if ( !*(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 20056)
        || (v89 = *(_QWORD *)(W32GetUserSessionState(v121, v120, v122) + 20056), !*(_QWORD *)(v89 + 144)) )
      {
        *((_QWORD *)&v134 + 1) = 17LL;
        goto LABEL_56;
      }
    }
    v91 = W32GetUserSessionState(v89, v88, v90);
    PostTransformableMessage(*(struct tagWND **)(*(_QWORD *)(v91 + 20056) + 144LL), 0x112u, 0xF170uLL, 2LL, 0);
  }
LABEL_17:
  if ( *(int *)(W32GetUserSessionState(v31, v30, v32) + 2676) > 0 )
  {
    v61 = *(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 3048);
    v65 = W32GetUserSessionState(v63, v62, v64);
    if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v61, *(unsigned int *)(v65 + 2676)) )
    {
      v66 = W32GetUserSessionState(v34, v33, v35);
      if ( (unsigned __int8)CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(v66 + 3048), 4LL) )
      {
        v109 = W32GetUserSessionState(v68, v67, v69);
        EtwTraceIdleActionExpiration(5LL, *(unsigned int *)(v109 + 2676));
      }
      *(_DWORD *)(W32GetUserSessionState(v68, v67, v69) + 2676) = 0;
      LODWORD(v136) = 9;
      QueuePowerRequest((__int64)&v135, 0LL);
    }
  }
  if ( *(int *)(W32GetUserSessionState(v34, v33, v35) + 63944) > 0 )
  {
    v70 = *(_QWORD *)(W32GetUserSessionState(v37, v36, v38) + 3048);
    v74 = W32GetUserSessionState(v72, v71, v73);
    if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v70, *(unsigned int *)(v74 + 63944)) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v37, v36, v38) + 67228) )
      {
        v123 = *(_QWORD *)(W32GetUserSessionState(v76, v75, v77) + 3048);
        v127 = *(_QWORD *)(W32GetUserSessionState(v125, v124, v126) + 3048);
        v128 = CInputGlobals::GetGlobalTickCount(v123, 1LL);
        if ( v128 != CInputGlobals::GetLastInputTime(v127) )
        {
          v129 = W32GetUserSessionState(v37, v36, v38);
          EtwTraceIdleActionExpiration(3LL, *(unsigned int *)(v129 + 63944));
          if ( !(unsigned int)PowerIsDisplayRequired() || *(_DWORD *)(W32GetUserSessionState(v131, v130, v132) + 20240) )
          {
            PostWinlogonMessage(1027LL, 0LL);
          }
        }
      }
      else
      {
        v78 = *(_QWORD *)(W32GetUserSessionState(v76, v75, v77) + 3048);
        v82 = *(_QWORD *)(W32GetUserSessionState(v80, v79, v81) + 3048);
        v83 = CInputGlobals::GetGlobalTickCount(v78, 2LL);
        if ( v83 != CInputGlobals::GetLastInputTime(v82) )
        {
          LODWORD(v136) = 6;
          QueuePowerRequest((__int64)&v135, 0LL);
        }
      }
    }
  }
  if ( *(int *)(W32GetUserSessionState(v37, v36, v38) + 2680) > 0 )
  {
    v44 = *(_DWORD *)(W32GetUserSessionState(v40, v39, v41) + 2680);
    if ( v44 > 0
      && (*(int *)(W32GetUserSessionState(v43, v42, v45) + 2672) <= 0
       || v44 < *(_DWORD *)(W32GetUserSessionState(v47, v46, v48) + 2672)) )
    {
      v49 = W32GetUserSessionState(v47, v46, v48);
      if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(*(_QWORD *)(v49 + 3048), (unsigned int)v44) )
      {
        v53 = W32GetUserSessionState(v51, v50, v52);
        if ( (unsigned __int8)CInputGlobals::UpdateGlobalTickCount(*(_QWORD *)(v53 + 3048), 5LL) )
        {
          EtwTraceIdleActionExpiration(4LL, (unsigned int)v44);
        }
        if ( !(unsigned int)PowerIsDisplayRequired()
          && UserSessionState[720] == 1
          && !(unsigned int)PowerIsDisplayBurstActive(0LL) )
        {
          v134 = 0LL;
          LODWORD(v134) = 7;
          v133 = 0LL;
          QueuePowerRequest((__int64)&v133, 0LL);
        }
      }
    }
  }
}
