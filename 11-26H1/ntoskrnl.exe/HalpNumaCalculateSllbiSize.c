/*
 * XREFs of HalpNumaCalculateSllbiSize
 * Callers:
 *     HalpNumaGetHmatConfigSize
 *     HalpNumaParseHmat
 * Callees:
 *     RtlULongLongToULong
 */

__int64 __fastcall HalpNumaCalculateSllbiSize(unsigned int a1, unsigned int a2, _DWORD *a3)
{
  NTSTATUS v3; // ecx
  __int64 v4; // r10
  __int64 v5; // r11
  int *v6; // r9
  ULONG v7; // edx
  ULONG v8; // ecx
  unsigned int v9; // edx
  int v10; // ecx
  ULONG pulResult; // [rsp+30h] [rbp+8h] BYREF
  ULONG v13; // [rsp+38h] [rbp+10h] BYREF
  ULONG v14; // [rsp+40h] [rbp+18h] BYREF

  pulResult = 0;
  v14 = 0;
  v13 = 0;
  *a3 = 0;
  v3 = RtlULongLongToULong(a1 * (unsigned __int64)a2, &pulResult);
  if ( v3 >= 0 )
  {
    v3 = RtlULongLongToULong(2LL * pulResult, &pulResult);
    if ( v3 >= 0 )
    {
      v3 = RtlULongLongToULong(4 * v4, &v13);
      if ( v3 >= 0 )
      {
        v3 = RtlULongLongToULong(4 * v5, &v14);
        if ( v3 >= 0 )
        {
          v7 = *v6 + pulResult;
          if ( v7 < *v6 || (v8 = v7 + v13, v7 + v13 < v7) || (v9 = v8 + v14, v8 + v14 < v8) )
          {
            *v6 = -1;
            return (unsigned int)-1073741675;
          }
          else
          {
            v10 = -1;
            if ( v9 + 40 >= v9 )
            {
              v10 = v9 + 40;
            }
            *v6 = v10;
            return v9 + 40 < v9 ? 0xC0000095 : 0;
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
