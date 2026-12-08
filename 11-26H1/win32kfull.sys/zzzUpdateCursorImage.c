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

void __fastcall zzzUpdateCursorImage(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 v3; // rbp
  unsigned int v4; // r14d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  unsigned int v32; // ebx
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  struct tagCURSOR *v43; // rax
  struct tagCURSOR *CurrentCursorFrame; // r15
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  struct tagCURSOR *v49; // rcx
  __int64 v50; // r13
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rcx
  int v56; // ebx
  __int64 v57; // rdx
  __int64 v58; // rcx
  int v59; // edi
  __int64 v60; // rdx
  __int64 v61; // rcx
  int v62; // r12d
  CursorApiRouter *v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  unsigned int v68; // r9d
  __int64 v69; // rdx
  __int64 v70; // rcx
  int v71; // ebx
  __int64 v72; // rax
  int CurrentCursorSize; // eax
  __int64 v74; // [rsp+60h] [rbp+8h]

  v2 = 0;
  v3 = 0LL;
  v4 = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056)
    || (UserSessionState = W32GetUserSessionState(v6, v5),
        v8 = (struct tagTHREADINFO *)PtiMouseFromQ(*(_QWORD *)(UserSessionState + 20056)),
        !TestRawInputModeCaptureMouse(v8))
    || (v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20056), *(int *)(v6 + 552) >= 0) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v6, v5) + 20344) )
    {
      return;
    }
    if ( IsCursorImageSuppressed(v10, v9) )
    {
      v4 = 7;
    }
    else
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20344);
      if ( *(int *)(v6 + 552) >= 0 )
      {
        v4 = 3;
        v11 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20344);
        v3 = *(_QWORD *)(v11 + 544);
        if ( *(_DWORD *)(W32GetUserSessionState(v11, v12) + 37416)
          || *(_QWORD *)(W32GetUserSessionState(v6, v5) + 63840) )
        {
          v13 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20344);
          if ( *(_QWORD *)(v13 + 544) == *(_QWORD *)(W32GetUserSessionState(v15, v14) + 23048)
            || (v16 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20344),
                *(_QWORD *)(v16 + 544) == *(_QWORD *)(W32GetUserSessionState(v18, v17) + 31880))
            || (v19 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20344),
                *(_QWORD *)(v19 + 544) == *(_QWORD *)(W32GetUserSessionState(v21, v20) + 29120)) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 63840) )
            {
              v4 = 1;
              v3 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 31880);
            }
            else if ( !(unsigned __int8)isChildPartition() )
            {
              v4 = 2;
              v3 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 29120);
            }
          }
        }
      }
      else
      {
        v4 = 4;
      }
    }
  }
  v74 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 37496);
  if ( v3 != *(_QWORD *)(W32GetUserSessionState(v25, v24) + 37496) )
  {
    v29 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 37440);
    if ( v3 && (*(_DWORD *)(v3 + 80) & 8) != 0 && *(_QWORD *)(v3 + 112) )
    {
      if ( !v29 )
      {
        *(_DWORD *)(v3 + 120) = 0;
        *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v28) + 37512) = (SharedUserData.TickCountQuad
                                                                                 * SharedUserData.TickCountMultiplier) >> 24;
        v30 = (unsigned int)(100 * **(_DWORD **)(v3 + 112));
        LODWORD(v31) = (2863311531u * (unsigned __int64)(unsigned int)v30) >> 32;
        v32 = (unsigned int)v30 / 6;
        v33 = W32GetUserSessionState(v30, v31);
        v34 = SetRITTimer(*(_QWORD *)(v33 + 37440), v32, (__int64)zzzAnimateCursor, 1);
        *(_QWORD *)(W32GetUserSessionState(v36, v35) + 37440) = v34;
      }
    }
    else if ( v29 )
    {
      v37 = W32GetUserSessionState(v29, v28);
      FindTimer(0LL, *(_QWORD *)(v37 + 37440), 4u, 1, 0LL);
      *(_QWORD *)(W32GetUserSessionState(v39, v38) + 37440) = 0LL;
    }
    v40 = W32GetUserSessionState(v29, v28);
    EtwTraceWaitCursor(v3, *(_QWORD *)(v40 + 37496));
    *(_QWORD *)(W32GetUserSessionState(v42, v41) + 37496) = v3;
  }
  v43 = FixupCursorForMonitor((struct tagCURSOR *)v3, v26);
  CurrentCursorFrame = GetCurrentCursorFrame(v43);
  if ( *(struct tagCURSOR **)(W32GetUserSessionState(v46, v45) + 37504) != CurrentCursorFrame )
  {
    v50 = *(_QWORD *)(W32GetUserSessionState(v48, v47) + 37504);
    *(_QWORD *)(W32GetUserSessionState(v52, v51) + 37504) = CurrentCursorFrame;
    if ( !CurrentCursorFrame )
    {
      SetPointerInternal(0LL, v4);
LABEL_45:
      LOBYTE(v2) = v50 != 0;
      if ( (*(_QWORD *)(W32GetUserSessionState(v55, v54) + 37504) != 0LL) != v2 )
      {
        SendVisibilityChanged();
      }
      v49 = (struct tagCURSOR *)v50;
      goto LABEL_48;
    }
    v56 = *(_DWORD *)(v3 + 80) & 8;
    v59 = v56 | 0x10;
    if ( !FCursorShadowed((struct _CURSINFO *)(v3 + 80), v53) )
    {
      v59 = v56;
    }
    v62 = v59 | 0x20;
    if ( *(_DWORD *)(W32GetUserSessionState(v58, v57) + 37460) != 1 )
    {
      v62 = v59;
    }
    v63 = *(CursorApiRouter **)(W32GetUserSessionState(v61, v60) + 37480);
    if ( IsRemoteConnection(v65, v64) )
    {
      v68 = 0;
    }
    else
    {
      v68 = *(_DWORD *)(W32GetUserSessionState(v67, v66) + 17304);
    }
    CursorApiRouter::SetPointerShape(v63, (struct tagCURSOR *)((char *)CurrentCursorFrame + 80), v62, v68, 0x32u);
    if ( v74 == v3 )
    {
      if ( *((_DWORD *)CurrentCursorFrame + 19) == *(_DWORD *)(v50 + 76) )
      {
        goto LABEL_45;
      }
      v4 = 5;
    }
    if ( IsRemoteConnection(v55, v54) )
    {
      v71 = 0;
    }
    else
    {
      v71 = *(_DWORD *)(W32GetUserSessionState(v70, v69) + 17304);
    }
    v72 = W32GetUserSessionState(v70, v69);
    CurrentCursorSize = CCursorSizes::GetCurrentCursorSize(*(CCursorSizes **)(v72 + 37520));
    InputTraceLogging::Cursor::SetCursorImage(
      (__int64)CurrentCursorFrame,
      (struct tagCURSOR *)v3,
      CurrentCursorSize,
      v4,
      v62,
      v71);
    goto LABEL_45;
  }
  v49 = *(struct tagCURSOR **)(W32GetUserSessionState(v48, v47) + 37504);
LABEL_48:
  zzzSendCursorChangeWinEvent(v49, CurrentCursorFrame);
}
