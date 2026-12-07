/*
 * XREFs of DelegateCoalescePointerMessage
 * Callers:
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     DelegateReleasePointerMessage
 * Callees:
 *     DelQEntry
 */

__int64 __fastcall DelegateCoalescePointerMessage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebp
  unsigned int v7; // ebx
  int v8; // esi
  __int64 UserSessionState; // rax
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned int v12; // ebx
  __int64 v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-18h]
  __int64 v16; // [rsp+28h] [rbp-10h]

  v5 = a2;
  v7 = -__CFSHR__(*(_DWORD *)(a3 + 100), 6);
  v8 = -__CFSHR__(*(_DWORD *)(a3 + 100), 7);
  if ( __CFSHR__(*(_DWORD *)(a3 + 100), 7) )
  {
    if ( !__CFSHR__(*(_DWORD *)(a3 + 100), 6) )
    {
      goto LABEL_3;
    }
  }
  else if ( __CFSHR__(*(_DWORD *)(a3 + 100), 6) )
  {
    goto LABEL_3;
  }
  if ( !(_DWORD)a2 )
  {
    return 0LL;
  }
LABEL_3:
  if ( *(_DWORD *)(a3 + 24) == 595 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  LODWORD(v16) = *(_DWORD *)(a3 + 24);
  LODWORD(v15) = v8;
  v10 = CTouchProcessor::DelegateCoalescePointerMessage(
          *(_QWORD *)(UserSessionState + 3248),
          *(_QWORD *)(a3 + 40),
          v5,
          v7,
          v15,
          v16);
  v12 = v10;
  if ( v5 && v10 )
  {
    v14 = *(_QWORD *)(a1 + 464);
    if ( *(_QWORD *)(v14 + 104) == a3 )
    {
      *(_QWORD *)(v14 + 104) = 0LL;
    }
    DelQEntry(*(_QWORD *)(a1 + 464) + 40LL, a3, 1LL, v11);
  }
  return v12;
}
