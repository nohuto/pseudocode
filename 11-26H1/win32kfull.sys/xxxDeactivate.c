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
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *v10; // rdi
  __int64 v11; // r12
  volatile signed __int32 *v12; // r14
  __int64 v13; // rbx
  unsigned __int64 v14; // r13
  int v15; // r15d
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // r9
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int128 v38; // [rsp+20h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-50h] BYREF
  ULONG_PTR v40[2]; // [rsp+40h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v42; // [rsp+60h] [rbp-20h]
  _BYTE v43[16]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v44; // [rsp+78h] [rbp-8h]
  int v45; // [rsp+C0h] [rbp+40h]

  v42 = -1LL;
  v38 = 0LL;
  v44 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v4 = a2;
  result = PtiCurrent();
  v10 = (__int64 *)(a1 + 464);
  v11 = (__int64)result;
  v45 = 0;
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 464) + 144LL) )
  {
    goto LABEL_30;
  }
  if ( (struct tagTHREADINFO *)a1 != result )
  {
    Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, a1);
  }
  v12 = (volatile signed __int32 *)(a1 + 520);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x200) == 0 )
  {
    _InterlockedOr(v12, 0x200u);
    v45 = 1;
  }
  v7 = *(_QWORD *)(*v10 + 128);
  if ( v7 )
  {
    Win32HM_LockIntoThread<0>(v11, v7, v40);
    xxxSendMessage(*(_QWORD *)(*v10 + 128), 31LL, 0LL, 0LL);
    SetWakeBit(a1, 2LL, v32, v33);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v40, v34);
  }
  v13 = *(_QWORD *)(*v10 + 144);
  if ( v13 )
  {
    a1 = *(_QWORD *)(v13 + 16);
    Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v43, (struct _W32THREAD *)a1);
    Win32HM_LockIntoThread<0>(v11, v13, v40);
    v14 = (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v13 + 40) + 31LL) & 0x20) << 16;
    v15 = a3 & 1;
    if ( !v15 && !xxxSendMessage(v13, 134LL, 0LL, 0LL) )
    {
      result = (struct tagTHREADINFO *)Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v40, v16);
      if ( v44 != -1 )
      {
        result = (struct tagTHREADINFO *)PopAndFreeW32ThreadLock((__int64)v43, v7);
      }
      goto LABEL_28;
    }
    xxxSendMessage(v13, 6LL, v14, 0LL);
    v17 = *v10;
    if ( *(_QWORD *)(*v10 + 144) == v13 )
    {
      BugCheckParameter3[1] = *(_QWORD *)(*v10 + 144);
      BugCheckParameter3[0] = v17 + 152;
      HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
      tagQ::SetActiveWindow(*v10, 0LL);
    }
    SetOrClrWF(0, (struct tagWND *)v13, 0x40u, 1);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 1) != 0 )
    {
      a1 = 0LL;
    }
    *(_QWORD *)&v38 = a1;
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v40, v18);
    if ( v44 != -1 )
    {
      PopAndFreeW32ThreadLock((__int64)v43, v7);
      v44 = -1LL;
    }
    v4 = a2;
  }
  else
  {
    v13 = -1LL;
    *(_QWORD *)&v38 = a1;
    v15 = a3 & 1;
  }
  if ( a1 )
  {
    HIDWORD(v38) &= 0xFFFFFFFC;
    DWORD2(v38) = v4;
    xxxSendActivateAppMessage((const struct tagAAS *)&v38, v7, v8, v9);
  }
  result = (struct tagTHREADINFO *)*v10;
  if ( *(_QWORD *)(*v10 + 144) != v13 )
  {
    goto LABEL_21;
  }
  Win32HM_LockIntoThread<1>(v11, v13, (__int64 *)BugCheckParameter3);
  if ( v15 || anonymous_namespace_::xxxSendNCActivateMessage((struct tagWND *)v13, 0LL, 0LL, v35) )
  {
    xxxSendMessage(v13, 6LL, 0LL, 0LL);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v37);
    result = (struct tagTHREADINFO *)*v10;
    if ( *(_QWORD *)(*v10 + 144) == v13 )
    {
      v40[1] = *(_QWORD *)(*v10 + 144);
      v40[0] = (ULONG_PTR)result + 152;
      HMAssignmentLock((__int64)v40, 0LL);
      result = (struct tagTHREADINFO *)tagQ::SetActiveWindow(*v10, 0LL);
    }
LABEL_21:
    if ( *(_QWORD *)(*v10 + 136) )
    {
      result = (struct tagTHREADINFO *)tagQ::UnlockFocusWnd(*v10);
      v19 = (__int64 *)result;
      if ( result )
      {
        Win32HM_LockIntoThread<0>(v11, (__int64)result, v40);
        if ( *v10 == *(_QWORD *)(W32GetUserSessionState(v21, v20, v22, v23) + 20056) )
        {
          zzzInputFocusLostWindowEvent(v19, 8LL, v24, v25);
        }
        xxxSendMessage(v19, 8LL, 0LL, 0LL);
        if ( (**(_DWORD **)(W32GetUserSessionState(v27, v26, v28, v29) + 21040) & 4) != 0 )
        {
          xxxFocusSetInputContext((struct tagWND *)v19, 0LL, 0LL, v31);
        }
        result = (struct tagTHREADINFO *)Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v40, v30);
      }
    }
    goto LABEL_28;
  }
  result = (struct tagTHREADINFO *)Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(
                                     (__int64 *)BugCheckParameter3,
                                     v36);
LABEL_28:
  if ( v45 )
  {
    _InterlockedAnd(v12, 0xFFFFFDFF);
  }
LABEL_30:
  if ( v42 != -1 )
  {
    return (struct tagTHREADINFO *)PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v7);
  }
  return result;
}
