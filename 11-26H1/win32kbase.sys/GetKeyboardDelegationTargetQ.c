/*
 * XREFs of GetKeyboardDelegationTargetQ
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     PtiFromThreadId
 */

__int64 __fastcall GetKeyboardDelegationTargetQ(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // ecx
  __int64 v5; // rax

  v3 = 0LL;
  v4 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20768) + 4LL);
  if ( v4 )
  {
    v5 = PtiFromThreadId(v4);
    if ( v5 )
    {
      return *(_QWORD *)(v5 + 464);
    }
  }
  return v3;
}
