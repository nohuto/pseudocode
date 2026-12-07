/*
 * XREFs of PsPicoSystemCallDispatch
 * Callers:
 *     PsPicoAltSystemCallDispatch
 *     PsSyscallProviderDispatch
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PsPicoSystemCallDispatch(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  guard_dispatch_icall_no_overrides((__int64)&v3);
  return *(_QWORD *)(a1 + 48);
}
