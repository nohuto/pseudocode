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
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]

  v6 = 0;
  EnterSharedCrit(0LL, 0LL);
  v12[0] = 0;
  v13 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v12, v7);
  v8 = ValidatePropWindow(a1, 3);
  if ( v8 )
  {
    v6 = InternalSetProp(v8, (unsigned __int16)a2, a3, HIWORD(a2) != 0 ? 2 : 0);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v12);
  UserSessionSwitchLeaveCrit(v10, v9);
  return v6;
}
