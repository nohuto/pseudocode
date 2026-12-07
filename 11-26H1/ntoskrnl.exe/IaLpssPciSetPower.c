/*
 * XREFs of IaLpssPciSetPower
 * Callers:
 *     IaLpssSetPowerD0
 *     IaLpssSetPowerD3
 * Callees:
 *     IaLpssReadCmdStatus
 *     IaLpssReadPmcsr
 *     IaLpssWriteCmdStatus
 *     IaLpssWritePmcsr
 */

__int64 __fastcall IaLpssPciSetPower(int a1, __int64 a2)
{
  unsigned int v2; // eax
  unsigned int v3; // edx
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v8; // [rsp+30h] [rbp+10h] BYREF
  __int64 v9; // [rsp+38h] [rbp+18h] BYREF

  v8 = 0;
  v9 = 0LL;
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      return 2;
    }
    v3 = IaLpssReadCmdStatus(&v8, a2);
    if ( !v3 )
    {
      v8 &= 0xFFFFFFF9;
      v3 = IaLpssWriteCmdStatus(&v8, 0LL);
      if ( !v3 )
      {
        v5 = IaLpssReadCmdStatus(&v8, 0LL);
        v3 = v5;
        if ( !v5 )
        {
          if ( (v8 & 4) != 0 )
          {
            return 2;
          }
          if ( (v8 & 2) != 0 )
          {
            return 2;
          }
          v6 = IaLpssReadPmcsr(&v9, v5);
          v3 = v6;
          if ( !v6 )
          {
            if ( (v9 & 3) == 3 )
            {
              return 2;
            }
            LODWORD(v9) = v9 & 0xFFFF7FFC | 3;
            v3 = IaLpssWritePmcsr((unsigned int *)&v9, v6);
            if ( !v3 )
            {
              v3 = IaLpssReadPmcsr(&v9, 0LL);
              if ( !v3 && (v9 & 3) != 3 )
              {
                return 2;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v2 = IaLpssReadPmcsr(&v9, a2);
    v3 = v2;
    if ( !v2 )
    {
      if ( (v9 & 3) == 0 )
      {
        return 2;
      }
      LODWORD(v9) = v9 & 0xFFFF7FFC | 0x8000;
      v3 = IaLpssWritePmcsr((unsigned int *)&v9, v2);
      if ( !v3 )
      {
        v4 = IaLpssReadPmcsr(&v9, 0LL);
        v3 = v4;
        if ( !v4 )
        {
          if ( (v9 & 3) != 0 )
          {
            return 2;
          }
          v3 = IaLpssReadCmdStatus(&v8, v4);
          if ( !v3 )
          {
            v8 |= 6u;
            v3 = IaLpssWriteCmdStatus(&v8, 0LL);
            if ( !v3 )
            {
              v3 = IaLpssReadCmdStatus(&v8, 0LL);
              if ( !v3 && ((v8 & 4) == 0 || (v8 & 2) == 0) )
              {
                return 2;
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
