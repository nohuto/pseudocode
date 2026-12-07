/*
 * XREFs of ?GetAdaptiveSessionContext@@YAXPEAU_PO_ADAPTIVE_SESSION_CONTEXT@@@Z
 * Callers:
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     PowerConnectionEvent
 * Callees:
 *     ?GetGlobalTickCount@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 */

void __fastcall GetAdaptiveSessionContext(struct _PO_ADAPTIVE_SESSION_CONTEXT *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v8 = W32GetUserSessionState(v6, v5, v7);
  *(_QWORD *)a1 = CInputGlobals::GetLastInputTime(*(PULONG_PTR *)(v8 + 3048));
  v12 = W32GetUserSessionState(v10, v9, v11);
  *((_QWORD *)a1 + 1) = CInputGlobals::GetGlobalTickCount(*(unsigned __int64 **)(v12 + 3048), 0);
  *((_QWORD *)a1 + 2) = *(_QWORD *)(UserSessionState + 2832);
  *((_DWORD *)a1 + 6) = *(_DWORD *)(UserSessionState + 2880);
}
