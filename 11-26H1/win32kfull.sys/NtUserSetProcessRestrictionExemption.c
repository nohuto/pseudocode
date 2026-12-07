/*
 * XREFs of NtUserSetProcessRestrictionExemption
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

NTSTATUS NtUserSetProcessRestrictionExemption(BOOL EnableExemption)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  NTSTATUS v3; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx

  v1 = EnableExemption;
  EnterCrit(0LL, 0LL);
  v3 = 0;
  if ( (unsigned __int8)ExQueryFastCacheDevLicense() )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
    v6 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v6 = v5 & CurrentProcessWin32Process;
    }
    v3 = STATUS_WAIT_1;
    v7 = v1 << 8;
    *(_QWORD *)(v6 + 808) = (v1 << 8) ^ (*(_QWORD *)(v6 + 808) ^ (v1 << 8)) & 0xFFFFFFFFFFFFFEFFuLL;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v7, v5);
  return v3;
}
