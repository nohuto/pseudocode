/*
 * XREFs of SdbpCheckRuntimePlatformV2Impl
 * Callers:
 *     SdbpCheckRuntimePlatformImpl
 * Callees:
 *     <none>
 */

__int64 __fastcall SdbpCheckRuntimePlatformV2Impl(int *a1, char a2, unsigned int a3)
{
  int v4; // r8d
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  bool v10; // zf
  int v11; // eax

  if ( a3 != -1073741824 )
  {
    v4 = 0;
    while ( 1 )
    {
      if ( ((a3 >> (8 * v4)) & 0x40) != 0 )
      {
        v5 = (a3 >> (8 * v4)) & 0x3F;
        if ( !v5 )
        {
          v10 = (a2 & 1) == 0;
LABEL_14:
          if ( !v10 )
          {
            break;
          }
          goto LABEL_15;
        }
        v6 = v5 - 5;
        if ( !v6 )
        {
          v10 = (a2 & 8) == 0;
          goto LABEL_14;
        }
        v7 = v6 - 4;
        if ( !v7 )
        {
          goto LABEL_10;
        }
        v8 = v7 - 2;
        if ( !v8 || (v9 = v8 - 1) == 0 )
        {
          v10 = (a2 & 4) == 0;
          goto LABEL_14;
        }
        if ( v9 == 1 )
        {
LABEL_10:
          v10 = (a2 & 2) == 0;
          goto LABEL_14;
        }
      }
LABEL_15:
      ++v4;
      v11 = 0;
      if ( v4 >= 3 )
      {
        goto LABEL_18;
      }
    }
  }
  v11 = 1;
LABEL_18:
  *a1 = v11;
  return 1LL;
}
