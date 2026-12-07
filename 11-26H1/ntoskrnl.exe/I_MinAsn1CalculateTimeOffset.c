/*
 * XREFs of I_MinAsn1CalculateTimeOffset
 * Callers:
 *     MinAsn1DecodeGeneralizedTime
 *     MinAsn1DecodeUtcTime
 * Callees:
 *     I_MinAsn1ScanFrac
 */

char __fastcall I_MinAsn1CalculateTimeOffset(char *a1, int a2, char a3, int *a4, _BYTE *a5)
{
  _BYTE *v5; // rax
  char v8; // di
  int v9; // ecx
  int v10; // ebx
  int v11; // ebx
  int v14; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v15[13]; // [rsp+34h] [rbp-34h] BYREF
  int v16; // [rsp+78h] [rbp+10h] BYREF

  v5 = a5;
  v14 = 0;
  v15[0] = 0;
  v16 = 0;
  *a5 = 0;
  if ( a2 )
  {
    v8 = *a1;
    if ( *a1 == 90 )
    {
      v9 = 0;
      *v5 = 1;
      v10 = a2 - 1;
    }
    else
    {
      if ( ((v8 - 43) & 0xFD) != 0 )
      {
        return 0;
      }
      v11 = a2 - 1;
      if ( !I_MinAsn1ScanFrac((__int64)(a1 + 1), a2 - 1, a3, &v14, &v16, v15) )
      {
        return 0;
      }
      if ( !(a3 ? ((v16 - 2) & 0xFFFFFFFD) == 0 : v16 == 4) )
      {
        return 0;
      }
      v10 = v11 - v15[0];
      if ( v16 == 4 )
      {
        v9 = v14 - 40 * (v14 / 100);
      }
      else
      {
        v9 = 60 * v14;
      }
      if ( v8 == 45 )
      {
        v9 = -v9;
      }
    }
    if ( !v10 )
    {
      *a4 = v9;
      return 1;
    }
  }
  return 0;
}
