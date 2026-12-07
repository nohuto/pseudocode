/*
 * XREFs of GetPenHoldTime
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadPointerDevicePenSettings@@YAHXZ
 */

__int64 __fastcall GetPenHoldTime(int a1, int a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 result; // rax
  __int64 v9; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( !*(_DWORD *)(UserSessionState + 19392) && !(unsigned int)LoadPointerDevicePenSettings(v4, v3, v6, v7) )
  {
    return *(unsigned int *)(*(_QWORD *)(UserSessionState + 19400) + 88LL);
  }
  v9 = *(_QWORD *)(UserSessionState + 19400);
  result = *(unsigned int *)(v9 + 92);
  if ( (_DWORD)result == -1 )
  {
    return *(unsigned int *)(v9 + 88);
  }
  return result;
}
