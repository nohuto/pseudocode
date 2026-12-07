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
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  tagCURSORINFO v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  memset(&v11, 0, sizeof(v11));
  v2 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL);
  if ( (unsigned int)CheckWinstaAttributeAccess(2LL)
    && ((v6 = v13, !*(_QWORD *)(v13 + 488))
     || *(_QWORD *)(v6 + 488) == *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20312)) )
  {
    _GetCursorInfo(&v11);
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(pci, 0x18uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    if ( pci->cbSize == 24 )
    {
      *pci = v11;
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
  UserSessionSwitchLeaveCrit(v9, v8);
  return v2;
}
