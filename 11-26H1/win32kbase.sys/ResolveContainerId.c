/*
 * XREFs of ResolveContainerId
 * Callers:
 *     NtMITSynthesizeKeyboardInput
 *     NtUserGetInputContainerId
 * Callees:
 *     _guard_dispatch_icall
 */

bool __fastcall ResolveContainerId(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(__int64, __int64); // rax
  int v6; // eax

  v5 = *(__int64 (__fastcall **)(__int64, __int64))(W32GetUserSessionState(a1, a2, a3) + 20728);
  if ( v5 )
  {
    v6 = v5(a1, a2);
  }
  else
  {
    v6 = -1073741637;
  }
  return v6 >= 0;
}
