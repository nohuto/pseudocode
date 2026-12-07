/*
 * XREFs of ?UninitializeBaseWppLog@@YAXXZ
 * Callers:
 *     ?InitializeWppLogging@@YAJPEAU_DRIVER_OBJECT@@@Z
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall UninitializeBaseWppLog(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 70512) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, *(RECORDER_LOG *)(UserSessionState + 70512));
    *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 70512) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20504) )
  {
    v13 = W32GetUserSessionState(v11, v10, v12);
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, *(RECORDER_LOG *)(v13 + 20504));
    *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 20504) = 0LL;
  }
}
