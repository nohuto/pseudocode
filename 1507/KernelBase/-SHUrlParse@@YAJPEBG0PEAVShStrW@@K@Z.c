/*
 * XREFs of ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180062D3C
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180011E98 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x18009AF98 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180001A3C (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180004294 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180014E2C (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18001512C (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180015438 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180016330 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18001693C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180016980 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     StrCmpW @ 0x180019100 (StrCmpW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005D60C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180062F44 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18006304C (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlParse(const unsigned __int16 *a1, LPCWSTR lpString, unsigned __int16 **a3, int a4)
{
  int v8; // ebx
  int v9; // eax
  int v10; // r14d
  int v11; // eax
  const WCHAR *v13; // rdx
  signed int v14; // eax
  const WCHAR *v15; // rbx
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h]
  __int128 v18; // [rsp+50h] [rbp-B0h]
  __int128 v19; // [rsp+60h] [rbp-A0h]
  __int128 v20; // [rsp+70h] [rbp-90h]
  _OWORD v21[5]; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *v22[10]; // [rsp+D0h] [rbp-30h] BYREF
  char *v23[17]; // [rsp+120h] [rbp+20h] BYREF
  PCWSTR psz1; // [rsp+1A8h] [rbp+A8h]
  int v25; // [rsp+1B0h] [rbp+B0h]
  _WORD v26[68]; // [rsp+1C0h] [rbp+C0h] BYREF
  _WORD *v27; // [rsp+248h] [rbp+148h]
  int v28; // [rsp+250h] [rbp+150h]

  v27 = v26;
  v26[0] = 0;
  LOWORD(v23[0]) = 0;
  psz1 = (PCWSTR)v23;
  v28 = 65;
  v25 = 65;
  ShStrW::Reset((ShStrW *)a3);
  if ( *lpString == 35 && (!a1 || !*a1) )
  {
    ShStrW::Reset((ShStrW *)a3);
    v13 = lpString;
LABEL_30:
    v8 = ShStrW::_SetStr((char **)a3, v13);
    goto LABEL_18;
  }
  v8 = CopyUrlForParse(lpString, (struct ShStrW *)v23, a4);
  if ( v8 < 0 )
    goto LABEL_25;
  if ( !StrCmpW(psz1, L"://") )
  {
    ShStrW::Reset((ShStrW *)a3);
    v13 = L":///";
    goto LABEL_30;
  }
  v9 = BreakUrls(
         (unsigned __int16 *)psz1,
         (struct _UrlParts *)v21,
         a1,
         (struct ShStrW *)v26,
         (struct _UrlParts *)v22,
         a4);
  v8 = v9;
  if ( v9 < 0 )
    goto LABEL_25;
  if ( v9 )
  {
    v16 = v21[0];
    v18 = v21[2];
    v17 = v21[1];
    v20 = v21[4];
    v19 = v21[3];
  }
  else
  {
    BlendParts((struct _UrlParts *)v21, v22, (struct _UrlParts *)&v16);
  }
  if ( (a4 & 0x8000000) == 0 )
    CanonParts((struct _UrlParts *)&v16);
  v10 = v17;
  if ( (_DWORD)v17 == 9 && (a4 & 0x10000) != 0 )
  {
    ShStrW::Reset((ShStrW *)a3);
    v14 = ShStrW::_SetStr((char **)a3, L"file://");
    v8 = v14;
    if ( v14 < 0 )
      goto LABEL_25;
    v11 = BuildDosPath((struct _UrlParts *)&v16, a3, a4);
    v10 = v17;
  }
  else
  {
    v11 = BuildUrl((struct _UrlParts *)&v16, a4, (struct ShStrW *)a3);
  }
  v8 = v11;
  if ( v11 < 0 )
    goto LABEL_25;
  if ( (a4 & 0x10000000) != 0 )
    v8 = SHUrlUnescapeW(a3[17], a4);
  if ( v8 < 0 )
    goto LABEL_25;
  if ( (a4 & 0x24000000) != 0 )
  {
    v15 = a3[17];
    ShStrW::Reset((ShStrW *)v23);
    v8 = ShStrW::_SetStr(v23, v15);
    if ( v8 < 0 )
      goto LABEL_25;
    v8 = SHUrlEscape((WCHAR *)psz1, (struct ShStrW *)a3, a4);
  }
  if ( v8 < 0 )
  {
LABEL_25:
    ShStrW::Reset((ShStrW *)a3);
    goto LABEL_19;
  }
  if ( a4 < 0 && v10 == 9 )
    WininetFixFileSlashes(a3[17]);
LABEL_18:
  if ( v8 < 0 )
    goto LABEL_25;
LABEL_19:
  ShStrW::Reset((ShStrW *)v23);
  ShStrW::Reset((ShStrW *)v26);
  return (unsigned int)v8;
}
