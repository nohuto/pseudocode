/*
 * XREFs of ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 * Callers:
 *     NtUserImpersonateDdeClientWindow
 *     ValidateDDEConvPair
 *     xxxDDETrackGetMessageHook
 *     xxxDDETrackPostHook
 *     xxxDDETrackSendHook
 * Callees:
 *     _GetProp
 */

struct tagDDECONV *__fastcall FindDdeConv(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v7; // r9
  struct tagDDECONV *result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  for ( result = (struct tagDDECONV *)GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42520), 1LL, v7);
        result && *((struct tagWND **)result + 6) != a2;
        result = (struct tagDDECONV *)*((_QWORD *)result + 3) )
  {
    ;
  }
  return result;
}
