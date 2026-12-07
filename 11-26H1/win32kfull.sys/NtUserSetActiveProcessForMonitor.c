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
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // r9
  int v12; // ecx
  unsigned __int64 ProcessInfo; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  _BYTE v22[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v23; // [rsp+38h] [rbp-60h]
  _BYTE v24[24]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v25; // [rsp+58h] [rbp-40h]

  v2 = 0LL;
  v3 = a1;
  v4 = 0LL;
  UserSessionSwitchEnterCrit();
  v6 = PtiCurrent();
  LOBYTE(v10) = IAMThreadAccessGranted(v6, v7, v8, v9);
  if ( !v10 && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 168LL) )
  {
    v12 = 5;
LABEL_4:
    UserSetLastError(v12);
    goto LABEL_15;
  }
  if ( a2 )
  {
    v4 = (struct tagMONITOR *)ValidateHmonitor(a2);
    if ( !v4 )
    {
      v12 = 87;
      goto LABEL_4;
    }
  }
  CLockProcessByPid::CLockProcessByPid((__int64)v24, v3, 0x2000, v11, 1);
  if ( v25 && (ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v24)) != 0 )
  {
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v24);
    v22[0] = 0;
    v23 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v22, v14, v15, v16);
    if ( !v4 || (unsigned int)IsMonitorConnectedToInternalPanel(v4) )
    {
      v17 = *((_QWORD *)PtiCurrent() + 61);
      *(_QWORD *)(v17 + 5408) = ProcessInfo;
      xxxRefreshDisplayOrientation(v17, v18, v19, v20);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v22);
    v2 = 1LL;
  }
  else
  {
    UserSetLastError(87);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v24);
  }
LABEL_15:
  LeaveCrit();
  return v2;
}
