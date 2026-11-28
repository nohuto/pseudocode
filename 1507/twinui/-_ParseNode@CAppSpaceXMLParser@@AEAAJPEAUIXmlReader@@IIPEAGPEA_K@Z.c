/*
 * XREFs of ?_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180311E88
 * Callers:
 *     ?_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180311E88 (-_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312244 (-_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312AD4 (-_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_visual@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312E6C (-_ParseNode_visual@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseXML@CAppSpaceXMLParser@@AEAAJPEAUIStream@@@Z @ 0x180312FD0 (-_ParseXML@CAppSpaceXMLParser@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18021B02C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180311E88 (-_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     Template_zqz @ 0x180314030 (Template_zqz.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_ParseNode(
        CAppSpaceXMLParser *this,
        struct IXmlReader *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int64 *a6)
{
  __int64 v6; // rdi
  struct IXmlReader *v7; // rbx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  unsigned int v13; // eax
  __int64 v14; // rax
  void *v16; // rdx
  int bIgnoreCase; // [rsp+20h] [rbp-79h]
  bool v18; // [rsp+40h] [rbp-59h]
  char v19; // [rsp+41h] [rbp-58h]
  int cchCount1; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v23; // [rsp+5Ch] [rbp-3Dh]
  unsigned __int16 *v24; // [rsp+60h] [rbp-39h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-31h] BYREF
  int v26; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int16 *v27; // [rsp+78h] [rbp-21h]
  unsigned __int64 *v28; // [rsp+80h] [rbp-19h]
  int v29; // [rsp+88h] [rbp-11h] BYREF
  int v30; // [rsp+90h] [rbp-9h]
  _BYTE v31[36]; // [rsp+94h] [rbp-5h] BYREF

  LODWORD(v6) = 0;
  v30 = 0;
  v7 = a2;
  v27 = a5;
  v23 = a3;
  v28 = a6;
  memset_0(v31, 0, 0x20uLL);
  while ( 1 )
  {
    if ( ((unsigned int (__fastcall *)(struct IXmlReader *))v7->lpVtbl->IsEOF)(a2) )
      goto LABEL_43;
    v10 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v29);
    LODWORD(v6) = v10;
    if ( v10 == 1 )
      goto LABEL_44;
    lpString1 = 0LL;
    cchCount1 = 0;
    v24 = 0LL;
    v26 = 0;
    if ( v10 < 0
      || (v18 = ((unsigned int (__fastcall *)(struct IXmlReader *, _QWORD))a2->lpVtbl->IsEmptyElement)(a2, 0LL) != 0,
          LODWORD(v6) = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, int *))a2->lpVtbl->GetLocalName)(
                          a2,
                          &lpString1,
                          &cchCount1),
          (int)v6 < 0)
      || (v11 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned __int16 **, int *))a2->lpVtbl->GetValue)(
                  a2,
                  &v24,
                  &v26),
          v6 = v11,
          v11 < 0) )
    {
LABEL_43:
      if ( (_DWORD)v6 == 1 )
LABEL_44:
        LODWORD(v6) = 0;
      if ( (int)v6 >= 0 && !a4 && !*((_BYTE *)this + 67) )
      {
        LODWORD(v6) = -2147221503;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
          Template_zq(
            v9,
            &TileXML_MissingTemplateForCurrentSize,
            *((const wchar_t **)this + 13),
            *((_DWORD *)this + 56));
      }
      return (unsigned int)v6;
    }
    if ( v29 == 1 )
      break;
    if ( v29 != 13 )
    {
      if ( v29 != 3 )
      {
        if ( v29 == 15 && a4 )
          goto LABEL_43;
        goto LABEL_41;
      }
      if ( !v27 )
      {
        if ( a4 && *((_BYTE *)this + 64) )
        {
          LODWORD(v6) = -2147221503;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20) == 0 )
            return (unsigned int)v6;
          Template_zq(v9, &TileXML_UnexpectedText, *((const wchar_t **)this + 13), *((_DWORD *)this + 56));
        }
        goto LABEL_41;
      }
      StringCchCatW(v27, 5120LL, (char *)v24);
      v14 = -1LL;
      do
        ++v14;
      while ( v24[v14] );
      goto LABEL_29;
    }
    if ( v27 )
    {
      StringCchCatW(v27, 5120LL, (char *)v24);
      v14 = -1LL;
      do
        ++v14;
      while ( v24[v14] );
LABEL_29:
      v9 = (__int64)v28;
      *v28 += v14;
    }
LABEL_41:
    v7 = a2;
LABEL_42:
    if ( (int)v6 < 0 )
      goto LABEL_43;
  }
  LODWORD(v12) = v23;
  v9 = (__int64)&CAppSpaceXMLParser::Tags;
  v19 = 0;
LABEL_9:
  v12 = (unsigned int)(v12 + 1);
  while ( 1 )
  {
    if ( v6 < 0 )
      goto LABEL_19;
    v13 = a4;
    if ( (unsigned int)v12 >= 9 || *((_DWORD *)&CAppSpaceXMLParser::Tags + 6 * v12 + 2) <= a4 )
      goto LABEL_21;
    if ( *((_DWORD *)&CAppSpaceXMLParser::Tags + 6 * v12 + 2) != a4 + 1 )
      goto LABEL_9;
    if ( CompareStringOrdinal(lpString1, cchCount1, *((LPCWCH *)&CAppSpaceXMLParser::Tags + 3 * v12), -1, 0) == 2 )
      break;
    v12 = (unsigned int)(v12 + 1);
    v9 = (__int64)&CAppSpaceXMLParser::Tags;
  }
  v9 = (unsigned int)++*(_DWORD *)&v31[4 * v12 - 4];
  v19 = 1;
  if ( (unsigned int)v9 > *((_DWORD *)&CAppSpaceXMLParser::Tags + 6 * v12 + 3) && *((_BYTE *)this + 64) )
  {
    LODWORD(v6) = -2147221503;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20) == 0 )
      return (unsigned int)v6;
    v16 = &TileXML_TagPresentTooManyTimes;
    goto LABEL_53;
  }
  LOBYTE(bIgnoreCase) = v18;
  LODWORD(v6) = (*((__int64 (__fastcall **)(CAppSpaceXMLParser *, struct IXmlReader *, _QWORD, _QWORD, int, unsigned __int16 *, unsigned __int64 *))&CAppSpaceXMLParser::Tags
                 + 3 * v12
                 + 2))(
                  this,
                  a2,
                  (unsigned int)v12,
                  a4 + 1,
                  bIgnoreCase,
                  v27,
                  v28);
LABEL_19:
  if ( v19 )
    goto LABEL_41;
  v13 = a4;
LABEL_21:
  if ( !*((_BYTE *)this + 64) || !*((_BYTE *)this + 66) )
  {
    v7 = a2;
    if ( !v18 )
      LODWORD(v6) = CAppSpaceXMLParser::_ParseNode(this, a2, v23, v13, 0LL, 0LL);
    goto LABEL_42;
  }
  LODWORD(v6) = -2147221503;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20) != 0 )
  {
    v16 = &TileXML_UnknownElement;
LABEL_53:
    Template_zqz(v9, v16, *((_QWORD *)this + 13), *((unsigned int *)this + 56), lpString1);
  }
  return (unsigned int)v6;
}
