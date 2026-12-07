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
  __int64 v8; // r8
  __int64 v9; // r9
  struct tagWND *v10; // rsi
  int v11; // edi
  struct tagMONITOR *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16[2]; // [rsp+30h] [rbp-58h] BYREF
  struct tagRECT v17; // [rsp+40h] [rbp-48h] BYREF
  volatile void *v18; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  va_list va1; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, volatile void *);
  v3 = v18;
  v17 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v16, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v16, v7, v8, v9);
  v10 = (struct tagWND *)ValidateHwnd(a1);
  v11 = 0;
  if ( v10 )
  {
    v12 = (struct tagMONITOR *)ValidateHmonitor(a2);
    if ( v12 && v3 )
    {
      _GetOwnerTransformedMonitorRect(v10, v12, a3, &v17);
      UserModePointer<tagRECT>::Write<tagRECT>((volatile void **)va, &v17);
      v11 = 1;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v16);
  UserSessionSwitchLeaveCrit(v14, v13);
  return v11;
}
