/*
 * XREFs of NtUserLogicalToPhysicalPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 */

BOOL NtUserLogicalToPhysicalPoint(HWND WindowHandle, LPPOINT lpPoint)
{
  BOOL v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  bool v10; // r14
  struct tagPOINT ULong64FromUser; // [rsp+70h] [rbp+18h] BYREF
  struct tagPOINT v13; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  ULong64FromUser = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v13, 1LL);
  v7 = ValidateHwnd((__int64)WindowHandle);
  if ( v7 )
  {
    ULong64FromUser = (struct tagPOINT)RtlReadULong64FromUser(lpPoint);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v8);
    if ( (unsigned __int8)ShouldVirtualizeWindowRect(v7, CurrentThreadDpiAwarenessContext) )
    {
      v13 = 0LL;
      TransformPointBetweenCoordinateSpaces((__int64)&v13, (__int64)&ULong64FromUser, v7, 0LL);
      v10 = DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(v7 + 40) + 88LL), v13);
    }
    else
    {
      v10 = DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(v7 + 40) + 88LL), ULong64FromUser);
      TransformPointBetweenCoordinateSpaces((__int64)&ULong64FromUser, (__int64)&ULong64FromUser, 0LL, v7);
    }
    if ( v10 )
    {
      RtlWriteULong64ToUser(lpPoint, *(_QWORD *)&ULong64FromUser);
      v4 = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
