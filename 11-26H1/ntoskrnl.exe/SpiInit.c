/*
 * XREFs of SpiInit
 * Callers:
 *     SpiSend16
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SpiInit(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  unsigned int v4; // ebp
  __int64 v5; // rdi
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbp
  __int16 v10; // bx
  __int16 v11; // ax

  v4 = a4;
  v5 = a1 + 40;
  while ( (guard_dispatch_icall_no_overrides(v5) & 5) != 4 )
  {
    ;
  }
  while ( (guard_dispatch_icall_no_overrides(v5) & 8) != 0 )
  {
    guard_dispatch_icall_no_overrides(a1 + 96);
  }
  guard_dispatch_icall_no_overrides(a1 + 16, 0LL);
  v7 = a1 + 8;
  guard_dispatch_icall_no_overrides(a1 + 8, 0LL);
  guard_dispatch_icall_no_overrides(a1, 15LL);
  guard_dispatch_icall_no_overrides(a1 + 4, 0LL);
  guard_dispatch_icall_no_overrides(a1 + 20, v4);
  v8 = a1 + 52;
  v9 = a1 + 48;
  do
  {
    do
    {
      v10 = guard_dispatch_icall_no_overrides(v8);
      v11 = guard_dispatch_icall_no_overrides(v9);
    }
    while ( v10 );
  }
  while ( v11 );
  return guard_dispatch_icall_no_overrides(v7, 1LL);
}
