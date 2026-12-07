/*
 * XREFs of NtUserGetPriorityClipboardFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _GetPriorityClipboardFormat
 *     SetLastNtError
 */

__int64 __fastcall NtUserGetPriorityClipboardFormat(volatile void *Address, int a2)
{
  unsigned __int64 v2; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int PriorityClipboardFormat; // [rsp+2Ch] [rbp-Ch]
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  EnterLeaveCritShared::EnterLeaveCritShared(&v9, 1LL);
  if ( v2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    ExRaiseAccessViolation();
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForRead(Address, 4 * v2, CurrentProcessWow64Process != 0 ? 1 : 4);
  PriorityClipboardFormat = GetPriorityClipboardFormat((unsigned int *)Address, v2);
  UserSessionSwitchLeaveCrit(v6, v5);
  return PriorityClipboardFormat;
}
