/*
 * XREFs of NtUserIsInterceptWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     RtlWriteULongToUser
 *     UserSetLastError
 */

__int64 __fastcall NtUserIsInterceptWindow(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // edi
  _BYTE v11[32]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  v6 = ValidateHwnd(a1);
  v9 = 0;
  if ( v6 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v11, v4, v7, v8);
    RtlWriteULongToUser(a2, (*(_DWORD *)(v6 + 384) >> 4) & 1);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v11);
    v9 = 1;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v9;
}
