/*
 * XREFs of NtUserSetActiveProcessForMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?IsMonitorConnectedToInternalPanel@@YAHPEAUtagMONITOR@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     UserSetLastError
 *     xxxRefreshDisplayOrientation
 */

__int64 __fastcall NtUserSetActiveProcessForMonitor(unsigned int a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
  struct tagMONITOR *v4; // rdi
  const struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // r9
  int v10; // ecx
  unsigned __int64 ProcessInfo; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  _BYTE v16[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17; // [rsp+38h] [rbp-60h]
  _BYTE v18[24]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+58h] [rbp-40h]

  v2 = 0LL;
  v3 = a1;
  v4 = 0LL;
  UserSessionSwitchEnterCrit();
  v6 = PtiCurrent();
  LOBYTE(v8) = IAMThreadAccessGranted(v6, v7);
  if ( !v8 && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 168LL) )
  {
    v10 = 5;
LABEL_4:
    UserSetLastError(v10);
    goto LABEL_15;
  }
  if ( a2 )
  {
    v4 = (struct tagMONITOR *)ValidateHmonitor(a2);
    if ( !v4 )
    {
      v10 = 87;
      goto LABEL_4;
    }
  }
  CLockProcessByPid::CLockProcessByPid((__int64)v18, v3, 0x2000, v9, 1);
  if ( v19 && (ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v18)) != 0 )
  {
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v18);
    v16[0] = 0;
    v17 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v16, v12);
    if ( !v4 || (unsigned int)IsMonitorConnectedToInternalPanel(v4) )
    {
      v13 = *((_QWORD *)PtiCurrent() + 61);
      *(_QWORD *)(v13 + 5408) = ProcessInfo;
      xxxRefreshDisplayOrientation(v13, v14);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v16);
    v2 = 1LL;
  }
  else
  {
    UserSetLastError(87);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v18);
  }
LABEL_15:
  LeaveCrit();
  return v2;
}
