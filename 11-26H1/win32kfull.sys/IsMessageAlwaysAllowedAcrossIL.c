/*
 * XREFs of ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 * Callers:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     _ChangeWindowMessageFilterEx
 *     CheckForMessageAccessCrossIL
 * Callees:
 *     ?IsFmtBlocked@@YAHI@Z
 */

__int64 __fastcall IsMessageAlwaysAllowedAcrossIL(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx

  v4 = 0;
  if ( a1 > 0x309 )
  {
    v12 = a1 - 778;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( !v15 )
          {
            return 1;
          }
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 5;
            if ( !v17 )
            {
              return 1;
            }
            v18 = v17 - 7;
            if ( !v18 )
            {
              return 1;
            }
            v19 = v18 - 1;
            if ( !v19 || v19 == 4 )
            {
              return 1;
            }
            return v4;
          }
        }
      }
    }
LABEL_23:
    LOBYTE(v4) = (unsigned int)IsFmtBlocked(128LL, a2, a3, a4) == 0;
    return v4;
  }
  if ( a1 == 777 )
  {
    goto LABEL_23;
  }
  if ( !a1 )
  {
    return 1;
  }
  v5 = a1 - 3;
  if ( !v5 )
  {
    return 1;
  }
  v6 = v5 - 2;
  if ( !v6 )
  {
    return 1;
  }
  v7 = v6 - 8;
  if ( !v7 )
  {
    return 1;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    return 1;
  }
  v9 = v8 - 37;
  if ( !v9 )
  {
    return 1;
  }
  v10 = v9 - 76;
  if ( !v10 )
  {
    return 1;
  }
  v11 = v10 - 646;
  if ( !v11 || v11 == 3 )
  {
    return 1;
  }
  return v4;
}
