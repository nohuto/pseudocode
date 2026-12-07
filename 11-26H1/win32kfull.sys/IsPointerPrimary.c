/*
 * XREFs of IsPointerPrimary
 * Callers:
 *     xxxHandleMenuMessages
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPointerPrimary(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // di
  __int64 v5; // rbx
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rax

  v4 = a2;
  v5 = a1 + 1208;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  result = CTouchProcessor::GetThreadPointerData(*(_QWORD *)(UserSessionState + 3248), v5, v4, 0LL, 0LL, 0LL);
  v12 = result;
  if ( result )
  {
    v13 = W32GetUserSessionState(v9, v8, v10, v11);
    return CTouchProcessor::IsPointerPrimary(*(_QWORD *)(v13 + 3248), v12);
  }
  return result;
}
