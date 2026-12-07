/*
 * XREFs of I_MinAsn1MultiplyAndDivide
 * Callers:
 *     I_MinAsn1DecodeGeneralizedTimeFraction
 * Callees:
 *     ?RtlLongLongMult@@YAJ_J0PEA_J@Z
 *     ?RtlLongLongToInt@@YAJ_JPEAH@Z
 */

bool __fastcall I_MinAsn1MultiplyAndDivide(int a1, int a2, __int64 a3, int *a4)
{
  int v5; // r10d
  int v6; // r10d
  int i; // r11d
  int v8; // r11d
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v12[0] = 0LL;
  if ( (int)RtlLongLongMult(a1, a2, v12) >= 0 )
  {
    if ( v5 >= 0 )
    {
      if ( v5 > 0 )
      {
        v9 = v12[0];
        do
        {
          v10 = (__int64)((unsigned __int128)(v9 * (__int128)0x6666666666666667LL) >> 64) >> 2;
          v9 = (v10 >> 63) + v10;
          --v5;
        }
        while ( v5 );
        return (int)RtlLongLongToInt(v9, a4) >= 0;
      }
    }
    else
    {
      v6 = -v5;
      for ( i = 0; i < v6; i = v8 + 1 )
      {
        if ( (int)RtlLongLongMult(v12[0], 10LL, v12) < 0 )
        {
          return 0;
        }
      }
    }
    v9 = v12[0];
    return (int)RtlLongLongToInt(v9, a4) >= 0;
  }
  return 0;
}
