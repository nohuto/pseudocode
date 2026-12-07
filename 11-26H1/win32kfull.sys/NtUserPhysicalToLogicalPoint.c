/*
 * XREFs of NtUserPhysicalToLogicalPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 */

BOOL NtUserPhysicalToLogicalPoint(HWND WindowHandle, LPPOINT Point)
{
  BOOL v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  struct tagPOINT v10; // rsi
  unsigned int v12; // eax
  struct tagPOINT ULong64FromUser; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  ULong64FromUser = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v14, 1LL);
  v7 = ValidateHwnd((__int64)WindowHandle);
  if ( v7 )
  {
    ULong64FromUser = (struct tagPOINT)RtlReadULong64FromUser(Point);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v8);
    v10 = 0LL;
    if ( (unsigned __int8)ShouldVirtualizeWindowRect(v7, CurrentThreadDpiAwarenessContext) )
    {
      v10 = ULong64FromUser;
    }
    TransformPointBetweenCoordinateSpaces((__int64)&ULong64FromUser, (__int64)&ULong64FromUser, v7, 0LL);
    if ( DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(v7 + 40) + 88LL), ULong64FromUser) )
    {
      v12 = W32GetCurrentThreadDpiAwarenessContext(v6);
      if ( (unsigned __int8)ShouldVirtualizeWindowRect(v7, v12) )
      {
        ULong64FromUser = v10;
      }
      RtlWriteULong64ToUser(Point, *(_QWORD *)&ULong64FromUser);
      v4 = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
