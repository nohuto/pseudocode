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
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  unsigned int v6; // r10d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  ProbeForWrite(a1, 0x208uLL, 2u);
  ProbeForWrite(a2, 0x208uLL, 2u);
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  RtlStringCchCopyW((char *)a1, 260LL, (char *)(UserSessionState + 66396));
  RtlStringCchCopyW((char *)a2, v6, (char *)L"InitializeDManipHook");
  UserSessionSwitchLeaveCrit(v8, v7);
  return 1LL;
}
