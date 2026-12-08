/*
 * XREFs of ?SendNormalToDwm@CHECKPOINT@@QEAAXPEBUtagWND@@@Z
 * Callers:
 *     ?OnDwmWindowNotificationClientRegistered@@YAJH@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 * Callees:
 *     _IsTopLevelWindow
 *     DwmAsyncNotifyWindowNormalRectChange
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CHECKPOINT::SendNormalToDwm(CHECKPOINT *this, const struct tagWND *a2)
{
  BOOL v4; // eax
  __int64 v5; // rdx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // di
  char v8; // si
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  __int128 v11; // xmm6
  __int64 v12; // rbx
  void *v13; // rax
  __int128 v14; // [rsp+50h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(this, a2) + 20312) + 48LL) & 0x400) != 0 )
  {
    v4 = IsTopLevelWindow((__int64)a2);
    v5 = 0LL;
    if ( v4 )
    {
      v6 = WPP_GLOBAL_Control;
      v7 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v8 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v8 || v7 )
      {
        v9 = *(_QWORD *)a2;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          v7,
          *(void **)(UserSessionState + 70528),
          5u,
          4u,
          0xDu,
          &WPP_b6344e787f9c38fd67b335c61b846d12_Traceguids,
          v9);
      }
      v11 = *(_OWORD *)((char *)this + 20);
      v12 = *(_QWORD *)a2;
      v13 = (void *)ReferenceDwmApiPort(v6, v5);
      v14 = v11;
      DwmAsyncNotifyWindowNormalRectChange(v13, v12, &v14);
    }
  }
}
