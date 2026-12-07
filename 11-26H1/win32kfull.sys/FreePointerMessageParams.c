/*
 * XREFs of FreePointerMessageParams
 * Callers:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 * Callees:
 *     <none>
 */

void __fastcall FreePointerMessageParams(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v6; // r8

  if ( *(_DWORD *)(a1 + 24) != 595 )
  {
    if ( *(_DWORD *)(a1 + 96) )
    {
      UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
      v6 = 3LL;
    }
    else
    {
      UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
      v6 = 2LL;
    }
    CTouchProcessor::UnreferenceMsgDataExternal(*(_QWORD *)(UserSessionState + 3248), *(_QWORD *)(a1 + 40), v6, a1);
  }
}
