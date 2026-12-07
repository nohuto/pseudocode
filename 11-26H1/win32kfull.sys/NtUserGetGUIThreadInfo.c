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
  __int64 v8; // r8
  _OWORD v10[4]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v11; // [rsp+80h] [rbp-18h]
  __int64 v13; // [rsp+B0h] [rbp+18h] BYREF

  memset_0(v10, 0, 0x48uLL);
  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL);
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
  LODWORD(v10[0]) = pgui->cbSize;
  LODWORD(v4) = GetGUIThreadInfo(v4, (__int64)v10, v8);
  if ( (_DWORD)v4 )
  {
    *(_OWORD *)&pgui->cbSize = v10[0];
    *(_OWORD *)&pgui->hwndFocus = v10[1];
    *(_OWORD *)&pgui->hwndMenuOwner = v10[2];
    *(_OWORD *)&pgui->hwndCaret = v10[3];
    *(_QWORD *)&pgui->rcCaret.right = v11;
  }
LABEL_7:
  UserSessionSwitchLeaveCrit(v6, v5);
  return (int)v4;
}
