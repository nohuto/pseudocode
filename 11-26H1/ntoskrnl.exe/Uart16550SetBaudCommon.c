/*
 * XREFs of Uart16550SetBaudCommon
 * Callers:
 *     Uart16550SetBaud
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall Uart16550SetBaudCommon(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  char v5; // al
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  char result; // al

  if ( !a1 || !*(_QWORD *)a1 || !a2 )
  {
    return 0;
  }
  v4 = 0x1C200 % a2;
  LOBYTE(v4) = 3;
  v5 = guard_dispatch_icall_no_overrides(a1, v4);
  LOBYTE(v6) = 3;
  LOBYTE(v7) = v5 | 0x80;
  guard_dispatch_icall_no_overrides(a1, v6, v7);
  LOBYTE(v8) = 1;
  guard_dispatch_icall_no_overrides(a1, v8, (0x1C200 / a2) >> 8);
  LOBYTE(v9) = 0x1C200 / a2;
  guard_dispatch_icall_no_overrides(a1, 0LL, v9);
  LOBYTE(v10) = 3;
  guard_dispatch_icall_no_overrides(a1, v10);
  result = 1;
  *(_DWORD *)(a1 + 8) = a2;
  return result;
}
