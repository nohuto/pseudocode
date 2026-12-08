/*
 * XREFs of NtUserGetGUIThreadInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _GetGUIThreadInfo
 *     memset_0
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserGetGUIThreadInfo(ULONG idThread, PGUITHREADINFO pgui)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcessWow64Process; // rax
  _OWORD v9[4]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v10; // [rsp+80h] [rbp-18h]
  __int64 v12; // [rsp+B0h] [rbp+18h] BYREF

  memset_0(v9, 0, 0x48uLL);
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  if ( idThread )
  {
    v4 = (_QWORD *)PtiFromThreadId(idThread);
    if ( !v4 )
    {
      UserSetLastError(87);
      goto LABEL_7;
    }
  }
  else
  {
    v4 = 0LL;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForWrite(pgui, 0x48uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
  LODWORD(v9[0]) = pgui->cbSize;
  LODWORD(v4) = GetGUIThreadInfo(v4, (__int64)v9);
  if ( (_DWORD)v4 )
  {
    *(_OWORD *)&pgui->cbSize = v9[0];
    *(_OWORD *)&pgui->hwndFocus = v9[1];
    *(_OWORD *)&pgui->hwndMenuOwner = v9[2];
    *(_OWORD *)&pgui->hwndCaret = v9[3];
    *(_QWORD *)&pgui->rcCaret.right = v10;
  }
LABEL_7:
  UserSessionSwitchLeaveCrit(v6, v5);
  return (int)v4;
}
