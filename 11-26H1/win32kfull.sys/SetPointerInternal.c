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

char __fastcall SetPointerInternal(__int64 a1, __int64 a2)
{
  int v2; // r12d
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  struct tagTHREADINFO *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagCURSOR *CurrentCursorFrame; // rax
  __int64 v10; // rax
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r15
  __int64 v22; // rdx
  struct tagCURSOR *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r14
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // ebp
  CursorApiRouter *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned int v37; // r9d
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // ebx
  __int64 v43; // rax
  int CurrentCursorSize; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  int v47; // esi
  __int64 UserSessionState; // rax

  v2 = a2;
  if ( !(_BYTE)a1 )
  {
    v47 = 32;
    v11 = 1;
    if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 37460) != 1 )
    {
      v47 = 0;
    }
    UserSessionState = W32GetUserSessionState(v46, v45);
    CursorApiRouter::SetPointerShape(*(CursorApiRouter **)(UserSessionState + 37480), 0LL, v47, 0, 0);
    InputTraceLogging::Cursor::SetCursorImageNull(v2);
    goto LABEL_24;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056)
    || (v5 = W32GetUserSessionState(v4, v3),
        v6 = (struct tagTHREADINFO *)PtiMouseFromQ(*(_QWORD *)(v5 + 20056)),
        v4 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20056),
        *(int *)(v4 + 552) >= 0)
    || (LOBYTE(CurrentCursorFrame) = TestRawInputModeCaptureMouse(v6), !(_BYTE)CurrentCursorFrame) )
  {
    v10 = W32GetUserSessionState(v4, v3);
    v11 = *(_QWORD *)(v10 + 20344) == 0LL ? 3 : 0;
    CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(-*(_QWORD *)(v10 + 20344), v12);
    if ( *((_QWORD *)CurrentCursorFrame + 2543) )
    {
      CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(v14, v13);
      v16 = *((_QWORD *)CurrentCursorFrame + 2543);
      if ( *(int *)(v16 + 552) >= 0 )
      {
        CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(v16, v15);
        v18 = *((_QWORD *)CurrentCursorFrame + 2543);
        if ( *(_QWORD *)(v18 + 544) )
        {
          CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(v18, v17);
          v20 = *((_QWORD *)CurrentCursorFrame + 2630);
          if ( *(_DWORD *)(v20 + 1972) )
          {
            v21 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v19) + 20344) + 544LL);
            v23 = FixupCursorForMonitor((struct tagCURSOR *)v21, v22);
            CurrentCursorFrame = GetCurrentCursorFrame(v23);
            v25 = (__int64)CurrentCursorFrame;
            if ( CurrentCursorFrame )
            {
              v26 = 16 * (unsigned __int8)FCursorShadowed((struct _CURSINFO *)(v21 + 80), v24);
              v31 = v26 | 0x20;
              if ( *(_DWORD *)(W32GetUserSessionState(v28, v27) + 37460) != 1 )
              {
                v31 = v26;
              }
              v32 = *(CursorApiRouter **)(W32GetUserSessionState(v30, v29) + 37480);
              if ( IsRemoteConnection(v34, v33) )
              {
                v37 = 0;
              }
              else
              {
                v37 = *(_DWORD *)(W32GetUserSessionState(v36, v35) + 17304);
              }
              CursorApiRouter::SetPointerShape(v32, (struct _CURSINFO *)(v25 + 80), v31, v37, 0x32u);
              v11 = 2;
              if ( IsRemoteConnection(v39, v38) )
              {
                v42 = 0;
              }
              else
              {
                v42 = *(_DWORD *)(W32GetUserSessionState(v41, v40) + 17304);
              }
              v43 = W32GetUserSessionState(v41, v40);
              CurrentCursorSize = CCursorSizes::GetCurrentCursorSize(*(CCursorSizes **)(v43 + 37520));
              LOBYTE(CurrentCursorFrame) = InputTraceLogging::Cursor::SetCursorImage(
                                             v25,
                                             (struct tagCURSOR *)v21,
                                             CurrentCursorSize,
                                             v2,
                                             v31,
                                             v42);
            }
          }
        }
      }
    }
    if ( v11 )
    {
LABEL_24:
      LOBYTE(CurrentCursorFrame) = NotifySetPointerGraphicDevice(v11);
    }
  }
  return (char)CurrentCursorFrame;
}
