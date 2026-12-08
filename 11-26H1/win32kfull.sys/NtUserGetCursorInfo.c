/*
 * XREFs of NtUserGetCursorInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_GetCursorInfo@@YAXPEAUtagCURSORINFO@@@Z
 *     CheckWinstaAttributeAccess
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserGetCursorInfo(PCURSORINFO pci)
{
  BOOL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  tagCURSORINFO v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  memset(&v10, 0, sizeof(v10));
  v2 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  if ( (unsigned int)CheckWinstaAttributeAccess(2LL)
    && ((v5 = v12, !*(_QWORD *)(v12 + 488))
     || *(_QWORD *)(v5 + 488) == *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20312)) )
  {
    _GetCursorInfo(&v10);
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(pci, 0x18uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    if ( pci->cbSize == 24 )
    {
      *pci = v10;
    }
    else
    {
      UserSetLastError(87);
      v2 = 0;
    }
  }
  else
  {
    v2 = 0;
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v2;
}
