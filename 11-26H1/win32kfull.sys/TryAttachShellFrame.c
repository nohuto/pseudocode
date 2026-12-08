/*
 * XREFs of ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     _PostMessage
 *     DelQEntry
 *     DisassociateShellFrameAppThreads
 *     FindShellFrameThreadFromAssociation
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 *     zzzAttachThreadInput
 *     zzzInputFocusReceivedWindowEvent
 */

void __fastcall TryAttachShellFrame(struct tagTHREADINFO *a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 ShellFrameThreadFromAssociation; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rax
  _QWORD *v7; // rbx
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r13
  __int64 *v11; // r14
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r12
  char v16; // r15
  char v17; // bp
  __int64 UserSessionState; // rax
  char v19; // bp
  char v20; // r14
  __int64 v21; // rax
  __int64 v22; // rbx
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rbx
  ULONG64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  struct tagWND *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // [rsp+28h] [rbp-A0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-68h] BYREF
  ULONG_PTR BugCheckParameter2[11]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v36; // [rsp+E0h] [rbp+18h]

  v2 = (__int64 *)a1;
  if ( *(_DWORD *)(*((_QWORD *)a1 + 58) + 56LL) < 0x14u )
  {
    ShellFrameThreadFromAssociation = FindShellFrameThreadFromAssociation(a1, a2);
    v36 = ShellFrameThreadFromAssociation;
    v5 = ShellFrameThreadFromAssociation;
    if ( ShellFrameThreadFromAssociation )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(ShellFrameThreadFromAssociation + 520), 0, 0) & 1) == 0 )
      {
        v6 = *(_QWORD *)(ShellFrameThreadFromAssociation + 704);
        if ( !v6 || (*(_DWORD *)(v6 + 200) & 0x8000) == 0 )
        {
          v7 = (_QWORD *)v2[58];
          v8 = v2[170];
          v9 = v8 & 0xFFFFFFFFFFF7FFFFuLL;
          v10 = v8 >> 20;
          v2[170] = v9 | 0x100000;
          DisassociateShellFrameAppThreads((struct tagTHREADINFO *)v2, v4);
          v11 = v7 + 5;
          v12 = v7[5];
          if ( v12 )
          {
            do
            {
              if ( !(unsigned int)IsMiPMouseMessage(*(unsigned int *)(v12 + 24)) )
              {
                break;
              }
              v14 = *v11;
              if ( *v11 == v7[12] )
              {
                v7[12] = 0LL;
              }
              v15 = v7[13];
              if ( v14 == v15 )
              {
                v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                   && WPP_GLOBAL_Control->Level >= 5u;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v17 = 0;
                }
                if ( v16 || v17 )
                {
                  UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
                  WPP_RECORDER_AND_TRACE_SF_qq(
                    WPP_GLOBAL_Control->Logger,
                    v16,
                    v17,
                    *(void **)(UserSessionState + 70528),
                    5u,
                    0x12u,
                    0x12u,
                    (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
                    v7,
                    v15);
                }
                v7[13] = 0LL;
              }
              DelQEntry((__int64)(v7 + 5), *v11, 1);
              v12 = *v11;
            }
            while ( *v11 );
            v2 = (__int64 *)a1;
            v5 = v36;
          }
          if ( (__int64 *)v7[11] == v2 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
              || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v19 = 0;
            }
            v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v21 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
              WPP_RECORDER_AND_TRACE_SF_qqq(
                WPP_GLOBAL_Control->Logger,
                v19,
                v20,
                *(void **)(v21 + 70528),
                4u,
                v32,
                0x13u,
                (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
            }
            v7[11] = 0LL;
          }
          v22 = v7[17];
          v23 = PtiCurrent();
          Win32HM_LockIntoThread<1>((__int64)v23, v22, (__int64 *)BugCheckParameter3);
          Win32RawLockedW32Thread::Win32RawLockedW32Thread(
            (Win32RawLockedW32Thread *)BugCheckParameter2,
            (struct _W32THREAD *)v5);
          v24 = (int)zzzAttachThreadInput((struct tagTHREADINFO *)v2, (struct tagTHREADINFO *)v5, 0x8001u);
          v25 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          *(_DWORD *)(v2[58] + 588) = v25;
          v26 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v25);
          tagQ::LockFocusWnd(v2[58], v26, 0LL);
          v28 = *(struct tagWND **)(v5 + 1640);
          if ( v28 )
          {
            PostMessage(v28, 0x348u, 2LL, v24);
          }
          v29 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 20056);
          if ( v29 == v2[58] )
          {
            v29 = *(_QWORD *)(W32GetUserSessionState(v30, v29) + 20056);
            if ( *(_QWORD *)(v29 + 136) )
            {
              zzzInputFocusReceivedWindowEvent(2LL, v29);
            }
          }
          LOBYTE(v29) = 1;
          v2[170] = ((__int64)(int)v10 << 20) ^ (v2[170] ^ ((__int64)(int)v10 << 20)) & 0xFFFFFFFFFFEFFFFFuLL;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)BugCheckParameter2, v29);
          Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v31);
        }
      }
    }
  }
}
