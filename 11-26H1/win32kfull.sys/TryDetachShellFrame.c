/*
 * XREFs of TryDetachShellFrame
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxMNLoop
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?IsDebuggerAttached@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     _PostMessage
 *     AssociateShellFrameAppThreads
 *     FindShellFrameThreadFromAssociation
 *     zzzAttachThreadInput
 */

void __fastcall TryDetachShellFrame(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  int v5; // ebx
  __int64 v8; // rbx
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter2[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = a4;
  v5 = a3;
  if ( (*(_DWORD *)(a2 + 1360) & 0x100000LL) == 0
    && !FindShellFrameThreadFromAssociation((struct tagTHREADINFO *)a2, a2, a3, a4)
    && !IsDebuggerAttached(*(const struct tagPROCESSINFO **)(a1 + 456))
    && !IsDebuggerAttached(*(const struct tagPROCESSINFO **)(a2 + 456))
    && (v4
     || (int)(((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
            - *(_DWORD *)(*(_QWORD *)(a1 + 464) + 588LL)) >= (v5 != 0 ? 5000 : 500))
    && (unsigned int)AssociateShellFrameAppThreads(a1, a2) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 464) + 136LL);
    v9 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v9, v8, (__int64 *)BugCheckParameter3);
    Win32RawLockedW32Thread::Win32RawLockedW32Thread(
      (Win32RawLockedW32Thread *)BugCheckParameter2,
      (struct _W32THREAD *)a2);
    LODWORD(v8) = zzzAttachThreadInput((struct tagTHREADINFO *)a1, (struct tagTHREADINFO *)a2, 0x4000u);
    v12 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v10);
    if ( (int)v8 >= 0 )
    {
      *(_QWORD *)(a2 + 1360) |= 0x80000uLL;
      tagQ::LockFocusWnd(*(_QWORD *)(a1 + 464), *(_QWORD *)(*(_QWORD *)(a1 + 464) + 144LL), 0LL);
      if ( v12 )
      {
        v13 = *(_QWORD *)(a2 + 464);
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 16) + 464LL) == v13 )
        {
          tagQ::LockFocusWnd(v13, v12, 0LL);
        }
      }
      v14 = *(_QWORD *)(a1 + 1640);
      if ( v14 )
      {
        PostMessage(v14, 840LL, 1LL, 0LL);
      }
    }
    LOBYTE(v11) = 1;
    Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)BugCheckParameter2, v11);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v15);
  }
}
