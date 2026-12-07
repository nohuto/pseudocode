/*
 * XREFs of RtlpIcEvaluateConditionCode
 * Callers:
 *     RtlpIcEmulateCcmpCtest
 *     RtlpIcEmulateCmovcc
 *     RtlpIcEmulateMap0Instruction
 *     RtlpIcEmulateMap1Instruction
 *     RtlpIcEmulateSetcc
 * Callees:
 *     <none>
 */

bool __fastcall RtlpIcEvaluateConditionCode(char a1, unsigned int a2)
{
  unsigned int v2; // r10d
  char v3; // r9
  unsigned int v4; // esi
  char v5; // r8
  char v6; // bl
  char v7; // di
  bool v8; // r11
  unsigned int v9; // edx
  unsigned __int8 v10; // r8
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  bool result; // al
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx

  v2 = a2 >> 7;
  v3 = 1;
  v4 = a2 >> 11;
  v5 = a2;
  v6 = (a2 & 0x80) != 0;
  v7 = (a2 & 0x800) != 0;
  v8 = (a2 & 0x40) != 0;
  v9 = a1 & 0xF;
  if ( v9 <= 8 )
  {
    if ( v9 != 8 )
    {
      v10 = v5 & 1;
      if ( (a1 & 0xF) != 0 )
      {
        v11 = v9 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( !v12 )
          {
            return v10;
          }
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                if ( v15 == 1 )
                {
                  return (v10 | v8) != 0;
                }
                else
                {
                  return (v10 | v8) == 0;
                }
              }
              return !v8;
            }
            return v8;
          }
LABEL_14:
          v10 ^= 1u;
          return v10;
        }
        return v7 ^ 1;
      }
      return v7;
    }
    return v6;
  }
  v10 = (v5 & 4) != 0;
  v17 = v9 - 9;
  if ( !v17 )
  {
    return v6 ^ 1;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    return v10;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    goto LABEL_14;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    return (v4 ^ v2) & 1;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    return !(((unsigned __int8)v4 ^ (unsigned __int8)v2) & 1);
  }
  result = 0;
  if ( v21 != 1 )
  {
    if ( v8 || v6 != v7 )
    {
      return 0;
    }
    return v3;
  }
  if ( v8 || v6 != v7 )
  {
    return v3;
  }
  return result;
}
