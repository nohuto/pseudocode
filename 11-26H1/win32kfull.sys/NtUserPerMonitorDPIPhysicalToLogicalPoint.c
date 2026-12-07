/*
 * XREFs of NtUserPerMonitorDPIPhysicalToLogicalPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserPerMonitorDPIPhysicalToLogicalPoint(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // esi
  __int64 v8; // r8
  struct tagPOINT ULong64FromUser; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v11, 1LL);
  if ( !a1 || (a1 = ValidateHwnd(a1)) != 0 )
  {
    ULong64FromUser = 0LL;
    ProbeForWrite(a2, 8uLL, 1u);
    ULong64FromUser = (struct tagPOINT)RtlReadULong64FromUser(a2);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v6);
    if ( a1 )
    {
      ShouldVirtualizeWindowRect(a1, CurrentThreadDpiAwarenessContext);
      v11 = GuessMonitorOverrideForCoordinateConversions(
              *(_QWORD *)&ULong64FromUser,
              *(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL),
              1LL);
      PhysicalToLogicalDPIPoint(
        (__int64)&ULong64FromUser,
        (__int64)&ULong64FromUser,
        *(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL),
        (__int64)&v11);
      LODWORD(a1) = DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(a1 + 40) + 88LL), ULong64FromUser);
    }
    else
    {
      v11 = GuessMonitorOverrideForCoordinateConversions(
              *(_QWORD *)&ULong64FromUser,
              CurrentThreadDpiAwarenessContext,
              1LL);
      PhysicalToLogicalDPIPoint(
        (__int64)&ULong64FromUser,
        (__int64)&ULong64FromUser,
        CurrentThreadDpiAwarenessContext,
        (__int64)&v11);
      LODWORD(a1) = 1;
      v8 = (__int64)ULong64FromUser;
    }
    if ( (_DWORD)a1 )
    {
      RtlWriteULong64ToUser(a2, v8);
      LODWORD(a1) = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return (int)a1;
}
