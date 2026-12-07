/*
 * XREFs of ?LogProcessInformation@ForegroundBoost@@YAXXZ
 * Callers:
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 * Callees:
 *     ?GetPsProcessWindowState@tagPROCESSINFO@@QEBA?AW4_PS_PROCESS_WINDOW_STATE@@W4GetWindowStatePolicy@1@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ForegroundBoost::_anonymous_namespace_::IsBoostAllowed
 *     IsServiceSession
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall ForegroundBoost::LogProcessInformation(ForegroundBoost *this)
{
  int CurrentWin32kSessionId; // r15d
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  char IsBoostAllowed; // r12
  HANDLE v6; // rbx
  NTSTATUS NextProcess; // edi
  NTSTATUS v8; // eax
  PVOID v9; // rsi
  _QWORD *ProcessWin32Process; // rax
  __int64 v11; // rdi
  BOOL v12; // r14d
  char PsProcessWindowState; // [rsp+38h] [rbp-39h] BYREF
  BOOL v14; // [rsp+3Ch] [rbp-35h] BYREF
  int v15; // [rsp+40h] [rbp-31h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-29h] BYREF
  PVOID Object; // [rsp+50h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+58h] [rbp-19h] BYREF
  int *v19; // [rsp+78h] [rbp+7h]
  __int64 v20; // [rsp+80h] [rbp+Fh]
  BOOL *v21; // [rsp+88h] [rbp+17h]
  __int64 v22; // [rsp+90h] [rbp+1Fh]
  char *p_PsProcessWindowState; // [rsp+98h] [rbp+27h]
  __int64 v24; // [rsp+A0h] [rbp+2Fh]

  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  if ( !IsServiceSession(CurrentWin32kSessionId) )
  {
    IsBoostAllowed = ForegroundBoost::_anonymous_namespace_::IsBoostAllowed(v3, v2, v4);
    v6 = 0LL;
    while ( 1 )
    {
      Handle = 0LL;
      NextProcess = ZwGetNextProcess(v6, 0x400u, 0x200u, 0, &Handle);
      if ( v6 )
      {
        ZwClose(v6);
      }
      if ( NextProcess < 0 )
      {
        break;
      }
      v6 = Handle;
      Object = 0LL;
      v8 = ObReferenceObjectByHandle(Handle, 0x400u, (POBJECT_TYPE)PsProcessType, 0, &Object, 0LL);
      v9 = Object;
      if ( v8 >= 0 )
      {
        if ( CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx((__int64)Object) )
        {
          ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process((__int64)v9);
          v11 = (__int64)ProcessWin32Process;
          if ( ProcessWin32Process )
          {
            if ( *ProcessWin32Process )
            {
              v12 = IsBoostAllowed && (ProcessWin32Process[101] & 0xFFFFFFFFC0000000uLL) != 0;
              if ( (unsigned int)dword_1402AC000 > 5 && tlgKeywordOn((__int64)&dword_1402AC000, 4LL) )
              {
                PsProcessWindowState = tagPROCESSINFO::GetPsProcessWindowState(v11, 0);
                v15 = *(_DWORD *)(v11 + 56);
                v14 = v12;
                p_PsProcessWindowState = &PsProcessWindowState;
                v24 = 1LL;
                v21 = &v14;
                v19 = &v15;
                v22 = 4LL;
                v20 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC000, byte_1402844D6, 0LL, 0LL, 5u, &v18);
              }
            }
          }
        }
        ObfDereferenceObject(v9);
      }
    }
  }
}
