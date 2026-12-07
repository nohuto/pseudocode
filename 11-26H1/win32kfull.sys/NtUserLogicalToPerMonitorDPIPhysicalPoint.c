/*
 * XREFs of NtUserLogicalToPerMonitorDPIPhysicalPoint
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

__int64 __fastcall NtUserLogicalToPerMonitorDPIPhysicalPoint(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // r14d
  struct tagPOINT v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  struct tagPOINT ULong64FromUser; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v15, 1LL);
  v4 = 0;
  if ( a1 )
  {
    v7 = ValidateHwnd(a1);
    if ( !v7 )
    {
      goto LABEL_15;
    }
  }
  else
  {
    v7 = 0LL;
  }
  ULong64FromUser = 0LL;
  ProbeForWrite(a2, 8uLL, 1u);
  ULong64FromUser = (struct tagPOINT)RtlReadULong64FromUser(a2);
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v8);
  if ( v7 )
  {
    if ( (unsigned __int8)ShouldVirtualizeWindowRect(v7, CurrentThreadDpiAwarenessContext) )
    {
      v15 = 0LL;
      TransformPointBetweenCoordinateSpaces((__int64)&v15, (__int64)&ULong64FromUser, v7, 0LL);
      v10 = (struct tagPOINT)v15;
    }
    else
    {
      v10 = ULong64FromUser;
    }
    if ( !DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(v7 + 40) + 88LL), v10) )
    {
      goto LABEL_13;
    }
    v15 = GuessMonitorOverrideForCoordinateConversions(*(_QWORD *)&ULong64FromUser, *(unsigned int *)(v11 + 288), 0LL);
    v12 = *(unsigned int *)(*(_QWORD *)(v7 + 40) + 288LL);
  }
  else
  {
    v15 = GuessMonitorOverrideForCoordinateConversions(
            *(_QWORD *)&ULong64FromUser,
            CurrentThreadDpiAwarenessContext,
            0LL);
    v12 = CurrentThreadDpiAwarenessContext;
  }
  LogicalToPhysicalDPIPoint((__int64)&ULong64FromUser, (__int64)&ULong64FromUser, v12, (__int64)&v15);
  v4 = 1;
LABEL_13:
  if ( v4 == 1 )
  {
    RtlWriteULong64ToUser(a2, *(_QWORD *)&ULong64FromUser);
    v4 = 1;
  }
LABEL_15:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
