/*
 * XREFs of SubstituteBusNames @ 0x18003D35C
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x18003CDA8 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x180013188 (RtlStringCchCopyW.c)
 *     WStrLen @ 0x1800136C4 (WStrLen.c)
 *     HexToString @ 0x180015A08 (HexToString.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

__int64 __fastcall SubstituteBusNames(_WORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // r9d
  _WORD *v6; // r8
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ecx
  unsigned int v10; // r9d
  unsigned int v11; // r13d
  unsigned int v12; // ebx
  __int64 Pool2; // rsi
  unsigned int v14; // r11d
  __int64 v15; // rbp
  __int64 v16; // r14
  unsigned int v17; // r11d
  __int64 v18; // rdx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rcx
  char *v21; // r10
  __int16 v22; // ax
  char *v23; // rax
  int v24; // eax
  __int16 *v25; // r9
  int v26; // r11d
  __int64 v27; // r15
  int v28; // edx
  __int16 v29; // ax
  __int64 v30; // rcx
  unsigned int v31; // ecx
  _WORD *v32; // r11
  int v33; // eax
  unsigned int v34; // r11d
  __int64 v36; // r11
  int v37; // eax
  int v38; // r11d
  unsigned int v39; // [rsp+20h] [rbp-58h]
  int v40; // [rsp+24h] [rbp-54h]
  wchar_t pszSrc[8]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a2 + 168);
  v6 = a1;
  wcscpy(pszSrc, L"&Colxx");
  v39 = v5;
  if ( *a1 )
  {
    do
    {
      v7 = WStrLen(v6);
      v9 = v7 + v4 + 6;
      v4 = v9 + 7;
      if ( v10 <= 1 )
        v4 = v9;
      v6 = (_WORD *)(v8 + 2LL * (unsigned int)(v7 + 1));
    }
    while ( *v6 );
  }
  v11 = v4;
  v12 = v4 + 1;
  Pool2 = ExAllocatePool2(64LL, 2LL * v12, 1130654024LL);
  if ( Pool2 )
  {
    v14 = 0;
    LODWORD(v15) = 0;
    if ( *a1 )
    {
      v16 = 0LL;
      do
      {
        v40 = WStrLen(&a1[v16]);
        v18 = Pool2 + 2LL * v17;
        v19 = v12 - v17;
        if ( v12 != v17 )
        {
          if ( v19 > 0x7FFFFFFF )
          {
            *(_WORD *)v18 = 0;
          }
          else
          {
            v20 = 2147483646 - v19;
            v21 = (char *)L"HID\\" - v18;
            do
            {
              if ( !(v20 + v19) )
                break;
              v22 = *(_WORD *)&v21[v18];
              if ( !v22 )
                break;
              *(_WORD *)v18 = v22;
              v18 += 2LL;
              --v19;
            }
            while ( v19 );
            v23 = (char *)(v18 - 2);
            if ( v19 )
              v23 = (char *)v18;
            *(_WORD *)v23 = 0;
          }
        }
        v24 = WStrLen(L"HID\\");
        v27 = v11;
        if ( v24 + v26 < v12 )
          v27 = (unsigned int)(v24 + v26);
        v28 = 0;
        if ( a1[v16] )
        {
          v29 = *v25;
          LODWORD(v30) = v15;
          do
          {
            if ( v29 == 92 )
              break;
            v30 = (unsigned int)(v30 + 1);
            ++v28;
            v29 = a1[v30];
          }
          while ( v29 );
        }
        v31 = v28 + 1;
        if ( a1[(unsigned int)(v28 + v15)] != 92 )
          v31 = 0;
        RtlStringCchCopyW((NTSTRSAFE_PWSTR)(Pool2 + 2 * v27), v12 - (unsigned int)v27, &a1[v16 + v31]);
        v33 = WStrLen(v32);
        v34 = v11;
        if ( v33 + (int)v27 < v12 )
          v34 = v33 + v27;
        if ( v39 > 1 )
        {
          HexToString((__int64)&pszSrc[4], *(_WORD *)(a3 + 8), 2LL);
          RtlStringCchCopyW((NTSTRSAFE_PWSTR)(Pool2 + 2 * v36), v12 - (unsigned int)v36, pszSrc);
          v37 = WStrLen(pszSrc);
          v34 = v37 + v38;
          if ( v34 >= v12 )
            v34 = v11;
        }
        v14 = v34 + 1;
        v15 = (unsigned int)(v40 + 1 + v15);
        v16 = (unsigned int)v15;
      }
      while ( a1[v15] );
    }
    *(_WORD *)(Pool2 + 2LL * v14) = 0;
  }
  return Pool2;
}
