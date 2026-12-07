/*
 * XREFs of UpdatesLockedForDwm
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatesLockedForDwm(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // edi
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx

  v6 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 71836) )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 71824);
    return PsGetCurrentProcess(v10, v9) != v8;
  }
  return v6;
}
