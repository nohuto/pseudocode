/*
 * XREFs of ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00
 * Callers:
 *     ?s_ParseNode_text@CAppSpaceXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180313E30 (-s_ParseNode_text@CAppSpaceXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 *     ??$Make@VCTileText@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileText@@@12@XZ @ 0x1803102BC (--$Make@VCTileText@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileText@@@12@XZ.c)
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x180310BA4 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSpaceText@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180311580 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppSpaceText@@U-$InterfaceList@UIPersist_ea_180311580.c)
 *     ?_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIBUTEVALUE@@PEAPEAVCAppSpaceAttributeParser@@@Z @ 0x180311D7C (-_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIB.c)
 *     ?_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180311E88 (-_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?_ProcessMRTResource@CAppSpaceXMLParser@@AEAAJW4MRT_RESOURCE_TYPE@@PEBG11PEAPEAG@Z @ 0x1803132D8 (-_ProcessMRTResource@CAppSpaceXMLParser@@AEAAJW4MRT_RESOURCE_TYPE@@PEBG11PEAPEAG@Z.c)
 *     ?_SetFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAVCTileText@@@Z @ 0x180313B04 (-_SetFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAVCTileText@@@Z.c)
 *     ?_SetMRTLanguageForText@CAppSpaceXMLParser@@AEAAJPEBGPEAVCTileText@@@Z @ 0x180313B8C (-_SetMRTLanguageForText@CAppSpaceXMLParser@@AEAAJPEBGPEAVCTileText@@@Z.c)
 *     ?AddText@CAppSpace@@QEAAJPEAVCTileText@@@Z @ 0x180314710 (-AddText@CAppSpace@@QEAAJPEAVCTileText@@@Z.c)
 *     ?SetText@CTileText@@QEAAJPEBG@Z @ 0x180315B10 (-SetText@CTileText@@QEAAJPEBG@Z.c)
 *     ??_GCAppSpaceAttributeParser@@UEAAPEAXI@Z @ 0x1803172D0 (--_GCAppSpaceAttributeParser@@UEAAPEAXI@Z.c)
 *     ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x180325294 (-CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z.c)
 *     ?GetStringOrNull@CAttributeParserBase@@QEAAPEBGI@Z @ 0x1803253A4 (-GetStringOrNull@CAttributeParserBase@@QEAAPEBGI@Z.c)
 *     ?IsMRTTextResource@MRTUtils@@YA_NPEBG@Z @ 0x180325CDC (-IsMRTTextResource@MRTUtils@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_ParseNode_text(
        CAppSpaceXMLParser *this,
        struct IXmlReader *a2,
        unsigned int a3,
        unsigned int a4,
        bool a5)
{
  struct ATTRIBUTEVALUE **v7; // rcx
  CTileText *v10; // rbx
  int v11; // edi
  ATTRIBUTEVALUE *v12; // r14
  volatile int *v13; // rdx
  CAttributeParserBase *v14; // r14
  char *v15; // rax
  CAttributeParserBase *v16; // rcx
  unsigned int v17; // edx
  const unsigned __int16 *StringOrNull; // rax
  const unsigned __int16 *v19; // rax
  CAttributeParserBase *v21; // [rsp+30h] [rbp-D0h] BYREF
  ATTRIBUTEVALUE *v22; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h]
  __int64 v25; // [rsp+50h] [rbp-B0h]
  char v26; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR String2[5120]; // [rsp+60h] [rbp-A0h] BYREF

  v7 = (struct ATTRIBUTEVALUE **)*((_QWORD *)this + 11);
  v21 = 0LL;
  v10 = 0LL;
  v11 = CAttributeParserBase::CopyAttributeArray((CAttributeParserBase *)v7, v7[6], &v22);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v12 = v22;
  v11 = CAppSpaceXMLParser::_ParseAttributes(
          this,
          a2,
          (const struct ATTRIBUTEDEFINITION *)&CAppSpaceAttributeParser::textAttributes,
          *((_BYTE *)this + 64),
          v22,
          &v21);
  if ( v12 )
    ATTRIBUTEVALUE::`vector deleting destructor'(v12);
  v14 = v21;
  if ( v11 >= 0 && !a5 )
  {
    String2[0] = 0;
    v22 = 0LL;
    v11 = CAppSpaceXMLParser::_ParseNode(this, a2, a3, a4, (unsigned __int16 *)String2, (unsigned __int64 *)&v22);
    if ( v11 >= 0 )
    {
      if ( *((_BYTE *)this + 68) )
      {
        v15 = (char *)Microsoft::WRL::Details::Make<CTileText>(&v21);
        if ( &v26 != v15 )
        {
          v10 = *(CTileText **)v15;
          *(_QWORD *)v15 = 0LL;
        }
        v16 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSpaceText,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)v16,
            v13);
        }
        if ( v10 )
        {
          *((_DWORD *)v10 + 14) = *(_DWORD *)(*((_QWORD *)v14 + 6) + 104LL);
          if ( MRTUtils::IsMRTTextResource(String2, (const unsigned __int16 *)v13) )
          {
            v23 = 0LL;
            v24 = 0LL;
            v25 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
            v24 = -1LL;
            v25 = -1LL;
            StringOrNull = CAttributeParserBase::GetStringOrNull(v14, v17);
            v11 = CAppSpaceXMLParser::_ProcessMRTResource(this, 2LL, String2, 0LL, StringOrNull, &v23);
            if ( v11 >= 0 )
            {
              v11 = CTileText::SetText(v10, v23);
              if ( v11 >= 0 )
                v11 = CAppSpaceXMLParser::_SetMRTLanguageForText(this, (const unsigned __int16 *)String2, v10);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          }
          else
          {
            v11 = CTileText::SetText(v10, (const unsigned __int16 *)String2);
            if ( v11 < 0 )
              goto LABEL_23;
            v19 = CAttributeParserBase::GetStringOrNull(v14, (unsigned int)v13);
            v11 = CAppSpaceXMLParser::_SetFallbackLanguage(this, v19, v10);
          }
          if ( v11 >= 0 )
            v11 = CAppSpace::AddText(*((CAppSpace **)this + 2), v10);
          goto LABEL_23;
        }
        v11 = -2147024882;
      }
    }
  }
LABEL_23:
  if ( v14 )
    CAppSpaceAttributeParser::`scalar deleting destructor'(v14, 1u);
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSpaceText,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v10,
      v13);
  return (unsigned int)v11;
}
