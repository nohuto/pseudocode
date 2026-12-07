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

void __fastcall CHECKPOINT::SendNormalToDwm(CHECKPOINT *this, const struct tagWND *a2, __int64 a3, __int64 a4)
{
  BOOL v6; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // di
  char v12; // si
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  __int128 v15; // xmm6
  __int64 v16; // rbx
  void *v17; // rax
  __int128 v18; // [rsp+50h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(this, a2, a3, a4) + 20312) + 48LL) & 0x400) != 0 )
  {
    v6 = IsTopLevelWindow((__int64)a2);
    v9 = 0LL;
    if ( v6 )
    {
      v10 = WPP_GLOBAL_Control;
      v11 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v12 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v11 = 0;
      }
      if ( v12 || v11 )
      {
        v13 = *(_QWORD *)a2;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v7, v8);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v12,
          v11,
          *(void **)(UserSessionState + 70528),
          5u,
          4u,
          0xDu,
          &WPP_b6344e787f9c38fd67b335c61b846d12_Traceguids,
          v13);
      }
      v15 = *(_OWORD *)((char *)this + 20);
      v16 = *(_QWORD *)a2;
      v17 = (void *)ReferenceDwmApiPort(v10, v9);
      v18 = v15;
      DwmAsyncNotifyWindowNormalRectChange(v17, v16, &v18);
    }
  }
}
