/*
 * XREFs of RIMOnProcessDestroy
 * Callers:
 *     DestroyProcessInfo
 * Callees:
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RIMUnregisterCurrentProcessForInput
 */

__int64 __fastcall RIMOnProcessDestroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *i; // rax
  __int64 v12; // rax
  __int64 v13; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v8 = (_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 112);
  for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
  {
    if ( i[2] == a1 )
    {
      *((_BYTE *)i - 6) = 1;
    }
  }
  v12 = W32GetUserSessionState(v9, v8, v10);
  RIMUnlockExclusive((unsigned __int64 *)(v12 + 48));
  return RIMUnregisterCurrentProcessForInput(v13);
}
