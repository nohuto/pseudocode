/*
 * XREFs of Uart16550InitializePortCommon
 * Callers:
 *     IaLpssInitializePort
 *     IaLpssSetPowerD0
 *     Uart16550InitializePort
 *     Uart16550LegacyInitializePort
 *     Uart16550MmInitializePort
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Uart16550SetBaud
 *     UartpSetAccess
 */

char __fastcall Uart16550InitializePortCommon(__int64 a1, __int64 a2, char a3, char a4, unsigned __int8 a5)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // al
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx

  UartpSetAccess(a2, a3, a4, a5);
  LOBYTE(v6) = 3;
  v8 = guard_dispatch_icall_no_overrides(v7, v6);
  LOBYTE(v9) = 3;
  LOBYTE(v10) = v8 & 0x7F;
  guard_dispatch_icall_no_overrides(a2, v9, v10);
  LOBYTE(v11) = 1;
  guard_dispatch_icall_no_overrides(a2, v11, 0LL);
  LOBYTE(v12) = 6;
  LOBYTE(v13) = 2;
  guard_dispatch_icall_no_overrides(a2, v13, v12);
  Uart16550SetBaud(a2, *(_DWORD *)(a2 + 8));
  LOBYTE(v14) = 1;
  LOBYTE(v15) = 2;
  guard_dispatch_icall_no_overrides(a2, v15, v14);
  LOBYTE(v16) = 3;
  LOBYTE(v17) = 4;
  guard_dispatch_icall_no_overrides(a2, v17, v16);
  LOBYTE(v18) = 6;
  if ( (guard_dispatch_icall_no_overrides(a2, v18) & 0x40) != 0 )
  {
    *(_WORD *)(a2 + 12) |= 2u;
  }
  return 1;
}
