/*
 * XREFs of ?_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180317728
 * Callers:
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180317990 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x180317A9C (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseNode(CBadgeXMLParser *this, struct IXmlReader *a2, int a3, unsigned int a4)
{
  int v5; // esi
  int v8; // edi
  int v9; // eax
  __int64 i; // rsi
  bool v11; // zf
  int v13; // [rsp+20h] [rbp-59h]
  bool v14; // [rsp+40h] [rbp-39h]
  int cchCount1; // [rsp+48h] [rbp-31h] BYREF
  int v17; // [rsp+4Ch] [rbp-2Dh] BYREF
  int v18; // [rsp+50h] [rbp-29h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-21h] BYREF
  __int64 v20; // [rsp+60h] [rbp-19h] BYREF
  int v21; // [rsp+68h] [rbp-11h]
  __int64 v22; // [rsp+6Ch] [rbp-Dh]

  v21 = 0;
  v22 = 0LL;
  v5 = a3;
  v8 = 0;
  while ( 1 )
  {
    if ( ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEOF)(a2) )
      goto LABEL_27;
    v9 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v18);
    v8 = v9;
    if ( v9 == 1 )
      goto LABEL_28;
    lpString1 = 0LL;
    cchCount1 = 0;
    v20 = 0LL;
    v17 = 0;
    if ( v9 < 0
      || (v14 = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) != 0,
          v8 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, int *))a2->lpVtbl->GetLocalName)(
                 a2,
                 &lpString1,
                 &cchCount1),
          v8 < 0)
      || (v8 = ((__int64 (__fastcall *)(struct IXmlReader *, __int64 *, int *))a2->lpVtbl->GetValue)(a2, &v20, &v17),
          v8 < 0) )
    {
LABEL_27:
      if ( v8 == 1 )
LABEL_28:
        v8 = 0;
      if ( v8 >= 0 && !a4 && !*((_BYTE *)this + 41) )
        return (unsigned int)-2147467259;
      return (unsigned int)v8;
    }
    if ( v18 == 1 )
      break;
    if ( v18 != 13 )
    {
      if ( v18 == 3 )
      {
        if ( a4 )
        {
          v11 = *((_BYTE *)this + 40) == 0;
LABEL_23:
          if ( !v11 )
            v8 = -2147467259;
        }
      }
      else if ( a4 && v18 == 15 )
      {
        goto LABEL_27;
      }
    }
LABEL_35:
    if ( v8 < 0 )
      goto LABEL_27;
  }
  for ( i = (unsigned int)(v5 + 1); ; i = (unsigned int)(i + 1) )
  {
    while ( 1 )
    {
      if ( (unsigned int)i >= 3 || *((_DWORD *)&CBadgeXMLParser::s_rgTags + 6 * i + 2) <= a4 )
      {
        if ( *((_BYTE *)this + 40) )
        {
          v5 = a3;
          v11 = *((_BYTE *)this + 41) == 0;
          goto LABEL_23;
        }
        goto LABEL_34;
      }
      if ( *((_DWORD *)&CBadgeXMLParser::s_rgTags + 6 * i + 2) == a4 + 1 )
        break;
      i = (unsigned int)(i + 1);
    }
    if ( CompareStringOrdinal(lpString1, cchCount1, *((LPCWCH *)&CBadgeXMLParser::s_rgTags + 3 * i), -1, 0) == 2 )
      break;
  }
  if ( (unsigned int)++*(&v21 + i) <= *((_DWORD *)&CBadgeXMLParser::s_rgTags + 6 * i + 3) )
  {
    LOBYTE(v13) = v14;
    v8 = (*((__int64 (__fastcall **)(CBadgeXMLParser *, struct IXmlReader *, _QWORD, _QWORD, int, _QWORD, _QWORD))&CBadgeXMLParser::s_rgTags
          + 3 * i
          + 2))(
           this,
           a2,
           (unsigned int)i,
           a4 + 1,
           v13,
           0LL,
           0LL);
LABEL_34:
    v5 = a3;
    goto LABEL_35;
  }
  return (unsigned int)-2147467259;
}
