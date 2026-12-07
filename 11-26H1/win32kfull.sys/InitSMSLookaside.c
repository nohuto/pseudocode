/*
 * XREFs of InitSMSLookaside
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InitSMSLookaside()
{
  __int64 v0; // rbx
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8

  v0 = Win32AllocPagedLookasideList(136LL, 1634497365LL, 1836282709LL, 8LL);
  *(_QWORD *)(W32GetUserSessionState(v2, v1, v3) + 70456) = v0;
  return *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 70456) == 0LL ? 0xC0000017 : 0;
}
