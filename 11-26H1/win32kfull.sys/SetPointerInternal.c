/*
 * XREFs of ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 * Callers:
 *     ?ResetCursorPointerInternal@@YAXXZ
 *     ?SetMouseTrails@CursorApiRouter@@QEBAXI@Z
 *     RemoteShadowCleanup
 *     SetMouseTrails
 *     SetPointer
 *     xxxUserResetDisplayDevice
 *     zzzEnableDwmPointerSupport
 *     zzzUpdateCursorImage
 * Callees:
 *     ?FCursorShadowed@@YA_NPEAU_CURSINFO@@@Z
 *     ?FixupCursorForMonitor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?GetCurrentCursorFrame@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 *     ?SetCursorImage@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@0IW4CursorImageReason@12@KK@Z
 *     ?SetCursorImageNull@Cursor@InputTraceLogging@@SAXW4CursorImageReason@12@@Z
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     ?TestRawInputModeCaptureMouse@@YA_NPEAUtagTHREADINFO@@@Z
 *     IsRemoteConnection
 *     PtiMouseFromQ
 */

char __fastcall SetPointerInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r12d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  struct tagTHREADINFO *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  struct tagCURSOR *CurrentCursorFrame; // rax
  __int64 v16; // rax
  unsigned int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // r15
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  struct tagCURSOR *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // r14
  int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  int v55; // ebp
  CursorApiRouter *v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  unsigned int v65; // r9d
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  int v74; // ebx
  __int64 v75; // rax
  int CurrentCursorSize; // eax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  unsigned int v81; // esi
  __int64 UserSessionState; // rax

  v4 = a2;
  if ( !(_BYTE)a1 )
  {
    v81 = 32;
    v17 = 1;
    if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37460) != 1 )
    {
      v81 = 0;
    }
    UserSessionState = W32GetUserSessionState(v78, v77, v79, v80);
    CursorApiRouter::SetPointerShape(*(CursorApiRouter **)(UserSessionState + 37480), 0LL, v81, 0, 0);
    InputTraceLogging::Cursor::SetCursorImageNull(v4);
    goto LABEL_24;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056)
    || (v9 = W32GetUserSessionState(v6, v5, v7, v8),
        v10 = (struct tagTHREADINFO *)PtiMouseFromQ(*(_QWORD *)(v9 + 20056)),
        v6 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20056),
        *(int *)(v6 + 552) >= 0)
    || (LOBYTE(CurrentCursorFrame) = TestRawInputModeCaptureMouse(v10), !(_BYTE)CurrentCursorFrame) )
  {
    v16 = W32GetUserSessionState(v6, v5, v7, v8);
    v17 = *(_QWORD *)(v16 + 20344) == 0LL ? 3 : 0;
    CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(-*(_QWORD *)(v16 + 20344), v18, v19, v20);
    if ( *((_QWORD *)CurrentCursorFrame + 2543) )
    {
      CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(v22, v21, v23, v24);
      v28 = *((_QWORD *)CurrentCursorFrame + 2543);
      if ( *(int *)(v28 + 552) >= 0 )
      {
        CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(v28, v25, v26, v27);
        v32 = *((_QWORD *)CurrentCursorFrame + 2543);
        if ( *(_QWORD *)(v32 + 544) )
        {
          CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(v32, v29, v30, v31);
          v36 = *((_QWORD *)CurrentCursorFrame + 2630);
          if ( *(_DWORD *)(v36 + 1972) )
          {
            v37 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v36, v33, v34, v35) + 20344) + 544LL);
            v41 = FixupCursorForMonitor((struct tagCURSOR *)v37, v38, v39, v40);
            CurrentCursorFrame = GetCurrentCursorFrame(v41);
            v45 = (__int64)CurrentCursorFrame;
            if ( CurrentCursorFrame )
            {
              v46 = 16 * (unsigned __int8)FCursorShadowed((struct _CURSINFO *)(v37 + 80), v42, v43, v44);
              v55 = v46 | 0x20;
              if ( *(_DWORD *)(W32GetUserSessionState(v48, v47, v49, v50) + 37460) != 1 )
              {
                v55 = v46;
              }
              v56 = *(CursorApiRouter **)(W32GetUserSessionState(v52, v51, v53, v54) + 37480);
              if ( IsRemoteConnection(v58, v57, v59, v60) )
              {
                v65 = 0;
              }
              else
              {
                v65 = *(_DWORD *)(W32GetUserSessionState(v62, v61, v63, v64) + 17304);
              }
              CursorApiRouter::SetPointerShape(v56, (struct _CURSINFO *)(v45 + 80), v55, v65, 0x32u);
              v17 = 2;
              if ( IsRemoteConnection(v67, v66, v68, v69) )
              {
                v74 = 0;
              }
              else
              {
                v74 = *(_DWORD *)(W32GetUserSessionState(v71, v70, v72, v73) + 17304);
              }
              v75 = W32GetUserSessionState(v71, v70, v72, v73);
              CurrentCursorSize = CCursorSizes::GetCurrentCursorSize(*(CCursorSizes **)(v75 + 37520));
              LOBYTE(CurrentCursorFrame) = InputTraceLogging::Cursor::SetCursorImage(
                                             v45,
                                             (struct tagCURSOR *)v37,
                                             CurrentCursorSize,
                                             v4,
                                             v55,
                                             v74);
            }
          }
        }
      }
    }
    if ( v17 )
    {
LABEL_24:
      LOBYTE(CurrentCursorFrame) = NotifySetPointerGraphicDevice(v17);
    }
  }
  return (char)CurrentCursorFrame;
}
