/*
 * XREFs of ?xxxUpdateOtherThreadsWindows@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 * Callers:
 *     ?xxxUpdateOtherThreadsWindows@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxUpdateThreadsWindows@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAUHRGN__@@@Z
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxUpdateOtherThreadsWindows@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 */

void __fastcall xxxUpdateOtherThreadsWindows(struct tagWND **a1, HRGN a2)
{
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  struct tagWND *v8; // rbx
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  if ( !CurrentThreadWin32Thread[61] )
  {
    goto LABEL_8;
  }
  v7 = (_QWORD *)PsGetCurrentThreadWin32Thread(v6, v5);
  if ( v7 )
  {
    v7 = (_QWORD *)*v7;
  }
  if ( (*(_DWORD *)(**(_QWORD **)(v7[61] + 8LL) + 64LL) & 1) == 0 )
  {
LABEL_8:
    xxxRedrawHungWindow((struct tagWND *)a1, (__int64)a2);
    if ( (*((_BYTE *)a1[5] + 31) & 2) != 0 )
    {
      v8 = a1[14];
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, 0LL);
      while ( v8 )
      {
        Win32HM_ExchangeThreadLock<1>((__int64)v8, (__int64)BugCheckParameter3);
        xxxUpdateOtherThreadsWindows((struct tagWND **)v8, a2);
        v8 = (struct tagWND *)*((_QWORD *)v8 + 11);
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v9);
    }
  }
}
