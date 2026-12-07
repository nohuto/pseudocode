/*
 * XREFs of ??4?$SGRDPgptiTSRequest@PEAUtagTHREADINFO@@@@QEAAAEAPEAUtagTHREADINFO@@AEBQEAU1@@Z
 * Callers:
 *     NtUserRemoteConnect
 * Callees:
 *     <none>
 */

__int64 __fastcall SGRDPgptiTSRequest<tagTHREADINFO *>::operator=(int a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8

  v3 = *a2;
  *(_QWORD *)(W32GetUserSessionState(a1, (_DWORD)a2, a3) + 69816) = v3;
  return W32GetUserSessionState(v5, v4, v6) + 69816;
}
