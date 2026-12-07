/*
 * XREFs of BgpFoDetermineFontInformation
 * Callers:
 *     BgpBcInitializeCriticalMode
 * Callees:
 *     BgpFoGetFontHandle
 *     BgpFoGetTextMetrics
 */

__int64 __fastcall BgpFoDetermineFontInformation(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        unsigned int *a5,
        __int64 **a6)
{
  __int64 result; // rax
  __int64 *v9; // rsi
  int v10; // edi
  unsigned int v11; // ebx
  _DWORD v12[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 *v13; // [rsp+28h] [rbp-18h]
  int v14; // [rsp+30h] [rbp-10h]
  int v15; // [rsp+34h] [rbp-Ch]
  __int64 *v16; // [rsp+78h] [rbp+38h] BYREF
  __int64 v17; // [rsp+80h] [rbp+40h] BYREF

  v14 = 0;
  v16 = 0LL;
  v17 = 0LL;
  result = BgpFoGetFontHandle(0LL, &v16);
  if ( (int)result >= 0 )
  {
    v9 = v16;
    v10 = 4;
    v13 = v16;
    v12[0] = 0;
    v12[1] = -1;
    v15 = 0;
    while ( 1 )
    {
      v11 = v10 + 1;
      v14 = v10 + 1;
      result = BgpFoGetTextMetrics((__int64)v12, &v17);
      if ( (int)result < 0 )
      {
        break;
      }
      if ( HIDWORD(v17) >= a1 )
      {
        if ( HIDWORD(v17) <= a1 )
        {
          goto LABEL_10;
        }
        if ( v11 <= 5 )
        {
          return 3221225473LL;
        }
        v11 = v10;
        v14 = v10;
        result = BgpFoGetTextMetrics((__int64)v12, &v17);
        if ( (int)result >= 0 )
        {
LABEL_10:
          *a4 = v17;
          *a5 = v11;
          *a6 = v9;
          return 0LL;
        }
        return result;
      }
      ++v10;
    }
  }
  return result;
}
