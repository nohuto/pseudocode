/*
 * XREFs of SetProcessGroupAffinity @ 0x1800C0E30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall SetProcessGroupAffinity(HANDLE ProcessHandle, PVOID ProcessInformation, _OWORD *a3)
{
  int v6; // eax
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0uLL;
  if ( a3 && (v6 = NtQueryInformationProcess(ProcessHandle, ProcessAffinityMask, &v8, 0x10u, 0LL), v6 < 0)
    || (v6 = NtSetInformationProcess(ProcessHandle, ProcessAffinityMask, ProcessInformation, 0x10u), v6 < 0) )
  {
    BaseSetLastNTError(v6);
    return 0LL;
  }
  else
  {
    if ( a3 )
      *a3 = v8;
    return 1LL;
  }
}
