/*
 * XREFs of IsPointerPrimary
 * Callers:
 *     xxxHandleMenuMessages
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPointerPrimary(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // di
  __int64 v3; // rbx
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax

  v2 = a2;
  v3 = a1 + 1208;
  UserSessionState = W32GetUserSessionState(a1, a2);
  result = CTouchProcessor::GetThreadPointerData(*(_QWORD *)(UserSessionState + 3248), v3, v2, 0LL, 0LL, 0LL);
  v8 = result;
  if ( result )
  {
    v9 = W32GetUserSessionState(v7, v6);
    return CTouchProcessor::IsPointerPrimary(*(_QWORD *)(v9 + 3248), v8);
  }
  return result;
}
