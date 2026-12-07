/*
 * XREFs of CleanupKeyboardLayouts
 * Callers:
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 * Callees:
 *     _lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()
 *     Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline
 *     HMAssignmentUnlock
 */

__int64 __fastcall CleanupKeyboardLayouts(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 result; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 15248) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    HMAssignmentUnlock((__int64 *)(UserSessionState + 15248), v5, v6);
  }
  if ( (unsigned int)Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline()
    && *(_QWORD *)(W32GetUserSessionState(v8, v7) + 15256) )
  {
    v9 = W32GetUserSessionState(v8, v7);
    HMAssignmentUnlock((__int64 *)(v9 + 15256), v10, v11);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 15720) )
  {
    v14 = W32GetUserSessionState(v13, v12);
    lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()(v15, *(_QWORD *)(v14 + 15720), v16);
  }
  result = W32GetUserSessionState(v13, v12);
  if ( *(_QWORD *)(result + 15280) )
  {
    v20 = W32GetUserSessionState(v19, v18);
    return lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()(v21, *(_QWORD *)(v20 + 15280), v22);
  }
  return result;
}
