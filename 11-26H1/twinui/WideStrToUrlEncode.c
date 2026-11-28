/*
 * XREFs of WideStrToUrlEncode @ 0x180379FB4
 * Callers:
 *     UrlEncode @ 0x180379F4C (UrlEncode.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800AC36C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall WideStrToUrlEncode(LPCWCH lpWideCharStr, char *a2)
{
  int v4; // esi
  int v5; // eax
  int v6; // ebp
  void *v7; // rcx
  int v8; // edi
  LPSTR v9; // rbp
  int v10; // ecx
  LPSTR i; // rdx
  __int64 v12; // r8
  char v13; // al
  int cbMultiByte; // [rsp+28h] [rbp-30h]
  LPSTR lpMultiByteStr; // [rsp+78h] [rbp+20h] BYREF

  v4 = 2084;
  v5 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  lpMultiByteStr = 0LL;
  v6 = v5;
  v8 = CTLocalAllocPolicy::Alloc(v7, 64, v5, (void **)&lpMultiByteStr);
  if ( v8 >= 0 )
  {
    cbMultiByte = v6;
    v9 = lpMultiByteStr;
    if ( WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) <= 0 )
    {
      v8 = -2147467259;
    }
    else
    {
      for ( i = v9; v4 > 1; ++i )
      {
        LOBYTE(v10) = *i;
        if ( !*i )
          break;
        if ( (unsigned __int8)(v10 - 32) <= 0x3Au
          && (v12 = 0x7FFFFFE03FF0001LL, _bittest64(&v12, (unsigned int)(v10 - 32)))
          || (unsigned __int8)(v10 - 97) <= 0x19u )
        {
          v13 = *i;
          v10 = 43;
          if ( *i == 32 )
            v13 = 43;
          --v4;
        }
        else
        {
          if ( (unsigned int)v4 < 4 )
          {
            v8 = -2147467259;
            break;
          }
          *a2 = 37;
          a2[1] = a0123456789abcd_0[(unsigned __int64)(unsigned __int8)*i >> 4];
          a2 += 2;
          v4 -= 3;
          v13 = a0123456789abcd_0[*i & 0xF];
        }
        *a2++ = v13;
      }
      *a2 = 0;
    }
    LocalFree(v9);
  }
  return (unsigned int)v8;
}
