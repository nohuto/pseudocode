/*
 * XREFs of NtUserGetProcessUIContextInformation
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSetLastError
 *     W32GetCurrentWin32kSessionId
 */

NTSTATUS NtUserGetProcessUIContextInformation(HANDLE ProcessHandle, PPROCESS_UICONTEXT_INFORMATION UIContext)
{
  PVOID v4; // rsi
  NTSTATUS v5; // edi
  __int64 v6; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // r8
  NTSTATUS v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int ProcessSessionId; // ebx
  int v13; // ecx
  __int64 ProcessWin32Process; // rax
  BOOL v15; // ecx
  __int64 Source; // [rsp+60h] [rbp+8h] BYREF
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF
  PVOID v19; // [rsp+78h] [rbp+20h]

  v4 = 0LL;
  v19 = 0LL;
  Source = 0LL;
  v5 = STATUS_WAIT_1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&Object, 1LL);
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    v8 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
  }
  else
  {
    Object = 0LL;
    v9 = ObReferenceObjectByHandle(ProcessHandle, 0x1000u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
    v4 = Object;
    v19 = Object;
    if ( v9 < 0 )
    {
      UserSetLastError(87);
      v5 = 0;
      goto LABEL_19;
    }
    ProcessSessionId = PsGetProcessSessionIdEx((__int64)Object);
    if ( ProcessSessionId != (unsigned int)W32GetCurrentWin32kSessionId() )
    {
      v13 = 87;
      goto LABEL_16;
    }
    ProcessWin32Process = PsGetProcessWin32Process((__int64)v4);
    v8 = ProcessWin32Process;
    if ( ProcessWin32Process )
    {
      v8 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
    }
  }
  if ( v8 && (*(_DWORD *)(v8 + 12) & 0x21) != 0 )
  {
    Source = (*(_DWORD *)(v8 + 808) >> 4) & 3LL;
    v15 = (*(_BYTE *)(v8 + 808) & 0x40) != 0;
    HIDWORD(Source) = v15;
    if ( (*(_DWORD *)(v8 + 808) & 0x100LL) != 0 )
    {
      HIDWORD(Source) = v15 | 2;
    }
    RtlCopyToUser(UIContext, &Source, 8uLL);
    goto LABEL_17;
  }
  v13 = 1471;
LABEL_16:
  UserSetLastError(v13);
  v5 = 0;
LABEL_17:
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
LABEL_19:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v5;
}
