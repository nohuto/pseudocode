/*
 * XREFs of PerfSelectionPTStates
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PerfSelectionPTStates(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64); // rax
  __int64 v7; // rdi
  __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 56);
  v5 = *(_QWORD *)(v3 + 56);
  v9 = a2;
  v6 = *(__int64 (__fastcall **)(__int64))(v3 + 32);
  v7 = 32LL * a2;
  if ( v6 )
  {
    HIDWORD(v9) = v6(a3);
  }
  *(_QWORD *)a3 = v9;
  result = *(unsigned int *)(v7 + v5 + 16);
  *(_DWORD *)(a3 + 20) = result;
  return result;
}
