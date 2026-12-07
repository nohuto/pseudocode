/*
 * XREFs of NtUserUnhookWinEvent
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_WINEVENT@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     _UnhookWinEvent
 *     HMValidateHandleWithDescriptor
 */

BOOL NtUserUnhookWinEvent(HWINEVENTHOOK WinEventHookHandle)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  struct _HEAD *v6; // rax
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+28h] [rbp-50h]
  _BYTE v14[48]; // [rsp+30h] [rbp-48h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v2 = 0;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v12, v3, v4, v5);
  DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)v14);
  v6 = (struct _HEAD *)HMValidateHandleWithDescriptor((__int64)WinEventHookHandle, 0xFu, 0);
  if ( v6 )
  {
    v2 = UnhookWinEvent(v6, v7, v8);
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v14);
  if ( v12[0] )
  {
    v10 = v13;
    --*(_DWORD *)(v13 + 28);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v2;
}
