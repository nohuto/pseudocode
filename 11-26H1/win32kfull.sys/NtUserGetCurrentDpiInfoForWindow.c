/*
 * XREFs of NtUserGetCurrentDpiInfoForWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetCurrentDpiInfoForWindow(__int64 a1, volatile void *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // edi
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v9, 1LL);
  v4 = ValidateHwnd(a1);
  v6 = v4;
  v7 = 0;
  if ( v4 )
  {
    RtlCopyToUser(
      a2,
      (volatile void *)(*(_QWORD *)((*(_WORD *)(*(_QWORD *)(v4 + 40) + 286LL) != 0 ? 8 : 0) + v4 + 288) + 4LL),
      0x60uLL);
    v7 = 1;
  }
  UserSessionSwitchLeaveCrit(v5, v6);
  return v7;
}
