/*
 * XREFs of NtUserSetProp
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 *     InternalSetProp
 */

__int64 __fastcall NtUserSetProp(__int64 a1, int a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]

  v6 = 0;
  EnterSharedCrit(0LL, 0LL);
  v14[0] = 0;
  v15 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14, v7, v8, v9);
  v10 = ValidatePropWindow(a1, 3);
  if ( v10 )
  {
    v6 = InternalSetProp(v10, (unsigned __int16)a2, a3, HIWORD(a2) != 0 ? 2 : 0);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
  UserSessionSwitchLeaveCrit(v12, v11);
  return v6;
}
