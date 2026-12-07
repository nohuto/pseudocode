/*
 * XREFs of rimRemoveFromObTrackList
 * Callers:
 *     RawInputManagerObjectDelete
 *     RIMUnregisterForInput
 * Callees:
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

void __fastcall rimRemoveFromObTrackList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v7 = (_QWORD *)(a1 + 16);
  v8 = *v7;
  if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v9 = (_QWORD *)v7[1], (_QWORD *)*v9 != v7) )
  {
    __fastfail(3u);
  }
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  v7[1] = v7;
  *v7 = v7;
  v10 = W32GetUserSessionState(v8, v5, v6);
  RIMUnlockExclusive((unsigned __int64 *)(v10 + 48));
}
