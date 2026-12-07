/*
 * XREFs of DelegateChainingResetAndCoalescePointerMessage
 * Callers:
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DelegateChainingResetAndCoalescePointerMessage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  int v6; // ebx
  __int64 UserSessionState; // rax
  __int64 v9; // [rsp+20h] [rbp-18h]
  __int64 v10; // [rsp+28h] [rbp-10h]

  v5 = -__CFSHR__(*(_DWORD *)(a3 + 100), 6);
  v6 = -__CFSHR__(*(_DWORD *)(a3 + 100), 7);
  if ( *(_DWORD *)(a3 + 24) == 595 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  LODWORD(v10) = *(_DWORD *)(a3 + 24);
  LODWORD(v9) = v6;
  return CTouchProcessor::DelegateChainingResetAndCoalescePointerMessage(
           *(_QWORD *)(UserSessionState + 3248),
           *(_QWORD *)(a3 + 40),
           0LL,
           v5,
           v9,
           v10);
}
