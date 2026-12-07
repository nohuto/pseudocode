/*
 * XREFs of NtUserGetWindowDisplayAffinity
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _IsTopLevelWindow
 *     GetDisplayAffinity
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetWindowDisplayAffinity(__int64 a1, _DWORD *a2)
{
  int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r9
  int v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  v10 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v11, 1LL);
  v5 = ValidateHwnd(a1);
  if ( v5 )
  {
    if ( IsTopLevelWindow(v5) )
    {
      GetDisplayAffinity(v8, &v10);
      v4 = 1;
      RtlWriteULongToUser(a2, v10);
    }
    else
    {
      UserSetLastError(87);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v4;
}
