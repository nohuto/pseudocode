/*
 * XREFs of zzzUpdateCursorImage
 * Callers:
 *     ?OnHideAppStartCursor@@YAXXZ
 *     ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 *     ?zzzFixupGlobalCursorWhenChanged@@YAXPEAUtagCURSOR@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 *     HideAutorunCursor
 *     xxxSwitchDesktop
 *     zzzCalcStartCursorHide
 *     zzzClearStartGlass
 *     zzzSetStartGlass
 * Callees:
 *     ?FCursorShadowed@@YA_NPEAU_CURSINFO@@@Z
 *     ?FixupCursorForMonitor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?GetCurrentCursorFrame@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 *     ?IsCursorImageSuppressed@@YA_NXZ
 *     ?SetCursorImage@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@0IW4CursorImageReason@12@KK@Z
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     ?TestRawInputModeCaptureMouse@@YA_NPEAUtagTHREADINFO@@@Z
 *     ?zzzSendCursorChangeWinEvent@@YAXPEAUtagCURSOR@@0@Z
 *     FindTimer
 *     IsRemoteConnection
 *     PtiMouseFromQ
 *     SetRITTimer
 */

void __fastcall zzzUpdateCursorImage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  __int64 v5; // rbp
  unsigned int v6; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rcx
  __int64 v53; // rdx
  unsigned int v54; // ebx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rax
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // r9
  struct tagCURSOR *v73; // rax
  struct tagCURSOR *CurrentCursorFrame; // r15
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  struct tagCURSOR *v83; // rcx
  __int64 v84; // r8
  __int64 v85; // r9
  __int64 v86; // r13
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // r9
  int v98; // ebx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // r9
  int v103; // edi
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // r9
  int v108; // r12d
  CursorApiRouter *v109; // rbx
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // r8
  __int64 v113; // r9
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // r8
  __int64 v117; // r9
  unsigned int v118; // r9d
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // r8
  __int64 v122; // r9
  int v123; // ebx
  __int64 v124; // rax
  int CurrentCursorSize; // eax
  __int64 v126; // [rsp+60h] [rbp+8h]

  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056)
    || (UserSessionState = W32GetUserSessionState(v8, v7, v9, v10),
        v12 = (struct tagTHREADINFO *)PtiMouseFromQ(*(_QWORD *)(UserSessionState + 20056)),
        !TestRawInputModeCaptureMouse(v12))
    || (v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20056), *(int *)(v8 + 552) >= 0) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20344) )
    {
      return;
    }
    if ( IsCursorImageSuppressed(v14, v13, v15, v16) )
    {
      v6 = 7;
    }
    else
    {
      v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20344);
      if ( *(int *)(v8 + 552) >= 0 )
      {
        v6 = 3;
        v17 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20344);
        v5 = *(_QWORD *)(v17 + 544);
        if ( *(_DWORD *)(W32GetUserSessionState(v17, v18, v19, v20) + 37416)
          || *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 63840) )
        {
          v21 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20344);
          if ( *(_QWORD *)(v21 + 544) == *(_QWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 23048)
            || (v26 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20344),
                *(_QWORD *)(v26 + 544) == *(_QWORD *)(W32GetUserSessionState(v28, v27, v29, v30) + 31880))
            || (v31 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20344),
                *(_QWORD *)(v31 + 544) == *(_QWORD *)(W32GetUserSessionState(v33, v32, v34, v35) + 29120)) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 63840) )
            {
              v6 = 1;
              v5 = *(_QWORD *)(W32GetUserSessionState(v37, v36, v38, v39) + 31880);
            }
            else if ( !(unsigned __int8)isChildPartition() )
            {
              v6 = 2;
              v5 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 29120);
            }
          }
        }
      }
      else
      {
        v6 = 4;
      }
    }
  }
  v126 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 37496);
  if ( v5 != *(_QWORD *)(W32GetUserSessionState(v41, v40, v42, v43) + 37496) )
  {
    v49 = *(_QWORD *)(W32GetUserSessionState(v45, v44, v46, v47) + 37440);
    if ( v5 && (*(_DWORD *)(v5 + 80) & 8) != 0 && *(_QWORD *)(v5 + 112) )
    {
      if ( !v49 )
      {
        *(_DWORD *)(v5 + 120) = 0;
        *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v48, v50, v51) + 37512) = (SharedUserData.TickCountQuad
                                                                                           * SharedUserData.TickCountMultiplier) >> 24;
        v52 = (unsigned int)(100 * **(_DWORD **)(v5 + 112));
        LODWORD(v53) = (2863311531u * (unsigned __int64)(unsigned int)v52) >> 32;
        v54 = (unsigned int)v52 / 6;
        v57 = W32GetUserSessionState(v52, v53, v55, v56);
        v58 = SetRITTimer(*(_QWORD *)(v57 + 37440), v54, (__int64)zzzAnimateCursor, 1);
        *(_QWORD *)(W32GetUserSessionState(v60, v59, v61, v62) + 37440) = v58;
      }
    }
    else if ( v49 )
    {
      v63 = W32GetUserSessionState(v49, v48, v50, v51);
      FindTimer(0LL, *(_QWORD *)(v63 + 37440), 4LL, 1LL, 0LL);
      *(_QWORD *)(W32GetUserSessionState(v65, v64, v66, v67) + 37440) = 0LL;
    }
    v68 = W32GetUserSessionState(v49, v48, v50, v51);
    EtwTraceWaitCursor(v5, *(_QWORD *)(v68 + 37496));
    *(_QWORD *)(W32GetUserSessionState(v70, v69, v71, v72) + 37496) = v5;
  }
  v73 = FixupCursorForMonitor((struct tagCURSOR *)v5, v44, v46, v47);
  CurrentCursorFrame = GetCurrentCursorFrame(v73);
  if ( *(struct tagCURSOR **)(W32GetUserSessionState(v76, v75, v77, v78) + 37504) != CurrentCursorFrame )
  {
    v86 = *(_QWORD *)(W32GetUserSessionState(v80, v79, v81, v82) + 37504);
    *(_QWORD *)(W32GetUserSessionState(v88, v87, v89, v90) + 37504) = CurrentCursorFrame;
    if ( !CurrentCursorFrame )
    {
      SetPointerInternal(0LL, v6, v92, v93);
LABEL_45:
      LOBYTE(v4) = v86 != 0;
      if ( (*(_QWORD *)(W32GetUserSessionState(v95, v94, v96, v97) + 37504) != 0LL) != v4 )
      {
        SendVisibilityChanged();
      }
      v83 = (struct tagCURSOR *)v86;
      goto LABEL_48;
    }
    v98 = *(_DWORD *)(v5 + 80) & 8;
    v103 = v98 | 0x10;
    if ( !FCursorShadowed((struct _CURSINFO *)(v5 + 80), v91, v92, v93) )
    {
      v103 = v98;
    }
    v108 = v103 | 0x20;
    if ( *(_DWORD *)(W32GetUserSessionState(v100, v99, v101, v102) + 37460) != 1 )
    {
      v108 = v103;
    }
    v109 = *(CursorApiRouter **)(W32GetUserSessionState(v105, v104, v106, v107) + 37480);
    if ( IsRemoteConnection(v111, v110, v112, v113) )
    {
      v118 = 0;
    }
    else
    {
      v118 = *(_DWORD *)(W32GetUserSessionState(v115, v114, v116, v117) + 17304);
    }
    CursorApiRouter::SetPointerShape(v109, (struct tagCURSOR *)((char *)CurrentCursorFrame + 80), v108, v118, 0x32u);
    if ( v126 == v5 )
    {
      if ( *((_DWORD *)CurrentCursorFrame + 19) == *(_DWORD *)(v86 + 76) )
      {
        goto LABEL_45;
      }
      v6 = 5;
    }
    if ( IsRemoteConnection(v95, v94, v96, v97) )
    {
      v123 = 0;
    }
    else
    {
      v123 = *(_DWORD *)(W32GetUserSessionState(v120, v119, v121, v122) + 17304);
    }
    v124 = W32GetUserSessionState(v120, v119, v121, v122);
    CurrentCursorSize = CCursorSizes::GetCurrentCursorSize(*(CCursorSizes **)(v124 + 37520));
    InputTraceLogging::Cursor::SetCursorImage(
      (__int64)CurrentCursorFrame,
      (struct tagCURSOR *)v5,
      CurrentCursorSize,
      v6,
      v108,
      v123);
    goto LABEL_45;
  }
  v83 = *(struct tagCURSOR **)(W32GetUserSessionState(v80, v79, v81, v82) + 37504);
LABEL_48:
  zzzSendCursorChangeWinEvent(v83, CurrentCursorFrame, v84, v85);
}
