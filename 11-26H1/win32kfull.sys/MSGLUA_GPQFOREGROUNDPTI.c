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

void __fastcall MSGLUA_GPQFOREGROUNDPTI(struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]

  v5 = *(__int64 **)(W32GetUserSessionState(a1, a2, a3, a4) + 20056);
  v6 = *((_DWORD *)v5 + 2);
  v12 = *v5;
  v13 = v6;
  UserSessionState = W32GetUserSessionState(v7, v5, v8, v9);
  LODWORD(v11) = 1;
  EtwTraceUIPIInputError((__int64)a1, 0LL, *(_QWORD *)(UserSessionState + 20056), (__int64)&v12, v11);
}
