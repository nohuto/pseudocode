/*
 * XREFs of NtUserGetOwnerTransformedMonitorRect
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@UtagRECT@@@?$UserModePointer@UtagRECT@@@@QEAAXAEBUtagRECT@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_GetOwnerTransformedMonitorRect@@YAXPEAUtagWND@@PEAUtagMONITOR@@HPEAUtagRECT@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     __security_check_cookie
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 NtUserGetOwnerTransformedMonitorRect(__int64 a1, __int64 a2, int a3, ...)
{
  volatile void *v3; // rbx
  __int64 v7; // rdx
  struct tagWND *v8; // rsi
  int v9; // edi
  struct tagMONITOR *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14[2]; // [rsp+30h] [rbp-58h] BYREF
  struct tagRECT v15; // [rsp+40h] [rbp-48h] BYREF
  volatile void *v16; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  va_list va1; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, volatile void *);
  v3 = v16;
  v15 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v14, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v14, v7);
  v8 = (struct tagWND *)ValidateHwnd(a1);
  v9 = 0;
  if ( v8 )
  {
    v10 = (struct tagMONITOR *)ValidateHmonitor(a2);
    if ( v10 && v3 )
    {
      _GetOwnerTransformedMonitorRect(v8, v10, a3, &v15);
      UserModePointer<tagRECT>::Write<tagRECT>((volatile void **)va, &v15);
      v9 = 1;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
  UserSessionSwitchLeaveCrit(v12, v11);
  return v9;
}
