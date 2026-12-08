/*
 * XREFs of NtUserTransformPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     IsValidKernelDpiAwarenessContext
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserTransformPoint(_QWORD *a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 ULong64FromUser; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  __int64 v16; // [rsp+48h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-18h] BYREF

  v8 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v17, 1LL);
  v15 = 0LL;
  v16 = 0LL;
  if ( IsValidKernelDpiAwarenessContext(a2, v9) && IsValidKernelDpiAwarenessContext(a3, v10) )
  {
    ULong64FromUser = RtlReadULong64FromUser(a1);
    v15 = ULong64FromUser;
    if ( a4 && (a2 & 0xF) == 2 )
    {
      v16 = ValidateHmonitor(a4);
      ULong64FromUser = v15;
    }
    if ( !v16 )
    {
      v16 = GuessMonitorOverrideForCoordinateConversions(ULong64FromUser, a3, 0LL);
    }
    LogicalToPhysicalDPIPoint((__int64)&v15, (__int64)&v15, a3, (__int64)&v16);
    PhysicalToLogicalDPIPoint((__int64)&v15, (__int64)&v15, a2, (__int64)&v16);
    RtlWriteULong64ToUser(a1, v15);
  }
  else
  {
    v8 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v8;
}
