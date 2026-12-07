/*
 * XREFs of ?zzzSetCursorPos@@YA_NHH@Z
 * Callers:
 *     NtUserSetCursorPos
 * Callees:
 *     ?_GetCurrentLogicalCursorThread@@YAPEAUtagTHREADINFO@@XZ
 *     ?IsGpqForegroundAccessibleForPti@@YAHPEAUtagTHREADINFO@@H@Z
 *     ?MSGLUA_GPQFOREGROUNDPTI@@YAXPEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     CheckWinstaAttributeAccess
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall zzzSetCursorPos(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int v3; // esi
  __int64 *CurrentLogicalCursorThread; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // bp
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __m128i v22; // xmm6
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // edi
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // edi
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  char v72; // bp
  char v73; // bl
  void *v74; // r9
  char v75; // bp
  char v76; // bl
  void *v77; // r9
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // r9
  char v81; // bl
  void *v82; // r9
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // r9
  char v86; // bl
  char v87; // di
  __int64 UserSessionState; // rax

  v2 = a2;
  v3 = a1;
  CurrentLogicalCursorThread = (__int64 *)_GetCurrentLogicalCursorThread(a1, a2);
  if ( !(unsigned int)CheckWinstaAttributeAccess(16LL)
    && !(unsigned int)IsImmersiveAppRestricted(CurrentLogicalCursorThread[57]) )
  {
    v72 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v73 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v72 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v74 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7, v8) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v72,
        v73,
        v74,
        2u,
        0x14u,
        0xAu,
        &WPP_f93bdd16b13e3c8824b271942f24a217_Traceguids);
    }
    return 0;
  }
  if ( CurrentLogicalCursorThread[61]
    && CurrentLogicalCursorThread[61] != *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 20312) )
  {
    v75 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v76 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v75 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v77 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v75,
        v76,
        v77,
        2u,
        0x14u,
        0xBu,
        &WPP_f93bdd16b13e3c8824b271942f24a217_Traceguids);
    }
    return 0;
  }
  v12 = 1;
  if ( !(unsigned int)IsGpqForegroundAccessibleForPti((struct tagTHREADINFO *)CurrentLogicalCursorThread, 1u) )
  {
    MSGLUA_GPQFOREGROUNDPTI((struct tagTHREADINFO *)CurrentLogicalCursorThread, v13, v14, v15);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v12 = 0;
    }
    v81 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v82 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v78, v79, v80) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v81,
        v82,
        2u,
        0x14u,
        0xCu,
        &WPP_f93bdd16b13e3c8824b271942f24a217_Traceguids);
    }
    return 0;
  }
  v16 = PtiCurrent();
  if ( (unsigned __int8)IsSpatialDelegationEnabledForThread((__int64)v16) )
  {
    SaveCursorPosition(__SPAIR64__(v2, v3));
    v86 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v87 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v86 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v83, v84, v85);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v86,
        v87,
        *(void **)(UserSessionState + 70528),
        2u,
        0x14u,
        0xDu,
        &WPP_f93bdd16b13e3c8824b271942f24a217_Traceguids);
    }
  }
  else
  {
    zzzInternalSetCursorPos(v3, v2, 1LL, 0LL);
    v21 = *(_QWORD *)(W32GetUserSessionState(v18, v17, v19, v20) + 58104);
    v22 = *(__m128i *)(*(_QWORD *)v21 + 24LL);
    v26 = W32GetUserSessionState(v21, v23, v24, v25);
    v27 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v22, 8));
    v28 = *(unsigned __int16 *)(v26 + 20352);
    LOWORD(v27) = v27 - _mm_cvtsi128_si32(v22) - 1;
    v29 = v28 | ((unsigned __int16)v27 << 16);
    v32 = W32GetUserSessionState(v28, v27, v30, v31);
    v37 = 3LL * *(unsigned int *)(W32GetUserSessionState(v34, v33, v35, v36) + 15732);
    v38 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v22, 12));
    *(_DWORD *)(v32 + 8 * v37 + 15736) = v29;
    LOWORD(v38) = v38 - _mm_cvtsi128_si32(_mm_srli_si128(v22, 4)) - 1;
    v39 = *(unsigned __int16 *)(v26 + 20356) | ((unsigned __int16)v38 << 16);
    v42 = W32GetUserSessionState(v38, v37, v40, v41);
    v47 = 3LL * *(unsigned int *)(W32GetUserSessionState(v44, v43, v45, v46) + 15732);
    *(_DWORD *)(v42 + 8 * v47 + 15740) = v39;
    v50 = W32GetUserSessionState(0xFFFFF78000000004uLL, v47, v48, v49);
    v55 = 3 * (*(unsigned int *)(W32GetUserSessionState(v52, v51, v53, v54) + 15732) + 656LL);
    *(_DWORD *)(v50 + 8 * v55) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v59 = W32GetUserSessionState(v55, v56, v57, v58);
    v64 = *(unsigned int *)(W32GetUserSessionState(v61, v60, v62, v63) + 15732);
    *(_QWORD *)(v59 + 24 * v64 + 15752) = 0LL;
    LODWORD(v59) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v64, 3 * v64, v65, v66) + 15732) + 1) & 0x3F;
    *(_DWORD *)(W32GetUserSessionState(v68, v67, v69, v70) + 15732) = v59;
  }
  return 1;
}
