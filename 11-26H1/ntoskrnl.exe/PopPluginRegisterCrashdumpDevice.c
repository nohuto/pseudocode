/*
 * XREFs of PopPluginRegisterCrashdumpDevice
 * Callers:
 *     PoFxRegisterCrashdumpDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopPluginRegisterCrashdumpDevice(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[1] = a2;
  v5[0] = 0LL;
  if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(25LL, v5) || !v5[0] )
  {
    return 3221225659LL;
  }
  result = 0LL;
  *(_QWORD *)(a3 + 632) = v5[0];
  return result;
}
