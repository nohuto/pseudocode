/*
 * XREFs of FeedbackSetWindowSetting
 * Callers:
 *     NtUserSetWindowFeedbackSetting
 * Callees:
 *     _GetProp
 *     InternalSetProp
 */

__int64 __fastcall FeedbackSetWindowSetting(__int64 a1, int a2, __int64 a3)
{
  int v4; // esi
  int v5; // edi
  char v6; // bl
  __int64 UserSessionState; // rax
  __int64 v8; // r9
  int Prop; // eax
  __int64 v10; // r8
  int v11; // edx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rax

  v4 = a3;
  v5 = 1 << a2;
  v6 = a2;
  UserSessionState = W32GetUserSessionState(a2, a2, a3);
  Prop = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42534), 1LL, v8);
  v11 = 0x10000 << v6;
  v12 = ~v5 & ((0x10000 << v6) | Prop);
  v13 = v5 | v12;
  if ( !v4 )
  {
    v13 = v12;
  }
  v14 = W32GetUserSessionState(~v5, v11, v10);
  InternalSetProp(a1, *(unsigned __int16 *)(v14 + 42534), v13, 5LL);
  return 1LL;
}
