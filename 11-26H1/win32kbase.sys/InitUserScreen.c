/*
 * XREFs of InitUserScreen
 * Callers:
 *     InitVideo
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CreateProfileUserName@@YAPEAU_UNICODE_STRING@@PEAU?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@@Z
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _guard_dispatch_icall
 *     ApiSetEditionInitGlobalCursorSizes
 *     CreateCacheDC
 *     CreateEmptyRgnPublic
 *     GreCreateCompatibleDC
 *     GreCreateDisplayDC
 *     GreGetSystemFont
 *     GreMarkDCUnreadable
 *     GreSelectFont
 *     GreSetDCOwnerEx
 *     PopAndFreeAlwaysW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxODI_ColorInit
 */

__int64 InitUserScreen()
{
  __int64 v0; // rcx
  UNICODE_STRING *ProfileUserName; // r12
  WPP_TRACE_CONTROL_BLOCK *v2; // rdx
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 DisplayDC; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // r14d
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 CompatibleDC; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdi
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int16 v64; // bx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 i; // rcx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  struct HOBJ__ *EmptyRgnPublic; // rbx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rdi
  struct HOBJ__ *v80; // rbx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  int v85; // esi
  struct HOBJ__ *v86; // rbx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdi
  struct HOBJ__ *v92; // rbx
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rcx
  int v97; // r14d
  struct HOBJ__ *v98; // rbx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rdi
  struct HOBJ__ *v104; // rbx
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // rcx
  int v109; // esi
  struct HOBJ__ *v110; // rbx
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rdi
  struct HOBJ__ *v116; // rbx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // rcx
  int v121; // r14d
  struct HOBJ__ *v122; // rbx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rdi
  struct HOBJ__ *v128; // rbx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rdx
  __int64 v132; // rcx
  int v133; // esi
  struct HOBJ__ *v134; // rbx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rdi
  struct HOBJ__ *v140; // rbx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rdx
  __int64 v144; // rcx
  int v145; // r14d
  struct HOBJ__ *v146; // rbx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // rdi
  struct HOBJ__ *v152; // rbx
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // rdx
  __int64 v156; // rcx
  int v157; // r15d
  struct HOBJ__ *v158; // rbx
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // rdx
  __int64 v162; // rcx
  __int64 v163; // rdi
  struct HOBJ__ *v164; // rbx
  __int64 v165; // rdx
  __int64 v166; // rcx
  __int64 v167; // rdx
  __int64 v168; // rcx
  int v169; // esi
  struct HOBJ__ *v170; // rbx
  __int64 v171; // rdx
  __int64 v172; // rcx
  __int64 v173; // rdx
  __int64 v174; // rcx
  __int64 v175; // rax
  __int64 SessionState; // rax
  __int64 v177; // rdx
  __int64 v178; // r8
  __int64 v179; // rbx
  __int64 v180; // rcx
  __int64 v181; // rax
  __int64 v182; // rdx
  __int64 v183; // r8
  __int64 v184; // rcx
  __int64 v185; // rax
  __int64 v186; // rdx
  __int64 v187; // rcx
  __int64 v188; // rcx
  __int64 v189; // rdx
  __int64 v190; // rcx
  __int64 v191; // rdx
  __int64 v192; // rdx
  __int64 v193; // r8
  __int64 v194; // rcx
  int (*v195)(void); // rax
  __int64 v196; // rcx
  void (*v197)(void); // rax
  _BYTE v199[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v200; // [rsp+48h] [rbp-28h]
  __int64 v201; // [rsp+50h] [rbp-20h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v203; // [rsp+68h] [rbp-8h]

  v203 = -1LL;
  v201 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  ProfileUserName = CreateProfileUserName((__int64 *)BugCheckParameter2);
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
    UserSessionState = W32GetUserSessionState(v0, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 70512),
      4u,
      0xEu,
      0xBu,
      &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
  }
  v6 = *(_QWORD *)(W32GetUserSessionState(v0, v2) + 21040);
  v9 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 21040);
  *(_DWORD *)(v6 + 5100) = 1;
  *(_DWORD *)(v9 + 5204) = 1;
  *(_QWORD *)(v6 + 5120) = GreGetSystemFont(1LL);
  *(_QWORD *)(v9 + 5224) = GreGetSystemFont(0LL);
  v12 = W32GetUserSessionState(v11, v10);
  DisplayDC = GreCreateDisplayDC(*(HDEV *)(*(_QWORD *)(v12 + 58104) + 40LL), 0, 0);
  v16 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 58104);
  *(_QWORD *)(v16 + 56) = DisplayDC;
  v19 = *(_QWORD *)(W32GetUserSessionState(v16, v17) + 58104);
  if ( !*(_QWORD *)(v19 + 56) )
  {
    goto LABEL_9;
  }
  v21 = *(_QWORD *)(v6 + 5120);
  v22 = W32GetUserSessionState(v19, v18);
  GreSelectFont(*(_QWORD *)(*(_QWORD *)(v22 + 58104) + 56LL), v21);
  v25 = W32GetUserSessionState(v24, v23);
  GreSetDCOwnerEx(*(struct HOBJ__ **)(*(_QWORD *)(v25 + 58104) + 56LL), 0, 0, 0);
  v28 = W32GetUserSessionState(v27, v26);
  CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v28 + 58104) + 56LL));
  v32 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 58104);
  *(_QWORD *)(v32 + 64) = CompatibleDC;
  v34 = *(_QWORD *)(W32GetUserSessionState(v32, v33) + 58104);
  if ( !*(_QWORD *)(v34 + 64) )
  {
    goto LABEL_9;
  }
  v35 = *(_QWORD *)(v6 + 5120);
  v36 = W32GetUserSessionState(v34, v18);
  GreSelectFont(*(_QWORD *)(*(_QWORD *)(v36 + 58104) + 64LL), v35);
  v39 = W32GetUserSessionState(v38, v37);
  GreSetDCOwnerEx(*(struct HOBJ__ **)(*(_QWORD *)(v39 + 58104) + 64LL), 0, 0, 0);
  v42 = W32GetUserSessionState(v41, v40);
  v43 = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v42 + 58104) + 56LL));
  *(_QWORD *)(W32GetUserSessionState(v45, v44) + 44384) = v43;
  v48 = *(_QWORD *)(W32GetUserSessionState(v47, v46) + 44384);
  v51 = W32GetUserSessionState(v50, v49);
  v52 = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v51 + 58104) + 56LL));
  *(_QWORD *)(W32GetUserSessionState(v54, v53) + 44392) = v52;
  v20 = (v48 != 0) & (*(_QWORD *)(W32GetUserSessionState(v56, v55) + 44392) != 0LL);
  if ( !v20 )
  {
    goto LABEL_29;
  }
  v58 = W32GetUserSessionState(v57, v18);
  GreSetDCOwnerEx(*(struct HOBJ__ **)(v58 + 44384), 0, 0, 0);
  v61 = W32GetUserSessionState(v60, v59);
  GreSetDCOwnerEx(*(struct HOBJ__ **)(v61 + 44392), 0, 0, 0);
  v63 = *(_QWORD *)(W32GetSessionState(v62) + 88);
  v64 = *(_WORD *)(v63 + 1168);
  v66 = *(_QWORD *)(W32GetUserSessionState(v63, v65) + 21040);
  ++*(_WORD *)(v66 + 7014);
  *(_WORD *)(v66 + 6998) = v64;
  for ( i = *(_QWORD *)(W32GetUserSessionState(v66, v67) + 37544); i; i = *(_QWORD *)(i + 384) )
  {
    *(_WORD *)(i + 272) = v64;
  }
  if ( !(unsigned int)ApiSetEditionInitGlobalCursorSizes(0LL)
    || !(unsigned int)PreAllocateForPrimaryMonitorChange(v69, v18, v70) )
  {
LABEL_9:
    v20 = 0;
    goto LABEL_29;
  }
  v199[0] = 0;
  v200 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v199);
  if ( (int)zzzUpdateUserScreen(v72, v71, v73) >= 0 )
  {
    if ( v199[0] )
    {
      --*(_DWORD *)(v200 + 28);
    }
    EmptyRgnPublic = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v76, v75) + 64480) = EmptyRgnPublic;
    v79 = *(_QWORD *)(W32GetUserSessionState(v78, v77) + 64480);
    v80 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v82, v81) + 64488) = v80;
    v85 = (v79 != 0 ? v20 : 0) & (*(_QWORD *)(W32GetUserSessionState(v84, v83) + 64488) != 0LL);
    v86 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v88, v87) + 64496) = v86;
    v91 = *(_QWORD *)(W32GetUserSessionState(v90, v89) + 64496);
    v92 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v94, v93) + 44240) = v92;
    v97 = (v91 != 0 ? v85 : 0) & (*(_QWORD *)(W32GetUserSessionState(v96, v95) + 44240) != 0LL);
    v98 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v100, v99) + 44248) = v98;
    v103 = *(_QWORD *)(W32GetUserSessionState(v102, v101) + 44248);
    v104 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v106, v105) + 44256) = v104;
    v109 = (v103 != 0 ? v97 : 0) & (*(_QWORD *)(W32GetUserSessionState(v108, v107) + 44256) != 0LL);
    v110 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v112, v111) + 44264) = v110;
    v115 = *(_QWORD *)(W32GetUserSessionState(v114, v113) + 44264);
    v116 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v118, v117) + 44272) = v116;
    v121 = (v115 != 0 ? v109 : 0) & (*(_QWORD *)(W32GetUserSessionState(v120, v119) + 44272) != 0LL);
    v122 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v124, v123) + 44280) = v122;
    v127 = *(_QWORD *)(W32GetUserSessionState(v126, v125) + 44280);
    v128 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v130, v129) + 44288) = v128;
    v133 = (v127 != 0 ? v121 : 0) & (*(_QWORD *)(W32GetUserSessionState(v132, v131) + 44288) != 0LL);
    v134 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v136, v135) + 64432) = v134;
    v139 = *(_QWORD *)(W32GetUserSessionState(v138, v137) + 64432);
    v140 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v142, v141) + 64440) = v140;
    v145 = (v139 != 0 ? v133 : 0) & (*(_QWORD *)(W32GetUserSessionState(v144, v143) + 64440) != 0LL);
    v146 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v148, v147) + 64448) = v146;
    v151 = *(_QWORD *)(W32GetUserSessionState(v150, v149) + 64448);
    v152 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v154, v153) + 64456) = v152;
    v157 = (v151 != 0 ? v145 : 0) & (*(_QWORD *)(W32GetUserSessionState(v156, v155) + 64456) != 0LL);
    v158 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v160, v159) + 64464) = v158;
    v163 = *(_QWORD *)(W32GetUserSessionState(v162, v161) + 64464);
    v164 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v166, v165) + 64472) = v164;
    v169 = (v163 != 0 ? v157 : 0) & (*(_QWORD *)(W32GetUserSessionState(v168, v167) + 64472) != 0LL);
    v170 = CreateEmptyRgnPublic();
    *(_QWORD *)(W32GetUserSessionState(v172, v171) + 44224) = v170;
    v175 = W32GetUserSessionState(v174, v173);
    v20 = *(_QWORD *)(v175 + 44224) != 0LL ? v169 : 0;
    SessionState = W32GetSessionState(-*(_QWORD *)(v175 + 44224));
    GrepLockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v177, v178);
    v179 = 5LL;
    do
    {
      v180 = (unsigned int)-(CreateCacheDC(0LL, 0x802u, 0LL) != 0);
      v20 &= v180;
      --v179;
    }
    while ( v179 );
    v181 = W32GetSessionState(v180);
    GrepUnlockVisRgn(*(_ERESOURCE ***)(v181 + 88), v182, v183);
    if ( v20 )
    {
      v185 = W32GetUserSessionState(v184, v18);
      GreMarkDCUnreadable(*(HDC *)(*(_QWORD *)(v185 + 58104) + 56LL));
      v188 = *(_QWORD *)(W32GetUserSessionState(v187, v186) + 21040);
      *(_DWORD *)(v188 + 1984) = 0;
      v190 = *(_QWORD *)(W32GetUserSessionState(v188, v189) + 21040);
      *(_DWORD *)(v190 + 2164) = InitSafeBootMode;
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v190, v191) + 21040) + 2188LL) = 0;
      xxxODI_ColorInit(ProfileUserName, v192, v193);
      v195 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v194) + 48) + 3240LL);
      if ( v195 )
      {
        if ( v195() >= 0 )
        {
          v197 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v196) + 48) + 3248LL);
          if ( v197 )
          {
            v197();
          }
        }
      }
    }
  }
  else
  {
    v20 = 0;
    if ( v199[0] )
    {
      --*(_DWORD *)(v200 + 28);
    }
  }
LABEL_29:
  if ( v203 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter2, v18);
  }
  return v20;
}
