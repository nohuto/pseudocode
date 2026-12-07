/*
 * XREFs of NtUserIsTouchWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _GetProp
 *     RtlWriteULongToUser
 *     SetLastNtError
 */

BOOL NtUserIsTouchWindow(HWND WindowHandle, PULONG Flags)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  __int64 v9; // r9
  int Prop; // eax
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  v6 = ValidateHwnd((__int64)WindowHandle);
  if ( v6 )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v7);
    Prop = GetProp(v6, *(unsigned __int16 *)(UserSessionState + 42530), 1LL, v9);
    LODWORD(v6) = (Prop & 0x10000) != 0;
    if ( (Prop & 0x10000) != 0 )
    {
      if ( Flags )
      {
        RtlWriteULongToUser(Flags, Prop & 0xFFFEFFFF);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
