/*
 * XREFs of ?_ParseXML@CAppSpaceXMLParser@@AEAAJPEAUIStream@@@Z @ 0x180312FD0
 * Callers:
 *     ?ParseXML@CAppSpaceXMLParser@@UEAAJIPEAUIStream@@U_FILETIME@@1PEAPEAUIAppSpace@@@Z @ 0x1803112A0 (-ParseXML@CAppSpaceXMLParser@@UEAAJIPEAUIStream@@U_FILETIME@@1PEAPEAUIAppSpace@@@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180311E88 (-_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?_SetErrorLocationAndLog@CAppSpaceXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x180313A0C (-_SetErrorLocationAndLog@CAppSpaceXMLParser@@AEAAXPEAUIXmlReader@@J@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_ParseXML(CAppSpaceXMLParser *this, IUnknown *pInputStream)
{
  struct IXmlReader *v2; // rdi
  volatile int *v5; // rdx
  __int64 v6; // rcx
  HRESULT XmlReaderInputWithEncodingCodePage; // ebx
  IUnknown_vtbl *v8; // rax
  __int64 v9; // rcx
  int v10; // r9d
  IUnknown_vtbl *v11; // rax
  struct IXmlReader *v12; // rdx
  volatile int *v13; // rdx
  char v15; // [rsp+30h] [rbp-49h] BYREF
  _WORD v16[3]; // [rsp+31h] [rbp-48h]
  void *ppvObject; // [rsp+38h] [rbp-41h] BYREF
  int v18; // [rsp+40h] [rbp-39h] BYREF
  IXmlReaderInput *ppInput[3]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v21[8]; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp-9h]

  v2 = 0LL;
  v20 = 0LL;
  memset_0(v21, 0, 0x48uLL);
  v15 = 0;
  v16[0] = 0;
  LOBYTE(v16[1]) = 0;
  XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, __int64 *, __int64))pInputStream->__vftable[4].QueryInterface)(
                                         pInputStream,
                                         &v20,
                                         1LL);
  if ( XmlReaderInputWithEncodingCodePage < 0 )
    goto LABEL_27;
  if ( v22 > 0x1400 )
  {
    XmlReaderInputWithEncodingCodePage = -2147024673;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20) != 0 )
      Template_zq(v6, &TileXML_PayloadTooLarge, *((const wchar_t **)this + 13), *((_DWORD *)this + 56));
    goto LABEL_27;
  }
  if ( v22 < 4 )
  {
    XmlReaderInputWithEncodingCodePage = -2147221503;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20) == 0 )
      goto LABEL_27;
    Template_zq(v6, &TileXML_PayloadTooSmall, *((const wchar_t **)this + 13), *((_DWORD *)this + 56));
  }
  if ( XmlReaderInputWithEncodingCodePage >= 0 )
  {
    v8 = pInputStream->__vftable;
    v18 = 0;
    XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, char *, __int64, int *))v8[1].QueryInterface)(
                                           pInputStream,
                                           &v15,
                                           4LL,
                                           &v18);
    if ( XmlReaderInputWithEncodingCodePage >= 0 )
    {
      if ( v18 != 4 )
        XmlReaderInputWithEncodingCodePage = -2147467259;
      if ( XmlReaderInputWithEncodingCodePage >= 0 )
      {
        LOBYTE(v9) = v15;
        LOBYTE(v5) = -2;
        if ( v15 == -1 && LOBYTE(v16[0]) == 0xFE
          || v15 == -2 && LOBYTE(v16[0]) == 0xFF
          || !v15 && !LOBYTE(v16[0]) && *(_WORD *)((char *)v16 + 1) == 0xFFFE )
        {
          v10 = *((_DWORD *)this + 56);
          if ( !v10 )
          {
LABEL_25:
            if ( XmlReaderInputWithEncodingCodePage >= 0 )
            {
              v11 = pInputStream->__vftable;
              ppInput[1] = 0LL;
              XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD))v11[1].Release)(
                                                     pInputStream,
                                                     0LL,
                                                     0LL,
                                                     0LL);
            }
            goto LABEL_27;
          }
        }
        else
        {
          v10 = *((_DWORD *)this + 56);
          if ( v10 )
            goto LABEL_25;
        }
        XmlReaderInputWithEncodingCodePage = -2147221503;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20) == 0 )
          goto LABEL_27;
        Template_zq(v9, &TileXML_InvalidUnicodeFormat, *((const wchar_t **)this + 13), v10);
        goto LABEL_25;
      }
    }
  }
LABEL_27:
  ppvObject = 0LL;
  ppInput[0] = 0LL;
  if ( XmlReaderInputWithEncodingCodePage < 0 )
  {
LABEL_35:
    CAppSpaceXMLParser::_SetErrorLocationAndLog(this, v2, XmlReaderInputWithEncodingCodePage);
    goto LABEL_36;
  }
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
    || (v12 = (struct IXmlReader *)ppvObject,
        *((_BYTE *)this + 65) = 0,
        XmlReaderInputWithEncodingCodePage = CAppSpaceXMLParser::_ParseNode(this, v12, 0, 0, 0LL, 0LL),
        XmlReaderInputWithEncodingCodePage < 0) )
  {
    v2 = (struct IXmlReader *)ppvObject;
    goto LABEL_35;
  }
LABEL_36:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)ppInput, v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  return (unsigned int)XmlReaderInputWithEncodingCodePage;
}
