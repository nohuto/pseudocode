/*
 * XREFs of NtUserEvent
 * Callers:
 *     <none>
 * Callees:
 *     xxxCsEvent
 */

__int64 __fastcall NtUserEvent(unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 CurrentProcessWow64Process; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v10; // [rsp+58h] [rbp+10h]

  EnterCrit(0LL, 0LL);
  v10 = (-(__int64)(PsGetCurrentProcessWow64Process() != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
  ProbeForRead(a1, 1uLL, v10);
  v1 = a1[3];
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v3, v2);
  ProbeForRead(a1 + 4, v1, CurrentProcessWow64Process != 0 ? 1 : 4);
  v5 = xxxCsEvent(a1, v1);
  UserSessionSwitchLeaveCrit(v7, v6);
  return v5;
}
