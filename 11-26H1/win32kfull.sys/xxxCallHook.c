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

__int64 __fastcall xxxCallHook(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  unsigned int v7; // r15d
  _ERESOURCE *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  _ERESOURCE *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdi
  _ERESOURCE *v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 *v29; // rax

  v4 = a4;
  v7 = a1;
  v8 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2) + 43480);
  if ( !*(_DWORD *)(W32GetUserSessionState(v10, v9) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION()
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
      v11 = *(unsigned int *)(a3 + 24);
      goto LABEL_9;
    }
    if ( (_DWORD)v4 != 3 && (_DWORD)v4 != -1 )
    {
      v11 = 0LL;
      v12 = 0LL;
LABEL_12:
      if ( (_DWORD)v11 == 528 && (_WORD)v12 == 582 )
      {
        return xxxPointerCallHook(v7, a2, (__int128 *)a3, v4);
      }
      goto LABEL_13;
    }
LABEL_8:
    v11 = *(unsigned int *)(a3 + 8);
LABEL_9:
    v12 = *(_QWORD *)(a3 + 16);
    goto LABEL_10;
  }
  v11 = *(unsigned int *)(a3 + 16);
  v12 = *(_QWORD *)(a3 + 8);
LABEL_10:
  if ( (unsigned int)(v11 - 577) <= 3 )
  {
    return xxxPointerCallHook(v7, a2, (__int128 *)a3, v4);
  }
  if ( (unsigned int)v11 < 0x245 || (unsigned int)v11 > 0x257 || (_DWORD)v11 == 589 )
  {
    goto LABEL_12;
  }
  if ( (_DWORD)v11 != 595 )
  {
    return xxxPointerCallHook(v7, a2, (__int128 *)a3, v4);
  }
LABEL_13:
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v11, v12);
  if ( CurrentThreadWin32Thread )
  {
    v16 = *CurrentThreadWin32Thread;
  }
  else
  {
    v16 = 0LL;
  }
  v17 = *(_ERESOURCE **)(W32GetUserSessionState(v15, v14) + 43480);
  if ( !*(_DWORD *)(W32GetUserSessionState(v19, v18) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION()
     || ExIsResourceAcquiredExclusiveLite(v17) != 1 && !ExIsResourceAcquiredSharedLite(v17)) )
  {
    __int2c();
  }
  v22 = v4;
  v23 = *(_QWORD *)(v16 + 8 * v4 + 960);
  if ( (v23 || (v23 = *(_QWORD *)(*(_QWORD *)(v16 + 496) + 8 * v22 + 48)) != 0) && (*(_DWORD *)(v23 + 64) & 0x80u) != 0 )
  {
    v24 = *(_ERESOURCE **)(W32GetUserSessionState(v21, v20) + 43480);
    if ( !*(_DWORD *)(W32GetUserSessionState(v26, v25) + 20928)
      && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
      && (!(unsigned int)GET_USERCRIT_DISPOSITION()
       || ExIsResourceAcquiredExclusiveLite(v24) != 1 && !ExIsResourceAcquiredSharedLite(v24)) )
    {
      __int2c();
    }
    do
    {
      if ( *(_QWORD *)(v23 + 40) )
      {
        v23 = *(_QWORD *)(v23 + 40);
      }
      else
      {
        if ( (*(_DWORD *)(v23 + 64) & 1) != 0 )
        {
          v23 = 0LL;
          return xxxCallHook2(v23, v7, a2, a3, 1);
        }
        v29 = (__int64 *)PsGetCurrentThreadWin32Thread(v28, v27);
        if ( v29 )
        {
          v28 = *v29;
        }
        else
        {
          v28 = 0LL;
        }
        v23 = *(_QWORD *)(*(_QWORD *)(v28 + 496) + 8LL * *(int *)(v23 + 48) + 48);
        if ( !v23 )
        {
          return xxxCallHook2(v23, v7, a2, a3, 1);
        }
      }
    }
    while ( (*(_DWORD *)(v23 + 64) & 0x80u) != 0 );
  }
  return xxxCallHook2(v23, v7, a2, a3, 1);
}
