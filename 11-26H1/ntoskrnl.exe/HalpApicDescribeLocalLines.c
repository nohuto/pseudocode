/*
 * XREFs of HalpApicDescribeLocalLines
 * Callers:
 *     HalpApicInitializeLocalUnit
 * Callees:
 *     HalpInterruptRegisterLine
 */

__int64 __fastcall HalpApicDescribeLocalLines(_DWORD *a1)
{
  int v1; // eax
  int v3; // ecx
  int v5; // [rsp+20h] [rbp-30h] BYREF
  int v6; // [rsp+24h] [rbp-2Ch]
  int v7; // [rsp+28h] [rbp-28h]
  int v8; // [rsp+2Ch] [rbp-24h]
  __int64 v9; // [rsp+30h] [rbp-20h]
  int v10; // [rsp+38h] [rbp-18h]
  __int128 v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+4Ch] [rbp-4h]

  v1 = a1[2];
  v9 = 0LL;
  v12 = 0;
  v11 = 0LL;
  v8 = 3;
  v6 = -6;
  v7 = 0;
  v10 = -1;
  v5 = v1;
  v3 = HalpInterruptRegisterLine((__int64)&v5);
  if ( v3 >= 0 )
  {
    if ( !a1[8]
      || (v5 = a1[2], v8 = 3, v6 = -7, v7 = -6, v10 = -1, v3 = HalpInterruptRegisterLine((__int64)&v5), v3 >= 0) )
    {
      if ( !a1[9]
        || (v5 = a1[2], v8 = 3, v6 = -8, v7 = -7, v10 = -1, v3 = HalpInterruptRegisterLine((__int64)&v5), v3 >= 0) )
      {
        v5 = a1[2];
        v8 = 5;
        v6 = -10;
        v7 = -9;
        v10 = -1;
        v3 = HalpInterruptRegisterLine((__int64)&v5);
        if ( v3 >= 0 )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v3;
}
