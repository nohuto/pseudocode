/*
 * XREFs of ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x18009AF98
 * Callers:
 *     UrlCombineA @ 0x18009BA50 (UrlCombineA.c)
 * Callees:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003F3C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180011920 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?Setup@URL@@QEAAXPEBGK@Z @ 0x180012B5C (-Setup@URL@@QEAAXPEBGK@Z.c)
 *     ??1URL_STRING@@QEAA@XZ @ 0x180012FA0 (--1URL_STRING@@QEAA@XZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18001693C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800504F4 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800505CC (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005D60C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180062D3C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800AB320 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

__int64 __fastcall FormUrlCombineResultA(LPCCH lpMultiByteStr, LPCCH a2, char *a3, unsigned int *a4, unsigned int a5)
{
  unsigned int v5; // ebx
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  int v12; // r9d
  int v13; // eax
  int v14; // edi
  int v15; // eax
  const WCHAR *v16; // rbx
  int v17; // eax
  const WCHAR *v18; // rbx
  const WCHAR *v19; // rbx
  int v20; // eax
  int v21; // eax
  _BYTE v23[40]; // [rsp+20h] [rbp-E0h] BYREF
  const unsigned __int16 *v24[5]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v25[72]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v26; // [rsp+B8h] [rbp-48h]
  int v27; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v28[17]; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH lpWideCharStr; // [rsp+158h] [rbp+58h]
  int v30; // [rsp+160h] [rbp+60h]
  _WORD v31[68]; // [rsp+170h] [rbp+70h] BYREF
  LPCWSTR v32; // [rsp+1F8h] [rbp+F8h]
  int v33; // [rsp+200h] [rbp+100h]
  _WORD v34[68]; // [rsp+210h] [rbp+110h] BYREF
  unsigned __int16 *v35; // [rsp+298h] [rbp+198h]
  int v36; // [rsp+2A0h] [rbp+1A0h]
  int v37; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v38; // [rsp+2B4h] [rbp+1B4h]
  __int64 v39; // [rsp+2C0h] [rbp+1C0h]
  int v40; // [rsp+2C8h] [rbp+1C8h]
  int v41; // [rsp+2D0h] [rbp+1D0h]
  int v42; // [rsp+2D4h] [rbp+1D4h]
  int v43; // [rsp+2D8h] [rbp+1D8h]
  __int64 v44; // [rsp+2DCh] [rbp+1DCh]
  int v45; // [rsp+2E4h] [rbp+1E4h]
  char v46; // [rsp+2EAh] [rbp+1EAh] BYREF
  LPCWCH lpString; // [rsp+4F0h] [rbp+3F0h]

  v5 = a5;
  if ( (a5 & 0x24000000) == 0x24000000 )
    v5 = a5 ^ 0x20000000;
  v35 = v34;
  v34[0] = 0;
  v31[0] = 0;
  v32 = v31;
  v36 = 65;
  v33 = 65;
  ShStrW::Reset((ShStrW *)v34);
  if ( (int)ShStrW::_SetStr((ShStrW *)v34, lpMultiByteStr, v10) < 0
    || (ShStrW::Reset((ShStrW *)v31), (int)ShStrW::_SetStr((ShStrW *)v31, a2, v11) < 0) )
  {
    v14 = -2147024882;
  }
  else
  {
    URL::Setup((URL *)v23, v35);
    URL::Setup((URL *)v24, v32);
    v40 = 256;
    lpString = (LPCWCH)&v46;
    v38 = 1LL;
    v39 = 0LL;
    v37 = 0;
    v42 = v12;
    v41 = v12;
    v43 = 0;
    v44 = 1LL;
    v45 = 0;
    v13 = BlendUrls((struct URL *)v23, v24, (struct URL_STRING *)&v37, v12);
    v14 = v13;
    if ( v13 < 0 )
    {
      if ( v13 == -2147467259 )
      {
        lpWideCharStr = (LPCWCH)v28;
        v30 = 65;
        LOWORD(v28[0]) = 0;
        v14 = SHUrlParse(v35, v32, v28, v5);
        if ( v14 >= 0 )
        {
          v19 = lpWideCharStr;
          v26 = v25;
          v25[0] = 0;
          v27 = 65;
          ShStrA::Reset((ShStrA *)v25);
          v20 = ShStrA::_SetStr((ShStrA *)v25, v19);
          if ( v20 )
            v14 = v20;
          if ( v14 >= 0 )
          {
            v21 = CopyOutA((struct ShStrA *)v25, a3, a4);
            if ( v21 )
              v14 = v21;
          }
          ShStrA::Reset((ShStrA *)v25);
        }
        ShStrW::Reset((ShStrW *)v28);
      }
    }
    else
    {
      v25[0] = 0;
      v26 = v25;
      v27 = 65;
      if ( (v5 & 0x24000000) != 0 && (v5 & 0x10000000) != 0 )
      {
        lpWideCharStr = (LPCWCH)v28;
        LOWORD(v28[0]) = 0;
        v30 = 65;
        v15 = SHUrlEscape((WCHAR *)lpString, (struct ShStrW *)v28, v5);
        v16 = lpWideCharStr;
        v14 = v15;
        ShStrA::Reset((ShStrA *)v25);
        v17 = ShStrA::_SetStr((ShStrA *)v25, v16);
        if ( v17 )
          v14 = v17;
        ShStrW::Reset((ShStrW *)v28);
      }
      else
      {
        v18 = lpString;
        ShStrA::Reset((ShStrA *)v25);
        v14 = ShStrA::_SetStr((ShStrA *)v25, v18);
      }
      if ( v14 >= 0 )
        v14 = CopyOutA((struct ShStrA *)v25, a3, a4);
      ShStrA::Reset((ShStrA *)v25);
    }
    URL_STRING::~URL_STRING((HLOCAL *)&v37);
  }
  ShStrW::Reset((ShStrW *)v31);
  ShStrW::Reset((ShStrW *)v34);
  return (unsigned int)v14;
}
