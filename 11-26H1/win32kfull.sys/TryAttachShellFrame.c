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

void __fastcall TryAttachShellFrame(struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rdi
  __int64 ShellFrameThreadFromAssociation; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rax
  _QWORD *v11; // rbx
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r13
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 *v17; // r14
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r12
  char v22; // r15
  char v23; // bp
  __int64 UserSessionState; // rax
  char v25; // bp
  char v26; // r14
  __int64 v27; // rax
  __int64 v28; // rbx
  struct tagTHREADINFO *v29; // rax
  __int64 v30; // rbx
  ULONG64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // [rsp+28h] [rbp-A0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-68h] BYREF
  ULONG_PTR BugCheckParameter2[11]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v48; // [rsp+E0h] [rbp+18h]

  v4 = (__int64 *)a1;
  if ( *(_DWORD *)(*((_QWORD *)a1 + 58) + 56LL) < 0x14u )
  {
    ShellFrameThreadFromAssociation = FindShellFrameThreadFromAssociation(a1, a2, a3, a4);
    v48 = ShellFrameThreadFromAssociation;
    v9 = ShellFrameThreadFromAssociation;
    if ( ShellFrameThreadFromAssociation )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(ShellFrameThreadFromAssociation + 520), 0, 0) & 1) == 0 )
      {
        v10 = *(_QWORD *)(ShellFrameThreadFromAssociation + 704);
        if ( !v10 || (*(_DWORD *)(v10 + 200) & 0x8000) == 0 )
        {
          v11 = (_QWORD *)v4[58];
          v12 = v4[170];
          v13 = v12 & 0xFFFFFFFFFFF7FFFFuLL;
          v14 = v12 >> 20;
          v4[170] = v13 | 0x100000;
          DisassociateShellFrameAppThreads((struct tagTHREADINFO *)v4, v6, v7, v8);
          v17 = v11 + 5;
          v18 = v11[5];
          if ( v18 )
          {
            do
            {
              if ( !(unsigned int)IsMiPMouseMessage(*(unsigned int *)(v18 + 24)) )
              {
                break;
              }
              v20 = *v17;
              if ( *v17 == v11[12] )
              {
                v11[12] = 0LL;
              }
              v21 = v11[13];
              if ( v20 == v21 )
              {
                v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                   && WPP_GLOBAL_Control->Level >= 5u;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v23 = 0;
                }
                if ( v22 || v23 )
                {
                  UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v15, v16);
                  WPP_RECORDER_AND_TRACE_SF_qq(
                    WPP_GLOBAL_Control->Logger,
                    v22,
                    v23,
                    *(void **)(UserSessionState + 70528),
                    5u,
                    0x12u,
                    0x12u,
                    (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
                    v11,
                    v21);
                }
                v11[13] = 0LL;
              }
              DelQEntry((__int64)(v11 + 5), *v17, 1LL, v16);
              v18 = *v17;
            }
            while ( *v17 );
            v4 = (__int64 *)a1;
            v9 = v48;
          }
          if ( (__int64 *)v11[11] == v4 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
              || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v25 = 0;
            }
            v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v27 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v15, v16);
              WPP_RECORDER_AND_TRACE_SF_qqq(
                WPP_GLOBAL_Control->Logger,
                v25,
                v26,
                *(void **)(v27 + 70528),
                4u,
                v44,
                0x13u,
                (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
            }
            v11[11] = 0LL;
          }
          v28 = v11[17];
          v29 = PtiCurrent();
          Win32HM_LockIntoThread<1>((__int64)v29, v28, (__int64 *)BugCheckParameter3);
          Win32RawLockedW32Thread::Win32RawLockedW32Thread(
            (Win32RawLockedW32Thread *)BugCheckParameter2,
            (struct _W32THREAD *)v9);
          v30 = (int)zzzAttachThreadInput((struct tagTHREADINFO *)v4, (struct tagTHREADINFO *)v9, 0x8001u);
          v31 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          *(_DWORD *)(v4[58] + 588) = v31;
          v32 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v31);
          tagQ::LockFocusWnd(v4[58], v32, 0LL);
          v36 = *(_QWORD *)(v9 + 1640);
          if ( v36 )
          {
            PostMessage(v36, 840LL, 2LL, v30);
          }
          v37 = *(_QWORD *)(W32GetUserSessionState(v36, v33, v34, v35) + 20056);
          if ( v37 == v4[58] )
          {
            v37 = *(_QWORD *)(W32GetUserSessionState(v38, v37, v39, v40) + 20056);
            if ( *(_QWORD *)(v37 + 136) )
            {
              zzzInputFocusReceivedWindowEvent(2LL, v37, v41, v42);
            }
          }
          LOBYTE(v37) = 1;
          v4[170] = ((__int64)(int)v14 << 20) ^ (v4[170] ^ ((__int64)(int)v14 << 20)) & 0xFFFFFFFFFFEFFFFFuLL;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)BugCheckParameter2, v37);
          Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v43);
        }
      }
    }
  }
}
