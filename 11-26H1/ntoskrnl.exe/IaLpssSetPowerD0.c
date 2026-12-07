/*
 * XREFs of IaLpssSetPowerD0
 * Callers:
 *     <none>
 * Callees:
 *     IaLpssPciSetPower
 *     IaLpssReadClockParams
 *     IaLpssReadResetRegister
 *     IaLpssWriteClockParams
 *     IaLpssWriteResetRegister
 *     Uart16550InitializePortCommon
 */

__int64 __fastcall IaLpssSetPowerD0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ecx
  __int64 v4; // rdx
  int ClockParams; // eax
  __int64 v6; // rcx

  if ( a1 && *(_QWORD *)a1 )
  {
    v3 = IaLpssPciSetPower(0, a2);
    if ( !v3 )
    {
      if ( (IaLpssReadResetRegister((_QWORD *)a1) & 7) != 0 )
      {
        return 2;
      }
      else
      {
        v4 = (unsigned int)IaLpssClockParams;
        if ( IaLpssClockParams )
        {
          LODWORD(v4) = IaLpssClockParams | 0x80000000;
          IaLpssWriteClockParams((_QWORD *)a1, v4);
          ClockParams = IaLpssReadClockParams((_QWORD *)a1);
          IaLpssWriteClockParams((_QWORD *)a1, ClockParams & 0x7FFFFFFF);
        }
        LOBYTE(v4) = 7;
        IaLpssWriteResetRegister((_QWORD *)a1, v4);
        *(_WORD *)(a1 + 12) = 0;
        return Uart16550InitializePortCommon(v6, a1, 1, 1, 8u) != 1 ? 2 : 0;
      }
    }
  }
  else
  {
    return 3;
  }
  return v3;
}
