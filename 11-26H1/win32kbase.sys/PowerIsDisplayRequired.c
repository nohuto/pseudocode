/*
 * XREFs of PowerIsDisplayRequired
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerIsDisplayIdleExpired
 * Callees:
 *     ?GetGlobalTickCountWithSequence@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@PEA_K@Z
 */

__int64 __fastcall PowerIsDisplayRequired(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 UserSessionState; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v10 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v8 = W32GetUserSessionState(v6, v5, v7);
  CInputGlobals::GetGlobalTickCountWithSequence(*(unsigned __int64 **)(v8 + 3048), 0, &v10);
  if ( v10 > *(_QWORD *)(UserSessionState + 2840) )
  {
    LOBYTE(v3) = *(_DWORD *)(UserSessionState + 2872) > 0;
  }
  return v3;
}
