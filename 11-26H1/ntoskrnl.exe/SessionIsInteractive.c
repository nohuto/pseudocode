/*
 * XREFs of SessionIsInteractive
 * Callers:
 *     NtSetThreadExecutionState
 *     PopPowerRequestCreateCommon
 * Callees:
 *     PsGetServerSiloGlobals
 *     PsGetSiloBySessionId
 */

bool __fastcall SessionIsInteractive(unsigned int a1)
{
  __int64 v2; // rdx
  bool result; // al
  int v4; // eax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  result = 0;
  if ( a1 != -1 && (int)PsGetSiloBySessionId(a1, &v5) >= 0 )
  {
    if ( a1 != **((_DWORD **)PsGetServerSiloGlobals(v5) + 161) )
    {
      return 1;
    }
    v4 = v2 ? *(_DWORD *)(*((_QWORD *)PsGetServerSiloGlobals(v2) + 161) + 4LL) : SharedUserData.ActiveConsoleId;
    if ( a1 == v4 )
    {
      return 1;
    }
  }
  return result;
}
