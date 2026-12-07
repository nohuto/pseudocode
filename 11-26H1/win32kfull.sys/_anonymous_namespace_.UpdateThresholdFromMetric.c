/*
 * XREFs of _anonymous_namespace_::UpdateThresholdFromMetric
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 * Callees:
 *     UpdateWinIniInt
 */

char __fastcall anonymous_namespace_::UpdateThresholdFromMetric(
        char a1,
        _BYTE *a2,
        _BYTE *a3,
        char a4,
        unsigned __int8 a5,
        int a6)
{
  __int64 UserSessionState; // rax
  __int64 v9; // rcx

  LOBYTE(UserSessionState) = a4;
  if ( a1 )
  {
    LOBYTE(UserSessionState) = (unsigned int)UpdateWinIniInt(0LL, 0xCu, a4, a5) != 0;
    *a2 = UserSessionState;
    *a3 = UserSessionState;
  }
  if ( *a3 )
  {
    UserSessionState = W32GetUserSessionState(a1, (_DWORD)a2, a3);
    v9 = *(_QWORD *)(UserSessionState + 64568);
    *(_BYTE *)(v9 + 4LL * a6) = a5;
    *(_BYTE *)(v9 + 4LL * a6 + 1) = a5;
    *(_BYTE *)(v9 + 4LL * a6 + 2) = a5;
    *(_BYTE *)(v9 + 4LL * a6 + 3) = a5;
  }
  return UserSessionState;
}
