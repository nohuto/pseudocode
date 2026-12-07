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
  unsigned int v9; // edx
  __int64 v10; // r8
  unsigned int v11; // edx
  __int64 v12; // r8
  __int64 ULong64FromUser; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // [rsp+40h] [rbp-28h] BYREF
  __int64 v18; // [rsp+48h] [rbp-20h] BYREF
  __int64 v19; // [rsp+50h] [rbp-18h] BYREF

  v8 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v19, 1LL);
  v17 = 0LL;
  v18 = 0LL;
  if ( IsValidKernelDpiAwarenessContext(a2, v9, v10) && IsValidKernelDpiAwarenessContext(a3, v11, v12) )
  {
    ULong64FromUser = RtlReadULong64FromUser(a1);
    v17 = ULong64FromUser;
    if ( a4 && (a2 & 0xF) == 2 )
    {
      v18 = ValidateHmonitor(a4);
      ULong64FromUser = v17;
    }
    if ( !v18 )
    {
      v18 = GuessMonitorOverrideForCoordinateConversions(ULong64FromUser, a3, 0LL);
    }
    LogicalToPhysicalDPIPoint((__int64)&v17, (__int64)&v17, a3, (__int64)&v18);
    PhysicalToLogicalDPIPoint((__int64)&v17, (__int64)&v17, a2, (__int64)&v18);
    RtlWriteULong64ToUser(a1, v17);
  }
  else
  {
    v8 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v8;
}
