/*
 * XREFs of PopPluginRegisterComponentPerfStates
 * Callers:
 *     PopFxRegisterComponentPerfStates
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall PopPluginRegisterComponentPerfStates(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r9
  char result; // al
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+2Ch] [rbp-1Ch]
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 64);
  result = 0;
  v7 = 0;
  if ( v3 )
  {
    v5 = *(_QWORD *)(a1 + 72);
    v6 = a2;
    v8 = 0LL;
    v9 = a3;
    return guard_dispatch_icall_no_overrides(32LL, &v5);
  }
  return result;
}
