/*
 * XREFs of EtwTiLogSyscallUsage
 * Callers:
 *     ExpQuerySystemInformation
 *     NtSystemDebugControl
 *     PfQuerySuperfetchInformation
 *     PfSetSuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 *     ObFastDereferenceObject
 *     PsGetSessionId
 *     PsReferencePrimaryTokenWithTag
 *     RtlIsSandboxedToken
 *     SeTokenIsAdmin
 */

void __fastcall EtwTiLogSyscallUsage(int a1, unsigned int a2)
{
  KPROCESSOR_MODE PreviousMode; // r14
  struct _KTHREAD *CurrentThread; // r15
  __int64 Process; // rsi
  int v5; // eax
  void *v6; // rdi
  BOOLEAN IsAdmin; // bl
  int v8; // ebx
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  BOOLEAN IsSandboxedToken; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-C8h] BYREF
  int SessionId; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[11]; // [rsp+50h] [rbp-B0h] BYREF

  v14 = a2;
  v16 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( a1 >= 0 )
    {
      if ( EtwEventEnabled(EtwThreatIntProvRegHandle, &THREATINT_PROCESS_SYSCALL_USAGE) )
      {
        if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x10000000000uLL) )
        {
          CurrentThread = KeGetCurrentThread();
          Process = (__int64)CurrentThread->ApcState.Process;
          v5 = *(_DWORD *)(Process + 2016);
          if ( !_bittest(&v5, v14) && !_interlockedbittestandset((volatile signed __int32 *)(Process + 2016), v14) )
          {
            v6 = (void *)PsReferencePrimaryTokenWithTag(Process, 0x746C6644u);
            IsAdmin = SeTokenIsAdmin(v6);
            ObFastDereferenceObject((signed __int64 *)(Process + 584), (ULONG_PTR)v6, 0x746C6644u);
            if ( !IsAdmin )
            {
              v8 = EtwpTiFillProcessIdentity(UserData, Process, &v16);
              v9 = EtwpTiFillThreadIdentity(&UserData[v8].Ptr, (__int64)CurrentThread) + v8;
              SessionId = PsGetSessionId(Process);
              v10 = v9;
              UserData[v10].Ptr = (ULONGLONG)&SessionId;
              v11 = v9 + 1;
              *(_QWORD *)&UserData[v10].Size = 4LL;
              UserData[v11].Ptr = (ULONGLONG)&v14;
              *(_QWORD *)&UserData[v11].Size = 4LL;
              IsSandboxedToken = RtlIsSandboxedToken(0LL, PreviousMode);
              v12 = v9 + 2;
              UserData[v12].Ptr = (ULONGLONG)&IsSandboxedToken;
              *(_QWORD *)&UserData[v12].Size = 1LL;
              EtwWrite(EtwThreatIntProvRegHandle, &THREATINT_PROCESS_SYSCALL_USAGE, 0LL, v9 + 3, UserData);
            }
          }
        }
      }
    }
  }
}
