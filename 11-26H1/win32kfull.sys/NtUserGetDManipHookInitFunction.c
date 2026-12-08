/*
 * XREFs of NtUserGetDManipHookInitFunction
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     SetLastNtError
 */

__int64 __fastcall NtUserGetDManipHookInitFunction(volatile void *a1, volatile void *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  unsigned int v5; // r10d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v11, 1LL);
  ProbeForWrite(a1, 0x208uLL, 2u);
  ProbeForWrite(a2, 0x208uLL, 2u);
  UserSessionState = W32GetUserSessionState(v3, v2);
  RtlStringCchCopyW((char *)a1, 260LL, (char *)(UserSessionState + 66396));
  RtlStringCchCopyW((char *)a2, v5, (char *)L"InitializeDManipHook");
  UserSessionSwitchLeaveCrit(v7, v6);
  return 1LL;
}
