/*
 * XREFs of NtUserRemoveProp
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 *     InternalRemoveProp
 */

__int64 __fastcall NtUserRemoveProp(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE v13[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  EnterSharedCrit(0LL, 0LL);
  v13[0] = 0;
  v14 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v13, v5, v6, v7);
  v8 = ValidatePropWindow(a1, 3);
  if ( v8 )
  {
    v4 = InternalRemoveProp(v8, a2, 0LL, v9);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v13);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v4;
}
