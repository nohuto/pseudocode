/*
 * XREFs of NtUserUpdateInstance
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandleNoRip
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     xxxChangeMonitorFlags
 */

__int64 __fastcall NtUserUpdateInstance(__int64 a1, _DWORD *a2, unsigned int a3)
{
  unsigned int v6; // edi
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx

  v6 = 0;
  v7 = 0;
  EnterCrit(0LL, 0LL);
  ProbeForWrite(a2, 4uLL, 1u);
  v8 = HMValidateHandleNoRip(a1, 9);
  if ( v8 )
  {
    xxxChangeMonitorFlags(v8, a3);
    v7 = *(_DWORD *)(W32GetUserSessionState(v10, v9) + 68032);
  }
  else
  {
    v6 = 16390;
  }
  RtlWriteULongToUser(a2, v7);
  UserSessionSwitchLeaveCrit(v12, v11);
  return v6;
}
