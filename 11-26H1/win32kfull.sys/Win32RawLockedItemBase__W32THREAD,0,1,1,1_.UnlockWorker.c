/*
 * XREFs of ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 * Callers:
 *     ??1_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 *     ?xxxImmActivateThreadsLayout@@YAHPEAUtagTHREADINFO@@PEAUtagTLBLOCK@@PEAUtagKL@@@Z
 *     ?xxxImmUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@K@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     TryDetachShellFrame
 *     xxxCancelTracking
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR BugCheckParameter4; // rcx

  if ( *(_QWORD *)(BugCheckParameter2 + 16) == -1LL )
  {
    if ( !(_BYTE)a2 )
    {
      CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(BugCheckParameter2, a2);
      if ( CurrentThreadWin32Thread )
      {
        BugCheckParameter4 = *CurrentThreadWin32Thread;
      }
      else
      {
        BugCheckParameter4 = 0LL;
      }
      KeBugCheckEx(0x164u, 0x12uLL, BugCheckParameter2, 0LL, BugCheckParameter4);
    }
  }
  else
  {
    v3 = (__int64 *)PsGetCurrentThreadWin32Thread(BugCheckParameter2, a2);
    if ( v3 )
    {
      v4 = *v3;
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)(v4 + 376) = *(_QWORD *)BugCheckParameter2;
    if ( *(_QWORD *)(BugCheckParameter2 + 8) )
    {
      (*(void (**)(void))(BugCheckParameter2 + 16))();
    }
    *(_QWORD *)(BugCheckParameter2 + 16) = -1LL;
  }
}
