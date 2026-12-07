/*
 * XREFs of ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 * Callers:
 *     ??0CLockProcessByPid@@QEAA@PEAXW4LockProcessOptions@@_K@Z
 *     ?CitpSetViewEngagementInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     _RegisterLogonProcess
 *     DestroyProcessInfo
 *     NtMITSetInputDelegationMode
 *     NtUserCheckProcessSession
 *     NtUserSetProcessLaunchForegroundPolicy
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HasPrivilege
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall CLockProcessByPid::CLockProcessByPid(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6)
{
  _QWORD *v6; // rdi
  int ProcessSessionId; // esi
  void *v9; // rcx
  __int64 v10; // rdx
  NTSTATUS v11; // r14d
  __int64 ProcessSequenceNumber; // rax
  bool v13; // al
  ULONG v14; // edx
  NTSTATUS v15; // eax
  int v16; // eax
  struct tagTHREADINFO *v17; // rax
  PEPROCESS Process; // [rsp+60h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+28h] BYREF

  v6 = (_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 20) = a5;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 12) = a3;
  *(_DWORD *)(a1 + 16) = 512;
  *(_QWORD *)(a1 + 24) = 0LL;
  ProcessSessionId = -1;
  *(_DWORD *)(a1 + 40) = -1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  v9 = *(void **)a1;
  Process = 0LL;
  Handle = 0LL;
  v11 = PsLookupProcessByProcessId(v9, &Process);
  if ( v11 >= 0 )
  {
    ProcessSessionId = PsGetProcessSessionIdEx((__int64)Process);
  }
  else
  {
    Process = 0LL;
  }
  *(_DWORD *)(a1 + 8) = v11;
  if ( v11 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (unsigned int)W32GetCurrentWin32kSessionId() != ProcessSessionId )
    {
      *(_DWORD *)(a1 + 8) = -1073740715;
    }
    if ( (*(_DWORD *)(a1 + 20) & 2) != 0 )
    {
      ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)Process);
      if ( a6 != ProcessSequenceNumber )
      {
        *(_DWORD *)(a1 + 8) = -1073741811;
      }
    }
    if ( (*(_DWORD *)(a1 + 20) & 4) != 0 && (unsigned __int8)PsGetProcessExitProcessCalled((__int64)Process) )
    {
      *(_DWORD *)(a1 + 8) = -1073741558;
    }
    if ( *(int *)(a1 + 8) < 0 )
    {
      goto LABEL_21;
    }
    if ( !*(_DWORD *)(a1 + 12) )
    {
      goto LABEL_19;
    }
    v13 = HasPrivilege(20LL, v10);
    v14 = *(_DWORD *)(a1 + 16) & 0xFFFFFBFF;
    if ( !v13 )
    {
      v14 = *(_DWORD *)(a1 + 16);
    }
    v15 = ObOpenObjectByPointer(Process, v14, 0LL, *(_DWORD *)(a1 + 12), (POBJECT_TYPE)PsProcessType, !v13, &Handle);
    *(_DWORD *)(a1 + 8) = v15;
    if ( v15 < 0 )
    {
LABEL_21:
      ObfDereferenceObject(Process);
    }
    else
    {
LABEL_19:
      *(_QWORD *)(a1 + 24) = Process;
      *(_QWORD *)(a1 + 32) = Handle;
      v16 = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(a1 + 40) = ProcessSessionId;
      if ( (v16 & 8) != 0 )
      {
        v17 = PtiCurrent();
        *v6 = *((_QWORD *)v17 + 47);
        *((_QWORD *)v17 + 47) = v6;
        v6[2] = _lambda_02739f59c5c72c5f20f913f1c43e5320_::_lambda_invoker_cdecl_;
        v6[1] = a1;
      }
    }
  }
  return a1;
}
