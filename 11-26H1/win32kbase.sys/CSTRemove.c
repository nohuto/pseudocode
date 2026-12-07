/*
 * XREFs of CSTRemove
 * Callers:
 *     VideoPortCallout
 * Callees:
 *     <none>
 */

__int64 __fastcall CSTRemove(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // edi
  __int64 UserSessionState; // rax

  v3 = 0LL;
  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  while ( (unsigned int)v3 < 0x1E )
  {
    if ( *(_QWORD *)(UserSessionState + 24 * v3 + 72560) == a2 && *(_DWORD *)(UserSessionState + 24 * v3 + 72576) == v5 )
    {
      *(_QWORD *)(UserSessionState + 24 * v3 + 72560) = 0LL;
      *(_DWORD *)(UserSessionState + 24 * v3 + 72576) = 0;
      return 1LL;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  return 0LL;
}
