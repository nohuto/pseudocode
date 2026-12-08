/*
 * XREFs of ?xxxClientShutdown2@@YAJPEAUtagBWL@@I_K@Z
 * Callers:
 *     xxxClientShutdown
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyWindowsTimers
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_DDDq
 *     xxxSendMessage
 */

__int64 __fastcall xxxClientShutdown2(struct tagBWL *a1, int a2, int a3)
{
  __int64 v6; // r15
  BOOL v7; // r12d
  __int64 v8; // rbx
  _QWORD *i; // r14
  __int64 v10; // rdx
  __int64 v11; // rdi
  char v12; // si
  char v13; // bp
  __int64 UserSessionState; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+28h] [rbp-70h]
  __int64 v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-38h] BYREF
  struct tagTHREADINFO *v23; // [rsp+A0h] [rbp+8h]

  v23 = PtiCurrent();
  v6 = a3 & 0x100;
  v7 = (a3 & 0x100) != 0 && (a3 & 8) != 0;
  v8 = a3 & 0xC0000001;
  for ( i = (_QWORD *)((char *)a1 + 32); ; ++i )
  {
    if ( *i == 1LL )
    {
      return 1LL;
    }
    v11 = HMValidateHandleNoSecure(*i, 1);
    if ( v11 )
    {
      break;
    }
LABEL_15:
    ;
  }
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_GLOBAL_Control, v10);
    WPP_RECORDER_AND_TRACE_SF_DDDq(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 70528),
      v18,
      v19,
      v20,
      v21);
  }
  Win32HM_LockIntoThread<0>((__int64)v23, v11, BugCheckParameter3);
  v15 = 0LL;
  if ( a2 != 17 )
  {
    LOBYTE(v15) = v6 != 0;
    xxxSendMessage(v11, 22LL, v15, v8);
    if ( v7 )
    {
      DestroyWindowsTimers(v11, v16);
    }
    goto LABEL_14;
  }
  if ( xxxSendMessage(v11, 17LL, 0LL, v8) )
  {
LABEL_14:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
    goto LABEL_15;
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
  return 3LL;
}
