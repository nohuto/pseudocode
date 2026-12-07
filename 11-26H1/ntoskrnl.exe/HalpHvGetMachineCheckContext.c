/*
 * XREFs of HalpHvGetMachineCheckContext
 * Callers:
 *     HalpHvMceConsumedMemoryErrorRecovery
 *     HalpMcaPopulateErrorData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvGetMachineCheckContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp-10h] BYREF
  __int64 v5; // [rsp+38h] [rbp-8h] BYREF
  int v6; // [rsp+60h] [rbp+20h] BYREF
  int v7; // [rsp+68h] [rbp+28h] BYREF

  v6 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v7 = 0;
  if ( !qword_140FBC318 )
  {
    return 3221225473LL;
  }
  result = guard_dispatch_icall_no_overrides(a1, &v6, &v4, &v5, &v7);
  *(_DWORD *)a2 = v6;
  *(_QWORD *)(a2 + 8) = v4;
  *(_QWORD *)(a2 + 16) = v5;
  *(_DWORD *)(a2 + 24) = v7;
  return result;
}
