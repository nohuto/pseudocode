/*
 * XREFs of NtUserLockWindowUpdate
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     GetStyleWindow
 *     UserSetLastError
 *     xxxInternalInvalidate
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall NtUserLockWindowUpdate(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  int TID; // r14d
  __int64 v5; // rbx
  int v6; // eax
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rax
  struct tagWND *StyleWindow; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct tagWND *v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 UserSessionState; // rax
  __int64 v23; // r9
  _BYTE v24[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v25; // [rsp+28h] [rbp-10h]

  v2 = EnterCrit(0LL, 0LL);
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 456) + 1200LL);
  TID = tagTHREADINFO::GetTID(v2);
  v5 = 0LL;
  v6 = *(_DWORD *)(v3 + 64592);
  if ( v6 && v6 != TID )
  {
    v7 = 1440;
LABEL_4:
    UserSetLastError(v7);
    UserSessionSwitchLeaveCrit(v9, v8);
    return 0LL;
  }
  if ( a1 )
  {
    v11 = ValidateHwndStrict(a1);
    if ( !v11 || (StyleWindow = (struct tagWND *)GetStyleWindow(v11, 2848)) == 0LL )
    {
      v7 = 6;
      goto LABEL_4;
    }
    *(_QWORD *)(v3 + 64584) = *(_QWORD *)StyleWindow;
    *(_QWORD *)(v3 + 64576) = a1;
    *(_DWORD *)(v3 + 64592) = TID;
    *(_QWORD *)(v2 + 1360) |= 0x20000000000uLL;
    v5 = 1LL;
    zzzLockDisplayAreaAndInvalidateDCCache(StyleWindow, 1LL, 0LL);
  }
  else
  {
    v15 = *(_QWORD *)(v3 + 64584);
    *(_QWORD *)(v3 + 64584) = 0LL;
    *(_QWORD *)(v3 + 64576) = 0LL;
    *(_DWORD *)(v3 + 64592) = 0;
    *(_QWORD *)(v2 + 1360) &= ~0x20000000000uLL;
    v16 = (struct tagWND *)ValidateHwndStrict(v15);
    if ( v16 )
    {
      v24[0] = 0;
      v25 = 0LL;
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v24, v13, v17, v18);
      UserSessionState = W32GetUserSessionState(v20, v19, v21);
      v5 = 1LL;
      ++*(_DWORD *)(UserSessionState + 71872);
      zzzLockDisplayAreaAndInvalidateDCCache(v16, 1LL, 0LL);
      xxxInternalInvalidate(v16, (HRGN)1, 0x10485u, v23);
      zzzEndDeferWinEventNotify();
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v24);
    }
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v5;
}
