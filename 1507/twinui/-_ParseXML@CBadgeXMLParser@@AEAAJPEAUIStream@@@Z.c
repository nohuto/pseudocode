/*
 * XREFs of ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x180317A9C
 * Callers:
 *     ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x180317490 (-ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180317728 (-_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x180317E18 (-_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseXML(CBadgeXMLParser *this, IUnknown *pInputStream)
{
  struct IXmlReader *v2; // rdi
  volatile int *v5; // rdx
  int XmlReaderInputWithEncodingCodePage; // ebx
  IUnknown_vtbl *v7; // rax
  IUnknown_vtbl *v8; // rax
  volatile int *v9; // rdx
  char v11; // [rsp+30h] [rbp-49h] BYREF
  _WORD v12[3]; // [rsp+31h] [rbp-48h]
  void *ppvObject; // [rsp+38h] [rbp-41h] BYREF
  int v14; // [rsp+40h] [rbp-39h] BYREF
  IXmlReaderInput *ppInput[3]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v16; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v17[8]; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int64 v18; // [rsp+70h] [rbp-9h]

  v2 = 0LL;
  v16 = 0LL;
  memset_0(v17, 0, 0x48uLL);
  v11 = 0;
  v12[0] = 0;
  LOBYTE(v12[1]) = 0;
  XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, __int64 *, __int64))pInputStream->__vftable[4].QueryInterface)(
                                         pInputStream,
                                         &v16,
                                         1LL);
  if ( XmlReaderInputWithEncodingCodePage >= 0 )
  {
    if ( v18 <= 0x80 )
    {
      if ( v18 < 4 )
        XmlReaderInputWithEncodingCodePage = -2147024809;
      if ( XmlReaderInputWithEncodingCodePage >= 0 )
      {
        v7 = pInputStream->__vftable;
        v14 = 0;
        XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, char *, __int64, int *))v7[1].QueryInterface)(
                                               pInputStream,
                                               &v11,
                                               4LL,
                                               &v14);
        if ( XmlReaderInputWithEncodingCodePage >= 0 )
        {
          if ( v14 != 4 )
            XmlReaderInputWithEncodingCodePage = -2147467259;
          if ( XmlReaderInputWithEncodingCodePage >= 0 )
          {
            LOBYTE(v5) = -2;
            if ( v11 == -1 && LOBYTE(v12[0]) == 0xFE
              || v11 == -2 && LOBYTE(v12[0]) == 0xFF
              || !v11 && !LOBYTE(v12[0]) && *(_WORD *)((char *)v12 + 1) == 0xFFFE )
            {
              XmlReaderInputWithEncodingCodePage = -1072894421;
            }
            if ( XmlReaderInputWithEncodingCodePage >= 0 )
            {
              v8 = pInputStream->__vftable;
              ppInput[1] = 0LL;
              XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD))v8[1].Release)(
                                                     pInputStream,
                                                     0LL,
                                                     0LL,
                                                     0LL);
            }
          }
        }
      }
    }
    else
    {
      XmlReaderInputWithEncodingCodePage = -2147024673;
    }
  }
  ppvObject = 0LL;
  ppInput[0] = 0LL;
  if ( XmlReaderInputWithEncodingCodePage < 0 )
    goto LABEL_29;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)ppInput, v5);
  XmlReaderInputWithEncodingCodePage = CreateXmlReaderInputWithEncodingCodePage(
                                         pInputStream,
                                         0LL,
                                         0xFDE9u,
                                         0,
                                         0LL,
                                         ppInput);
  if ( XmlReaderInputWithEncodingCodePage < 0
    || (XmlReaderInputWithEncodingCodePage = CreateXmlReader(
                                               &GUID_7279fc81_709d_4095_b63d_69fe4b0d9030,
                                               &ppvObject,
                                               0LL),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(
                                               ppvObject,
                                               4LL),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject
                                                                                                 + 40LL))(
                                               ppvObject,
                                               6LL,
                                               50LL),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = (*(__int64 (__fastcall **)(void *, IXmlReaderInput *))(*(_QWORD *)ppvObject
                                                                                                  + 24LL))(
                                               ppvObject,
                                               ppInput[0]),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = CBadgeXMLParser::_ParseNode(this, (struct IXmlReader *)ppvObject, 0, 0),
        XmlReaderInputWithEncodingCodePage < 0) )
  {
    v2 = (struct IXmlReader *)ppvObject;
LABEL_29:
    CBadgeXMLParser::_SetErrorLocationAndLog(this, v2, XmlReaderInputWithEncodingCodePage);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)ppInput, v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  return (unsigned int)XmlReaderInputWithEncodingCodePage;
}
