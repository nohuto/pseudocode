/*
 * XREFs of WideStrToUrlEncode @ 0x18051A230
 * Callers:
 *     UrlEncode @ 0x18051A1D0 (UrlEncode.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     LocalFree_0 @ 0x18013BF5E (LocalFree_0.c)
 *     WideCharToMultiByte_0 @ 0x18013C482 (WideCharToMultiByte_0.c)
 */

__int64 __fastcall WideStrToUrlEncode(LPCWCH lpWideCharStr, _BYTE *a2)
{
  int v4; // esi
  int v5; // ebp
  void *v6; // rcx
  int v7; // edi
  LPSTR v8; // rbp
  unsigned __int64 v9; // rax
  LPSTR v10; // rcx
  __int64 v11; // rdx
  int cbMultiByte; // [rsp+28h] [rbp-30h]
  LPSTR lpMultiByteStr; // [rsp+78h] [rbp+20h] BYREF

  v4 = 2084;
  v5 = WideCharToMultiByte_0(0xFDE9u, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  v7 = CTLocalAllocPolicy::Alloc(v6, 64, v5, (void **)&lpMultiByteStr);
  if ( v7 >= 0 )
  {
    cbMultiByte = v5;
    v8 = lpMultiByteStr;
    LODWORD(v9) = WideCharToMultiByte_0(0xFDE9u, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
    if ( (int)v9 <= 0 )
    {
      v7 = -2147467259;
    }
    else
    {
      v10 = v8;
      while ( *v10 )
      {
        LOBYTE(v9) = *v10 - 32;
        if ( (unsigned __int8)v9 <= 0x3Au && (v11 = 0x7FFFFFE03FF0001LL, _bittest64(&v11, v9))
          || (unsigned __int8)(*v10 - 97) <= 0x19u )
        {
          v9 = (unsigned __int8)*v10;
          if ( *v10 == 32 )
            v9 = 43LL;
          *a2++ = v9;
          --v4;
        }
        else
        {
          if ( (unsigned __int64)v4 < 4 )
          {
            v7 = -2147467259;
            break;
          }
          *a2 = 37;
          a2[1] = a0123456789abcd_0[(unsigned __int64)(unsigned __int8)*v10 >> 4];
          v9 = *v10 & 0xF;
          a2[2] = a0123456789abcd_0[v9];
          a2 += 3;
          v4 -= 3;
        }
        ++v10;
        if ( v4 <= 1 )
          break;
      }
      *a2 = 0;
    }
    LocalFree_0(v8);
  }
  return (unsigned int)v7;
}
