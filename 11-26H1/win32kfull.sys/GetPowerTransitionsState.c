/*
 * XREFs of GetPowerTransitionsState
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPowerTransitionsState(_OWORD *a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(UserSessionState + 43520)) )
  {
    __int2c();
  }
  result = W32GetUserSessionState(v6, v5, v7);
  *a1 = *(_OWORD *)(result + 2740);
  a1[1] = *(_OWORD *)(result + 2756);
  a1[2] = *(_OWORD *)(result + 2772);
  a1[3] = *(_OWORD *)(result + 2788);
  return result;
}
