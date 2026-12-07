/*
 * XREFs of NtUserGetDisplayAutoRotationPreferencesByProcessId
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetDisplayAutoRotationPreferencesByProcessId(unsigned int a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // r9
  int v7; // edi
  int v8; // ecx
  unsigned __int64 ProcessInfo; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE v13[24]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v14; // [rsp+58h] [rbp-40h]
  __int64 v15; // [rsp+B8h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v15, 1LL);
  CLockProcessByPid::CLockProcessByPid((__int64)v13, a1, 4096, v6, 1);
  v7 = 0;
  if ( v14 )
  {
    ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v13);
    if ( ProcessInfo )
    {
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v13);
      RtlWriteULongToUser(a2, *(_DWORD *)(ProcessInfo + 896));
      RtlWriteULongToUser(a3, 0);
      v7 = 1;
      goto LABEL_7;
    }
    v8 = 5;
  }
  else
  {
    v8 = 87;
  }
  UserSetLastError(v8);
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v13);
LABEL_7:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v7;
}
