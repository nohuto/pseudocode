/*
 * XREFs of ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 * Callers:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     _ChangeWindowMessageFilterEx
 *     CheckForMessageAccessCrossIL
 * Callees:
 *     ?IsFmtBlocked@@YAHI@Z
 */

__int64 __fastcall IsMessageAlwaysAllowedAcrossIL(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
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

  v2 = 0;
  if ( a1 > 0x309 )
  {
    v10 = a1 - 778;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( !v13 )
          {
            return 1;
          }
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 5;
            if ( !v15 )
            {
              return 1;
            }
            v16 = v15 - 7;
            if ( !v16 )
            {
              return 1;
            }
            v17 = v16 - 1;
            if ( !v17 || v17 == 4 )
            {
              return 1;
            }
            return v2;
          }
        }
      }
    }
LABEL_23:
    LOBYTE(v2) = (unsigned int)IsFmtBlocked(128LL, a2) == 0;
    return v2;
  }
  if ( a1 == 777 )
  {
    goto LABEL_23;
  }
  if ( !a1 )
  {
    return 1;
  }
  v3 = a1 - 3;
  if ( !v3 )
  {
    return 1;
  }
  v4 = v3 - 2;
  if ( !v4 )
  {
    return 1;
  }
  v5 = v4 - 8;
  if ( !v5 )
  {
    return 1;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return 1;
  }
  v7 = v6 - 37;
  if ( !v7 )
  {
    return 1;
  }
  v8 = v7 - 76;
  if ( !v8 )
  {
    return 1;
  }
  v9 = v8 - 646;
  if ( !v9 || v9 == 3 )
  {
    return 1;
  }
  return v2;
}
