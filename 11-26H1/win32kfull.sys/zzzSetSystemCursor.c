/*
 * XREFs of ?zzzSetSystemCursor@@YA_NPEAUtagCURSOR@@K@Z
 * Callers:
 *     NtUserSetSystemCursor
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     CheckWinstaAttributeAccess
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall zzzSetSystemCursor(struct tagCURSOR *a1, __int16 a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int16 v7; // dx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v11; // rdi
  __int64 v12; // rbx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v5 = 0LL;
  do
  {
    if ( *(_WORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + v5 + 23040) == a2 )
    {
      goto LABEL_5;
    }
    ++v4;
    v5 += 552LL;
  }
  while ( v4 < 0x13 );
  if ( v4 == 19 )
  {
    return 0;
  }
LABEL_5:
  if ( !(unsigned int)CheckWinstaAttributeAccess(16LL) )
  {
    return 0;
  }
  if ( (*((_DWORD *)a1 + 20) & 0x40) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1827);
    return 0;
  }
  v11 = *((_QWORD *)a1 + 6);
  v12 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 552LL * v4 + 23048);
  v13 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v13, v12, (__int64 *)BugCheckParameter3);
  zzzInternalSetSystemCursor(v11, v4, 0LL, 3LL);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v14);
  return 1;
}
