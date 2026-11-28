/*
 * XREFs of WideStrToUrlEncode @ 0x18053A60C
 * Callers:
 *     UrlEncode @ 0x18053A59C (UrlEncode.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x18059CEBC (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall WideStrToUrlEncode(LPCWCH lpWideCharStr, char *a2, int a3)
{
  int v6; // eax
  int v7; // ebp
  void *v8; // rcx
  int v9; // ebx
  LPSTR v10; // rbp
  char *i; // rdx
  char v12; // cl
  int v13; // eax
  __int64 v14; // rcx
  int cbMultiByte; // [rsp+28h] [rbp-30h]
  LPSTR lpMultiByteStr; // [rsp+78h] [rbp+20h] BYREF

  v6 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  lpMultiByteStr = 0LL;
  v7 = v6;
  v9 = CTLocalAllocPolicy::Alloc(v8, 64, v6, (void **)&lpMultiByteStr);
  if ( v9 >= 0 )
  {
    cbMultiByte = v7;
    v10 = lpMultiByteStr;
    if ( WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) > 0 )
    {
      for ( i = v10; ; ++i )
      {
        if ( a3 <= 1 || (v12 = *i) == 0 )
        {
LABEL_18:
          *a2 = 0;
          goto LABEL_20;
        }
        if ( (unsigned __int8)(v12 - 65) <= 0x19u )
          goto LABEL_15;
        if ( v12 < 97 )
        {
          if ( (unsigned __int8)(v12 - 48) <= 9u )
            goto LABEL_15;
          if ( v12 == 32 )
          {
            v12 = 43;
LABEL_15:
            v13 = -1;
            *a2 = v12;
            v14 = 1LL;
            goto LABEL_16;
          }
        }
        else if ( v12 <= 122 )
        {
          goto LABEL_15;
        }
        if ( (unsigned int)a3 < 4 )
        {
          v9 = -2147467259;
          goto LABEL_18;
        }
        *a2 = 37;
        a2[1] = a0123456789abcd_1[(unsigned __int64)(unsigned __int8)*i >> 4];
        a2[2] = a0123456789abcd_1[*i & 0xF];
        v13 = -3;
        v14 = 3LL;
LABEL_16:
        a3 += v13;
        a2 += v14;
      }
    }
    v9 = -2147467259;
LABEL_20:
    LocalFree(v10);
  }
  return (unsigned int)v9;
}
