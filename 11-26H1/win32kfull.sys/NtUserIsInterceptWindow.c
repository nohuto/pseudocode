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
  unsigned int v7; // edi
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v10, 1LL);
  v6 = ValidateHwnd(a1);
  v7 = 0;
  if ( v6 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v9, v4);
    RtlWriteULongToUser(a2, (*(_DWORD *)(v6 + 384) >> 4) & 1);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v9);
    v7 = 1;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v7;
}
