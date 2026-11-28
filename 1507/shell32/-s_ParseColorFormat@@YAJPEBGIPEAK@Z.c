/*
 * XREFs of ?s_ParseColorFormat@@YAJPEBGIPEAK@Z @ 0x180029E3C
 * Callers:
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x18002927C (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 *     ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z @ 0x1803D3EA8 (-_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z.c)
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A4368 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall s_ParseColorFormat(LPCWCH lpString1, int a2, unsigned int *a3)
{
  unsigned int v6; // edi
  int v7; // eax
  const wchar_t *v8; // rbp
  size_t v9; // rax
  unsigned __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ecx
  int v13; // eax
  int v15; // ebp
  int v16; // r12d
  int v17; // r14d
  int v18; // ebx
  int v19; // eax
  wchar_t *EndPtr; // [rsp+78h] [rbp+20h] BYREF

  v6 = -2147024809;
  if ( ((a2 - 8) & 0xFFFFFFFC) == 0 && a2 != 9 )
  {
    if ( *lpString1 == 35 )
    {
      v7 = 1;
LABEL_5:
      v8 = &lpString1[v7];
      v9 = wcsspn(v8, L"0123456789ABCDEFabcdef");
      if ( v9 == 6 && a2 == 8 || v9 == 8 && (unsigned int)(a2 - 10) <= 1 )
      {
        EndPtr = 0LL;
        v10 = _wcstoui64(v8, &EndPtr, 16);
        if ( &lpString1[a2 - 1] == EndPtr && v10 != -1LL )
        {
          v11 = BYTE1(v10) << 8;
          if ( a2 == 11 )
          {
            v12 = v11 | ((BYTE2(v10) | 0xFFFFFF00) << 16);
            v13 = (unsigned __int8)v10;
          }
          else
          {
            v12 = v11 | (((unsigned __int8)v10 | 0xFFFFFF00) << 16);
            v13 = BYTE2(v10);
          }
          *a3 = v13 | v12;
          return 0;
        }
      }
      goto LABEL_14;
    }
    if ( *lpString1 == 48 && lpString1[1] == 120 )
    {
      v7 = 2;
      goto LABEL_5;
    }
  }
LABEL_14:
  v15 = 0;
  v16 = a2 - 1;
  v17 = 142;
  while ( 1 )
  {
    v18 = (v17 - v15) / 2 + v15;
    v19 = CompareStringOrdinal(lpString1, v16, (&off_18063A870)[2 * v18], -1, 1);
    if ( v19 == 1 )
    {
      v17 = v18 - 1;
      goto LABEL_18;
    }
    if ( v19 != 3 )
      break;
    v15 = v18 + 1;
LABEL_18:
    if ( v15 > v17 )
      return v6;
  }
  *a3 = *((_DWORD *)&off_18063A870 + 4 * v18 + 2);
  return 0;
}
