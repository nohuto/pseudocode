/*
 * XREFs of HandleInputThreadDeactivated
 * Callers:
 *     UserDeactivateMITInputProcessing
 * Callees:
 *     ?HandleInputThreadStateChange@CBaseInput@@QEAAXW4InputThreadState@@@Z
 */

__int64 __fastcall HandleInputThreadDeactivated(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rdi

  result = W32GetUserSessionState(a1, a2, a3);
  v5 = result + 3104;
  v6 = result + 3248;
  while ( v5 != v6 )
  {
    result = CBaseInput::HandleInputThreadStateChange(*(_QWORD *)(v5 + 24), 1LL, v4);
    v5 += 48LL;
  }
  return result;
}
