/*
 * XREFs of LUAProcessShouldElevate @ 0x1805826DC
 * Callers:
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x1802EE080 (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 * Callees:
 *     LUAGetUserType @ 0x1805824E8 (LUAGetUserType.c)
 */

__int64 __fastcall LUAProcessShouldElevate(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v5; // r9d
  unsigned int v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // r10d
  unsigned int v9; // ecx
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+34h] [rbp+Ch]

  v12 = HIDWORD(a1);
  v11 = 0;
  v5 = LUAGetUserType(a1, (int *)&v11);
  if ( v5 >= 0 )
  {
    v6 = v11;
    v5 = 0;
    v7 = a2 - 16;
    if ( a2 < 3 )
      v7 = a2;
    v8 = v11 - 16;
    if ( v11 >= 3 )
      v6 = v11 - 16;
    if ( v6 )
    {
      v9 = v6 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
          *a3 = v7 == 2;
        else
          v5 = -1073741637;
      }
      else
      {
        *a3 = v7 - 1 <= 1;
      }
    }
    else
    {
      *a3 = 0;
    }
    if ( a2 - 16 <= 2 && v8 > 2 )
      *a3 = 1;
  }
  return (unsigned int)v5;
}
