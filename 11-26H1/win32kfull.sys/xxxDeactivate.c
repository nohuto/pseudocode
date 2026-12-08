/*
 * XREFs of ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     xxxProcessEventMessage
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     PopAndFreeW32ThreadLock
 *     SetOrClrWF
 *     SetWakeBit
 *     xxxSendMessage
 *     zzzInputFocusLostWindowEvent
 */

struct tagTHREADINFO *__fastcall xxxDeactivate(ULONG_PTR a1, int a2, char a3)
{
  int v4; // r13d
  struct tagTHREADINFO *result; // rax
  __int64 v7; // rdx
  __int64 *v8; // rdi
  struct tagTHREADINFO *v9; // r12
  volatile signed __int32 *v10; // r14
  __int64 v11; // rbx
  unsigned __int64 v12; // r13
  int v13; // r15d
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int128 v26; // [rsp+20h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-50h] BYREF
  ULONG_PTR v28[2]; // [rsp+40h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v30; // [rsp+60h] [rbp-20h]
  _BYTE v31[16]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v32; // [rsp+78h] [rbp-8h]
  int v33; // [rsp+C0h] [rbp+40h]

  v30 = -1LL;
  v26 = 0LL;
  v32 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v4 = a2;
  result = PtiCurrent();
  v8 = (__int64 *)(a1 + 464);
  v9 = result;
  v33 = 0;
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 464) + 144LL) )
  {
    goto LABEL_30;
  }
  if ( (struct tagTHREADINFO *)a1 != result )
  {
    Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, a1);
  }
  v10 = (volatile signed __int32 *)(a1 + 520);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x200) == 0 )
  {
    _InterlockedOr(v10, 0x200u);
    v33 = 1;
  }
  v7 = *(_QWORD *)(*v8 + 128);
  if ( v7 )
  {
    Win32HM_LockIntoThread<0>((__int64)v9, v7, v28);
    xxxSendMessage(*(_SLIST_HEADER ***)(*v8 + 128), 31LL, 0LL, 0LL);
    SetWakeBit(a1, 2LL);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v28, v23);
  }
  v11 = *(_QWORD *)(*v8 + 144);
  if ( v11 )
  {
    a1 = *(_QWORD *)(v11 + 16);
    Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v31, (struct _W32THREAD *)a1);
    Win32HM_LockIntoThread<0>((__int64)v9, v11, v28);
    v12 = (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v11 + 40) + 31LL) & 0x20) << 16;
    v13 = a3 & 1;
    if ( !v13 && !xxxSendMessage((_SLIST_HEADER **)v11, 134LL, 0LL, 0LL) )
    {
      result = (struct tagTHREADINFO *)Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v28, v14);
      if ( v32 != -1 )
      {
        result = (struct tagTHREADINFO *)PopAndFreeW32ThreadLock((__int64)v31, v7);
      }
      goto LABEL_28;
    }
    xxxSendMessage((_SLIST_HEADER **)v11, 6LL, v12, 0LL);
    v15 = *v8;
    if ( *(_QWORD *)(*v8 + 144) == v11 )
    {
      BugCheckParameter3[1] = *(_QWORD *)(*v8 + 144);
      BugCheckParameter3[0] = v15 + 152;
      HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
      tagQ::SetActiveWindow(*v8, 0LL);
    }
    SetOrClrWF(0, (struct tagWND *)v11, 0x40u, 1);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 1) != 0 )
    {
      a1 = 0LL;
    }
    *(_QWORD *)&v26 = a1;
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v28, v16);
    if ( v32 != -1 )
    {
      PopAndFreeW32ThreadLock((__int64)v31, v7);
      v32 = -1LL;
    }
    v4 = a2;
  }
  else
  {
    v11 = -1LL;
    *(_QWORD *)&v26 = a1;
    v13 = a3 & 1;
  }
  if ( a1 )
  {
    HIDWORD(v26) &= 0xFFFFFFFC;
    DWORD2(v26) = v4;
    xxxSendActivateAppMessage((const struct tagAAS *)&v26, v7);
  }
  result = (struct tagTHREADINFO *)*v8;
  if ( *(_QWORD *)(*v8 + 144) != v11 )
  {
    goto LABEL_21;
  }
  Win32HM_LockIntoThread<1>((__int64)v9, v11, (__int64 *)BugCheckParameter3);
  if ( v13 || anonymous_namespace_::xxxSendNCActivateMessage((struct tagWND *)v11, 0LL, 0LL) )
  {
    xxxSendMessage((_SLIST_HEADER **)v11, 6LL, 0LL, 0LL);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
    result = (struct tagTHREADINFO *)*v8;
    if ( *(_QWORD *)(*v8 + 144) == v11 )
    {
      v28[1] = *(_QWORD *)(*v8 + 144);
      v28[0] = (ULONG_PTR)result + 152;
      HMAssignmentLock((__int64)v28, 0LL);
      result = (struct tagTHREADINFO *)tagQ::SetActiveWindow(*v8, 0LL);
    }
LABEL_21:
    if ( *(_QWORD *)(*v8 + 136) )
    {
      result = (struct tagTHREADINFO *)tagQ::UnlockFocusWnd(*v8);
      v17 = (__int64 *)result;
      if ( result )
      {
        Win32HM_LockIntoThread<0>((__int64)v9, (__int64)result, v28);
        if ( *v8 == *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20056) )
        {
          zzzInputFocusLostWindowEvent(v17, 8LL);
        }
        xxxSendMessage((_SLIST_HEADER **)v17, 8LL, 0LL, 0LL);
        if ( (**(_DWORD **)(W32GetUserSessionState(v21, v20) + 21040) & 4) != 0 )
        {
          xxxFocusSetInputContext((struct tagWND *)v17, 0LL, 0);
        }
        result = (struct tagTHREADINFO *)Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v28, v22);
      }
    }
    goto LABEL_28;
  }
  result = (struct tagTHREADINFO *)Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(
                                     (__int64 *)BugCheckParameter3,
                                     v24);
LABEL_28:
  if ( v33 )
  {
    _InterlockedAnd(v10, 0xFFFFFDFF);
  }
LABEL_30:
  if ( v30 != -1 )
  {
    return (struct tagTHREADINFO *)PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v7);
  }
  return result;
}
