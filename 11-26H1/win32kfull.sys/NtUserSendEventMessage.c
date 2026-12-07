/*
 * XREFs of NtUserSendEventMessage
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

__int64 __fastcall NtUserSendEventMessage(__int64 a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  const struct tagTHREADINFO *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  struct tagTHREADINFO **v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-28h] BYREF

  v8 = (const struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd(a1);
  v12 = 0;
  v13 = (struct tagTHREADINFO **)v9;
  if ( v9 )
  {
    v11 = *(_QWORD *)(v9 + 40);
    v10 = *(_WORD *)(v11 + 42) & 0x2FFF;
    if ( (_DWORD)v10 != 669 && (_DWORD)v10 != 671 )
    {
      Win32HM_LockIntoThread<0>((__int64)v8, v9, BugCheckParameter3);
      LOBYTE(v17) = IAMThreadAccessGranted(v8, v14, v15, v16);
      if ( v17 )
      {
        v12 = PostEventMessageEx(v13[2], *((struct tagQ **)v13[2] + 58), 9LL, (struct tagWND *)v13, a2, a3, a4, 0LL);
      }
      else
      {
        UserSetLastError(5);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v12;
}
