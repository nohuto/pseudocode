/*
 * XREFs of ?MSGLUA_GPQFOREGROUNDPTI@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     EditionIsGpqForegroundAccessibleCurrent
 *     EditionIsGpqForegroundAccessibleExplicit
 * Callees:
 *     <none>
 */

void __fastcall MSGLUA_GPQFOREGROUNDPTI(struct tagTHREADINFO *a1, __int64 a2)
{
  __int64 *v3; // rdx
  int v4; // eax
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+38h] [rbp-10h]

  v3 = *(__int64 **)(W32GetUserSessionState(a1, a2) + 20056);
  v4 = *((_DWORD *)v3 + 2);
  v8 = *v3;
  v9 = v4;
  UserSessionState = W32GetUserSessionState(v5, v3);
  LODWORD(v7) = 1;
  EtwTraceUIPIInputError((__int64)a1, 0LL, *(_QWORD *)(UserSessionState + 20056), (__int64)&v8, v7);
}
