/*
 * XREFs of ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 * Callers:
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     EditionInternalSetCursorPos
 *     xxxUserResetDisplayDevice
 *     zzzActiveCursorTracking
 *     zzzEnableDwmPointerSupport
 *     zzzResetSharedDesktops
 * Callees:
 *     ?MovePointerAsync@Api@Cursor@InputTraceLogging@@SAXHHK@Z
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     IsCurrentDesktopComposed
 */

__int64 __fastcall zzzInternalSetCursorPos(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r14d
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rbp
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rcx
  unsigned int v40; // esi
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  CCursorSizes *v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  const struct tagPOINT *v58; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v61; // [rsp+20h] [rbp-38h]
  unsigned __int64 v62; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v63[16]; // [rsp+48h] [rbp-10h] BYREF

  v62 = __PAIR64__(a2, a1);
  v4 = a4 & 1;
  if ( (_DWORD)a3 == 1 && (unsigned int)IsCurrentDesktopComposed(a1, a2, a3, a4) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1);
    LogicalToPhysicalDPIPoint((__int64)&v62, (__int64)&v62, CurrentThreadDpiAwarenessContext, 0LL);
  }
  v5 = v62;
  *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20352) = v5;
  v10 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 37408);
  v15 = W32GetUserSessionState(v12, v11, v13, v14) + 20352;
  UserSessionState = W32GetUserSessionState(v17, v16, v18, v19);
  LODWORD(v61) = 1;
  CCursorClip::BoundPoint(v10, (__int64)v63, *(_QWORD *)(UserSessionState + 20352), 0LL, v61, v15);
  v25 = *(_QWORD *)(W32GetUserSessionState(v22, v21, v23, v24) + 20352);
  v30 = *(_QWORD *)(W32GetUserSessionState(v27, v26, v28, v29) + 21040);
  *(_QWORD *)(v30 + 4960) = v25;
  v34 = *(_QWORD *)(W32GetUserSessionState(v30, v31, v32, v33) + 37480);
  v39 = *(_QWORD *)(W32GetUserSessionState(v36, v35, v37, v38) + 21040);
  v40 = *(_DWORD *)(v39 + 4964);
  v44 = *(_QWORD *)(W32GetUserSessionState(v39, v41, v42, v43) + 21040);
  LODWORD(v10) = *(_DWORD *)(v44 + 4960);
  v48 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v44, v45, v46, v47) + 58104) + 40LL);
  InputTraceLogging::Cursor::Api::MovePointerAsync((unsigned int)v10, v40, 1);
  CursorApiRouter::MovePointerImpl(v34, v48, v10, v40, 1, 1, 0LL, 0LL);
  v53 = *(CCursorSizes **)(W32GetUserSessionState(v50, v49, v51, v52) + 37520);
  v58 = (const struct tagPOINT *)W32GetUserSessionState(v55, v54, v56, v57);
  CCursorSizes::zzzUpdateGlobalCursorSize(v53, v58 + 2544, 0);
  return GenerateMouseMove((unsigned int)(2 * v4 + 1));
}
