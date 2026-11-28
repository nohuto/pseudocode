/*
 * XREFs of RestrictRegType @ 0x180036014
 * Callers:
 *     QueryValueInternalW @ 0x180034DA0 (QueryValueInternalW.c)
 *     RegGetValueW @ 0x180035D50 (RegGetValueW.c)
 *     QueryValueInternalA @ 0x18005D948 (QueryValueInternalA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RestrictRegType(__int16 a1, int a2, unsigned int a3, unsigned int a4)
{
  int v4; // edx
  bool v5; // zf
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  bool v11; // cc
  unsigned int v12; // eax

  if ( !a4 || a4 == 234 )
  {
    if ( a2 )
    {
      v4 = a2 - 1;
      if ( !v4 )
      {
        v5 = (a1 & 2) == 0;
        goto LABEL_5;
      }
      v7 = v4 - 1;
      if ( !v7 )
      {
        v5 = (a1 & 4) == 0;
        goto LABEL_5;
      }
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 3;
          if ( v10 )
          {
            if ( v10 != 4 )
            {
              if ( a1 == -1 )
                return a4;
              return 1630;
            }
            v5 = (a1 & 0x40) == 0;
          }
          else
          {
            v5 = (a1 & 0x20) == 0;
          }
        }
        else
        {
          v5 = (a1 & 0x10) == 0;
        }
LABEL_5:
        if ( !v5 )
          return a4;
        return 1630;
      }
      if ( (a1 & 8) == 0 )
        return 1630;
      if ( a1 == 72 )
      {
        v11 = a3 <= 8;
      }
      else
      {
        if ( a1 != 24 )
          return a4;
        v11 = a3 <= 4;
      }
      if ( !v11 )
        return 1629;
    }
    else
    {
      v12 = a4;
      if ( (a1 & 1) == 0 )
        return 1630;
      return v12;
    }
  }
  return a4;
}
