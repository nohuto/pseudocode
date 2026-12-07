/*
 * XREFs of IaLpssSetPowerD3
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IaLpssPciSetPower
 *     IaLpssReadClockParams
 *     IaLpssReadResetRegister
 *     IaLpssWriteResetRegister
 */

__int64 __fastcall IaLpssSetPowerD3(_QWORD *a1)
{
  __int64 v2; // rdx
  char v4; // al
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx

  if ( a1 && *a1 )
  {
    IaLpssClockParams = IaLpssReadClockParams(a1);
    if ( (IaLpssReadResetRegister(a1) & 7) == 7 )
    {
      LOBYTE(v2) = 4;
      v4 = guard_dispatch_icall_no_overrides((__int64)a1, v2);
      LOBYTE(v5) = 4;
      LOBYTE(v6) = v4 & 0xF7;
      guard_dispatch_icall_no_overrides((__int64)a1, v5, v6);
      guard_dispatch_icall_no_overrides((__int64)a1, 2LL);
      IaLpssWriteResetRegister(a1, 0LL);
      return (unsigned int)IaLpssPciSetPower(1, v7);
    }
    else
    {
      return 2;
    }
  }
  else
  {
    return 3;
  }
}
