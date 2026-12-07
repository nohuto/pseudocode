/*
 * XREFs of InitLoadResources
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     xxxRemoteConnect
 * Callees:
 *     ClearLogicalCursorPos
 *     EngMulDiv
 *     GetCursorSizeFromDpi
 *     SetDpiDepSysMet
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall InitLoadResources(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  WPP_TRACE_CONTROL_BLOCK *v4; // rdx
  char v5; // bl
  char v6; // di
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned int CursorSizeFromDpi; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // kr00_8
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // kr08_8
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rcx
  INT v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rax
  unsigned int v50; // eax
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  INT v56; // ebx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // rax
  unsigned int v60; // eax
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rcx
  INT v66; // ebx
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rax
  unsigned int v70; // eax
  __int64 v71; // r8
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rdx
  INT v76; // ebx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rax
  unsigned int v80; // eax
  __int64 v81; // r8
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // r8
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // r8
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // r8
  __int64 result; // rax
  __int64 v104; // rdx
  __int64 v105; // r8
  __int64 v106; // rcx
  __int64 UserSessionState; // rax
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // r8
  __int64 v111; // rcx
  __m128i v112; // xmm6
  __int64 v113; // rdx
  int v114; // ebx
  __int64 v115; // r8
  __int64 v116; // rcx
  int v117; // eax
  __int64 v118; // rdx
  int v119; // ebx
  __int64 v120; // r8
  __int64 v121; // rcx
  __int64 v122; // rdx
  __int64 v123; // r8

  v3 = a1;
  v4 = WPP_GLOBAL_Control;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70512),
      4u,
      0xEu,
      0x15u,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
  }
  v7 = *(_QWORD *)(W32GetUserSessionState(a1, v4, a3) + 21040);
  *(_DWORD *)(v7 + 2432) = 32;
  v10 = *(_QWORD *)(W32GetUserSessionState(v7, v8, v9) + 21040);
  *(_DWORD *)(v10 + 2436) = 32;
  v13 = W32GetUserSessionState(v10, v11, v12);
  CursorSizeFromDpi = GetCursorSizeFromDpi(*(unsigned __int16 *)(*(_QWORD *)(v13 + 21040) + 6998LL));
  SetDpiDepSysMet(7LL, CursorSizeFromDpi, v15);
  v19 = W32GetUserSessionState(v17, v16, v18);
  v20 = GetCursorSizeFromDpi(*(unsigned __int16 *)(*(_QWORD *)(v19 + 21040) + 6998LL));
  SetDpiDepSysMet(8LL, v20, v21);
  v25 = *(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 21040);
  *(_DWORD *)(v25 + 2424) = 32;
  v28 = *(_QWORD *)(W32GetUserSessionState(v25, v26, v27) + 21040);
  *(_DWORD *)(v28 + 2428) = 32;
  v32 = *(int *)(*(_QWORD *)(W32GetUserSessionState(v28, v29, v30) + 21040) + 2424LL);
  v31 = HIDWORD(v32);
  LODWORD(v31) = v32 % 2;
  v35 = *(_QWORD *)(W32GetUserSessionState(v33, v31, v34) + 21040);
  *(_DWORD *)(v35 + 2484) = v32 / 2;
  v39 = *(int *)(*(_QWORD *)(W32GetUserSessionState(v35, v36, v37) + 21040) + 2428LL);
  v38 = HIDWORD(v39);
  LODWORD(v38) = v39 % 2;
  v42 = *(_QWORD *)(W32GetUserSessionState(v40, v38, v41) + 21040);
  *(_DWORD *)(v42 + 2488) = v39 / 2;
  v45 = *(_QWORD *)(W32GetUserSessionState(v42, v43, v44) + 21040);
  v46 = *(unsigned __int16 *)(v45 + 6998);
  v49 = W32GetUserSessionState(v45, v47, v48);
  v50 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v49 + 21040) + 2424LL), v46, 96);
  SetDpiDepSysMet(5LL, v50, v51);
  v55 = *(_QWORD *)(W32GetUserSessionState(v53, v52, v54) + 21040);
  v56 = *(unsigned __int16 *)(v55 + 6998);
  v59 = W32GetUserSessionState(v55, v57, v58);
  v60 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v59 + 21040) + 2428LL), v56, 96);
  SetDpiDepSysMet(6LL, v60, v61);
  v65 = *(_QWORD *)(W32GetUserSessionState(v63, v62, v64) + 21040);
  v66 = *(unsigned __int16 *)(v65 + 6998);
  v69 = W32GetUserSessionState(v65, v67, v68);
  v70 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v69 + 21040) + 2484LL), v66, 96);
  SetDpiDepSysMet(20LL, v70, v71);
  v75 = *(_QWORD *)(W32GetUserSessionState(v73, v72, v74) + 21040);
  v76 = *(unsigned __int16 *)(v75 + 6998);
  v79 = W32GetUserSessionState(v77, v75, v78);
  v80 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v79 + 21040) + 2488LL), v76, 96);
  SetDpiDepSysMet(21LL, v80, v81);
  v85 = *(_QWORD *)(W32GetUserSessionState(v83, v82, v84) + 21040);
  *(_DWORD *)(v85 + 1968) = 0;
  v88 = *(_QWORD *)(W32GetUserSessionState(v85, v86, v87) + 21040);
  *(_DWORD *)(v88 + 1916) = 1;
  v91 = *(_QWORD *)(W32GetUserSessionState(v88, v89, v90) + 21040);
  *(_DWORD *)(v91 + 1920) = 1;
  v94 = *(_QWORD *)(W32GetUserSessionState(v91, v92, v93) + 21040);
  *(_DWORD *)(v94 + 2076) = 2;
  v97 = *(_QWORD *)(W32GetUserSessionState(v94, v95, v96) + 21040);
  *(_DWORD *)(v97 + 2080) = 2;
  v100 = *(_QWORD *)(W32GetUserSessionState(v97, v98, v99) + 21040);
  *(_DWORD *)(v100 + 1924) = 3;
  result = W32GetUserSessionState(v100, v101, v102);
  v106 = *(_QWORD *)(result + 21040);
  *(_DWORD *)(v106 + 1928) = 3;
  if ( !v3 )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(v106, v104, v105) + 69972)
      || (result = W32GetUserSessionState(v109, v108, v110), *(_DWORD *)(result + 69980)) )
    {
      v111 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v109, v108, v110) + 58104) + 96LL) + 40LL);
      v112 = *(__m128i *)(v111 + 28);
      v113 = (unsigned int)(*(int *)(v111 + 36) >> 31);
      LODWORD(v113) = *(_DWORD *)(v111 + 36) % 2;
      v114 = *(_DWORD *)(v111 + 36) / 2;
      v116 = *(_QWORD *)(W32GetUserSessionState(v111, v113, v115) + 21040);
      v117 = _mm_cvtsi128_si32(_mm_srli_si128(v112, 12));
      v118 = (unsigned int)(v117 >> 31);
      *(_DWORD *)(v116 + 4960) = v114;
      LODWORD(v118) = v117 % 2;
      v119 = v117 / 2;
      v121 = *(_QWORD *)(W32GetUserSessionState(v116, v118, v120) + 21040);
      *(_DWORD *)(v121 + 4964) = v119;
      return ClearLogicalCursorPos(v121, v122, v123);
    }
  }
  return result;
}
