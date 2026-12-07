/*
 * XREFs of xxxChangeClipboardChain
 * Callers:
 *     NtUserChangeClipboardChain
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PopAndFreeW32ThreadLock
 *     xxxSendMessage
 */

__int64 __fastcall xxxChangeClipboardChain(__int64 a1, ULONG_PTR a2)
{
  void **v4; // rdi
  struct tagWINDOWSTATION *v5; // rsi
  __int64 *v6; // r14
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  v5 = CheckClipboardAccess();
  if ( !v5 )
  {
    return 0LL;
  }
  if ( *(struct tagTHREADINFO **)(a1 + 16) != PtiCurrent() )
  {
    return 0LL;
  }
  v6 = (__int64 *)((char *)v5 + 72);
  if ( !*((_QWORD *)v5 + 9) )
  {
    return 0LL;
  }
  if ( a2 && *(struct tagWINDOWSTATION **)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 456LL) + 672LL) != v5 )
  {
    a2 = 0LL;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v12, v5);
  if ( a1 == *v6 )
  {
    BugCheckParameter3[0] = (ULONG_PTR)v5 + 72;
    BugCheckParameter3[1] = a2;
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
    v8 = 1;
  }
  else
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *v6);
    if ( a2 )
    {
      v4 = *(void ***)a2;
    }
    v8 = xxxSendMessage((_SLIST_HEADER **)*v6, 781LL, *(_QWORD *)a1, v4);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
  if ( v12[2] != -1LL )
  {
    PopAndFreeW32ThreadLock((__int64)v12, v7);
  }
  return v8;
}
