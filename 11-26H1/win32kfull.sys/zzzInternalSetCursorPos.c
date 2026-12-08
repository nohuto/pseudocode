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

__int64 __fastcall zzzInternalSetCursorPos(__int64 a1, __int64 a2, int a3, char a4)
{
  int v4; // r14d
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rbp
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned int v26; // esi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  CCursorSizes *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  const struct tagPOINT *v36; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v39; // [rsp+20h] [rbp-38h]
  unsigned __int64 v40; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v41[16]; // [rsp+48h] [rbp-10h] BYREF

  v40 = __PAIR64__(a2, a1);
  v4 = a4 & 1;
  if ( a3 == 1 && (unsigned int)IsCurrentDesktopComposed(a1, a2) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1);
    LogicalToPhysicalDPIPoint((__int64)&v40, (__int64)&v40, CurrentThreadDpiAwarenessContext, 0LL);
  }
  v5 = v40;
  *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20352) = v5;
  v8 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 37408);
  v11 = W32GetUserSessionState(v10, v9) + 20352;
  UserSessionState = W32GetUserSessionState(v13, v12);
  LODWORD(v39) = 1;
  CCursorClip::BoundPoint(v8, (__int64)v41, *(_QWORD *)(UserSessionState + 20352), 0LL, v39, v11);
  v17 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20352);
  v20 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 21040);
  *(_QWORD *)(v20 + 4960) = v17;
  v22 = *(_QWORD *)(W32GetUserSessionState(v20, v21) + 37480);
  v25 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 21040);
  v26 = *(_DWORD *)(v25 + 4964);
  v28 = *(_QWORD *)(W32GetUserSessionState(v25, v27) + 21040);
  LODWORD(v8) = *(_DWORD *)(v28 + 4960);
  v30 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28, v29) + 58104) + 40LL);
  InputTraceLogging::Cursor::Api::MovePointerAsync(v8, v26, 1);
  CursorApiRouter::MovePointerImpl(v22, v30, v8, v26, 1, 1, 0LL, 0LL);
  v33 = *(CCursorSizes **)(W32GetUserSessionState(v32, v31) + 37520);
  v36 = (const struct tagPOINT *)W32GetUserSessionState(v35, v34);
  CCursorSizes::zzzUpdateGlobalCursorSize(v33, v36 + 2544, 0);
  return GenerateMouseMove((unsigned int)(2 * v4 + 1));
}
