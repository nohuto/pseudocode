/*
 * XREFs of ?xxxCallHook@@YAHH_K_JH@Z
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     ?xxxDestroyWindow_Prologue@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@PEAHPEA_N@Z
 *     ?xxxDiscardPointerWindowFrameMessages@@YAHPEAUtagTHREADINFO@@_K@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxNotifyIMEStatus@@YAXPEAUtagWND@@KK@Z
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetTrayWindow@@YAXPEAUtagDESKTOP@@PEAUtagWND@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     EditionCallAccessibilityHook
 *     EditionNotifyShellLanguageHook
 *     NtUserRedrawFrameAndHook
 *     xxxCallCtfHook
 *     xxxCallMsgFilter
 *     xxxCreateWindowEx
 *     xxxDesktopThreadWaiter
 *     xxxEndDeferWindowPosEx
 *     xxxFlashWindow
 *     xxxGetInputEvent
 *     xxxIsDragging
 *     xxxNotifyMonitorChanged
 *     xxxProcessEventMessage
 *     xxxRealDefWindowProc
 *     xxxRealInternalGetMessage
 *     xxxRedrawTitle
 *     xxxSendMessageCallback
 *     xxxSendMinRectMessages
 *     xxxSendTransformableMessageTimeout
 *     xxxSysCommand
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     xxxPointerCallHook
 */

__int64 __fastcall xxxCallHook(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v7; // r15d
  _ERESOURCE *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rsi
  _ERESOURCE *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rdi
  _ERESOURCE *v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 *v43; // rax

  v4 = (int)a4;
  v7 = a1;
  v8 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2, a3, a4) + 43480);
  if ( !*(_DWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v14, v13) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v16, v15)
     || ExIsResourceAcquiredExclusiveLite(v8) != 1 && !ExIsResourceAcquiredSharedLite(v8)) )
  {
    __int2c();
  }
  if ( (_DWORD)v4 == 6 )
  {
    goto LABEL_8;
  }
  if ( (_DWORD)v4 != 4 )
  {
    if ( (_DWORD)v4 == 12 )
    {
      v17 = *(unsigned int *)(a3 + 24);
      goto LABEL_9;
    }
    if ( (_DWORD)v4 != 3 && (_DWORD)v4 != -1 )
    {
      v17 = 0LL;
      v18 = 0LL;
LABEL_12:
      if ( (_DWORD)v17 == 528 && (_WORD)v18 == 582 )
      {
        return xxxPointerCallHook(v7, a2, (__int128 *)a3, v4);
      }
      goto LABEL_13;
    }
LABEL_8:
    v17 = *(unsigned int *)(a3 + 8);
LABEL_9:
    v18 = *(_QWORD *)(a3 + 16);
    goto LABEL_10;
  }
  v17 = *(unsigned int *)(a3 + 16);
  v18 = *(_QWORD *)(a3 + 8);
LABEL_10:
  if ( (unsigned int)(v17 - 577) <= 3 )
  {
    return xxxPointerCallHook(v7, a2, (__int128 *)a3, v4);
  }
  if ( (unsigned int)v17 < 0x245 || (unsigned int)v17 > 0x257 || (_DWORD)v17 == 589 )
  {
    goto LABEL_12;
  }
  if ( (_DWORD)v17 != 595 )
  {
    return xxxPointerCallHook(v7, a2, (__int128 *)a3, v4);
  }
LABEL_13:
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v17, v18);
  if ( CurrentThreadWin32Thread )
  {
    v24 = *CurrentThreadWin32Thread;
  }
  else
  {
    v24 = 0LL;
  }
  v25 = *(_ERESOURCE **)(W32GetUserSessionState(v21, v20, v22, v23) + 43480);
  if ( !*(_DWORD *)(W32GetUserSessionState(v27, v26, v28, v29) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v31, v30) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v31, v30)
     || ExIsResourceAcquiredExclusiveLite(v25) != 1 && !ExIsResourceAcquiredSharedLite(v25)) )
  {
    __int2c();
  }
  v34 = v4;
  v35 = *(_QWORD *)(v24 + 8 * v4 + 960);
  if ( (v35 || (v35 = *(_QWORD *)(*(_QWORD *)(v24 + 496) + 8 * v34 + 48)) != 0) && (*(_DWORD *)(v35 + 64) & 0x80u) != 0 )
  {
    v36 = *(_ERESOURCE **)(W32GetUserSessionState(v31, v30, v32, v33) + 43480);
    if ( !*(_DWORD *)(W32GetUserSessionState(v38, v37, v39, v40) + 20928)
      && (unsigned int)GET_USERCRIT_DISPOSITION(v42, v41) != 2
      && (!(unsigned int)GET_USERCRIT_DISPOSITION(v42, v41)
       || ExIsResourceAcquiredExclusiveLite(v36) != 1 && !ExIsResourceAcquiredSharedLite(v36)) )
    {
      __int2c();
    }
    do
    {
      if ( *(_QWORD *)(v35 + 40) )
      {
        v35 = *(_QWORD *)(v35 + 40);
      }
      else
      {
        if ( (*(_DWORD *)(v35 + 64) & 1) != 0 )
        {
          v35 = 0LL;
          return xxxCallHook2(v35, v7, a2, a3, 1u);
        }
        v43 = (__int64 *)PsGetCurrentThreadWin32Thread(v42, v41);
        if ( v43 )
        {
          v42 = *v43;
        }
        else
        {
          v42 = 0LL;
        }
        v35 = *(_QWORD *)(*(_QWORD *)(v42 + 496) + 8LL * *(int *)(v35 + 48) + 48);
        if ( !v35 )
        {
          return xxxCallHook2(v35, v7, a2, a3, 1u);
        }
      }
    }
    while ( (*(_DWORD *)(v35 + 64) & 0x80u) != 0 );
  }
  return xxxCallHook2(v35, v7, a2, a3, 1u);
}
