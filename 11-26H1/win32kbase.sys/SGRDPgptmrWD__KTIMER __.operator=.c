/*
 * XREFs of ??4?$SGRDPgptmrWD@PEAU_KTIMER@@@@QEAAAEAPEAU_KTIMER@@AEBQEAU1@@Z
 * Callers:
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 *     xxxRemoteConnect
 * Callees:
 *     <none>
 */

__int64 __fastcall SGRDPgptmrWD<_KTIMER *>::operator=(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  v2 = *a2;
  *(_QWORD *)(W32GetUserSessionState(a1, a2) + 70312) = v2;
  return W32GetUserSessionState(v4, v3) + 70312;
}
