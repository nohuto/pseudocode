/*
 * XREFs of ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0
 * Callers:
 *     ?s_ParseNode_image@CAppSpaceXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180313E10 (-s_ParseNode_image@CAppSpaceXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 *     ??$Make@VCTileImage@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileImage@@@12@XZ @ 0x18031024C (--$Make@VCTileImage@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileImage@@@12@XZ.c)
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x180310BA4 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSpaceImage@@U?$InterfaceList@UIAppSpaceImageUpdate@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180311500 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppSpaceImage@@U-$InterfaceList@UIAppSpa_ea_180311500.c)
 *     ?_CrackImageSrcAttribute@CAppSpaceXMLParser@@AEAAJPEBGPEAW4TILE_IMAGE_BASE_PATH@@PEAPEBG@Z @ 0x180311630 (-_CrackImageSrcAttribute@CAppSpaceXMLParser@@AEAAJPEBGPEAW4TILE_IMAGE_BASE_PATH@@PEAPEBG@Z.c)
 *     ?_GetPreferredFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x180311B60 (-_GetPreferredFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIBUTEVALUE@@PEAPEAVCAppSpaceAttributeParser@@@Z @ 0x180311D7C (-_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIB.c)
 *     ?_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180311E88 (-_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?_ProcessMRTResource@CAppSpaceXMLParser@@AEAAJW4MRT_RESOURCE_TYPE@@PEBG11PEAPEAG@Z @ 0x1803132D8 (-_ProcessMRTResource@CAppSpaceXMLParser@@AEAAJW4MRT_RESOURCE_TYPE@@PEBG11PEAPEAG@Z.c)
 *     ?_ResolveAppDataImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x180313404 (-_ResolveAppDataImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?AddImage@CAppSpace@@QEAAJPEAVCTileImage@@@Z @ 0x180314528 (-AddImage@CAppSpace@@QEAAJPEAVCTileImage@@@Z.c)
 *     ?SetAltText@CTileImage@@QEAAJPEBG@Z @ 0x1803162C0 (-SetAltText@CTileImage@@QEAAJPEBG@Z.c)
 *     ??_GCAppSpaceAttributeParser@@UEAAPEAXI@Z @ 0x1803172D0 (--_GCAppSpaceAttributeParser@@UEAAPEAXI@Z.c)
 *     ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x180325294 (-CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z.c)
 *     ?GetStringOrNull@CAttributeParserBase@@QEAAPEBGI@Z @ 0x1803253A4 (-GetStringOrNull@CAttributeParserBase@@QEAAPEBGI@Z.c)
 *     ?CreateCloudImageUriWithAttributes@@YAJPEBGW4DEVICE_SCALE_FACTOR@@W4TILE_DUI_TEMPLATE@@W4TILE_THEME_SELECTOR@@0PEAPEAG@Z @ 0x180325A58 (-CreateCloudImageUriWithAttributes@@YAJPEBGW4DEVICE_SCALE_FACTOR@@W4TILE_DUI_TEMPLATE@@W4TILE_TH.c)
 *     ?IsMRTTextResource@MRTUtils@@YA_NPEBG@Z @ 0x180325CDC (-IsMRTTextResource@MRTUtils@@YA_NPEBG@Z.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x18032607C (-ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_ParseNode_image(
        CAppSpaceXMLParser *this,
        struct IXmlReader *a2,
        unsigned int a3,
        unsigned int a4,
        bool a5)
{
  struct ATTRIBUTEVALUE **v6; // rcx
  unsigned int v7; // r13d
  ATTRIBUTEVALUE *v9; // rbx
  int PreferredFallbackLanguage; // esi
  ATTRIBUTEVALUE *v11; // rdi
  int v12; // eax
  volatile int *v13; // rdx
  CAttributeParserBase *v14; // r15
  const WCHAR *v15; // rdi
  ATTRIBUTEVALUE **v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  const unsigned __int16 *v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  int v22; // r13d
  char v23; // di
  unsigned __int16 **v24; // r8
  wchar_t *v25; // rcx
  WCHAR *v26; // rdx
  int v27; // eax
  unsigned int v28; // edx
  const unsigned __int16 *v29; // rax
  unsigned int v30; // edi
  unsigned int v31; // edx
  const WCHAR *v32; // rax
  __int64 v33; // r9
  __int64 v34; // r8
  wchar_t *i; // rax
  int v36; // eax
  unsigned __int16 *v37; // rdi
  unsigned int v38; // edx
  const unsigned __int16 *StringOrNull; // rax
  ATTRIBUTEVALUE *v41; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h]
  __int64 v44; // [rsp+58h] [rbp-A8h]
  wchar_t *Str; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  int v48; // [rsp+78h] [rbp-88h] BYREF
  DWORD pcchResult[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v50; // [rsp+88h] [rbp-78h]
  unsigned int v51; // [rsp+8Ch] [rbp-74h]
  __int64 v52; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Dst[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszResult[2088]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v50 = a3;
  v51 = a4;
  v6 = (struct ATTRIBUTEVALUE **)*((_QWORD *)this + 11);
  v7 = a3;
  *(_QWORD *)pcchResult = 0LL;
  v41 = 0LL;
  v9 = 0LL;
  PreferredFallbackLanguage = CAttributeParserBase::CopyAttributeArray((CAttributeParserBase *)v6, v6[6], &v41);
  if ( PreferredFallbackLanguage < 0 )
    return (unsigned int)PreferredFallbackLanguage;
  v11 = v41;
  v12 = CAppSpaceXMLParser::_ParseAttributes(
          this,
          a2,
          (const struct ATTRIBUTEDEFINITION *)&CAppSpaceAttributeParser::imageAttributes,
          *((_BYTE *)this + 64),
          v41,
          (struct CAppSpaceAttributeParser **)pcchResult);
  v13 = 0LL;
  PreferredFallbackLanguage = v12;
  if ( v11 )
  {
    ATTRIBUTEVALUE::`vector deleting destructor'(v11);
    v13 = 0LL;
  }
  v14 = *(CAttributeParserBase **)pcchResult;
  if ( PreferredFallbackLanguage >= 0 )
  {
    if ( !*((_BYTE *)this + 68)
      || (v15 = *(const WCHAR **)(*(_QWORD *)(*(_QWORD *)pcchResult + 48LL) + 120LL)) == 0LL
      || !*v15 )
    {
LABEL_62:
      if ( PreferredFallbackLanguage >= 0 && !a5 )
        PreferredFallbackLanguage = CAppSpaceXMLParser::_ParseNode(this, a2, v7, v51, 0LL, 0LL);
      goto LABEL_65;
    }
    v16 = (ATTRIBUTEVALUE **)Microsoft::WRL::Details::Make<CTileImage>(&v52);
    v13 = 0LL;
    if ( &v41 != v16 )
    {
      v9 = *v16;
      *v16 = 0LL;
    }
    v17 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSpaceImage,Microsoft::WRL::Details::InterfaceList<IAppSpaceImageUpdate,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v17,
        0LL);
      v13 = 0LL;
    }
    if ( !v9 )
    {
      PreferredFallbackLanguage = -2147024882;
      goto LABEL_65;
    }
    v18 = *((_QWORD *)v14 + 6);
    v41 = 0LL;
    v48 = 5;
    *((_DWORD *)v9 + 16) = *(_DWORD *)(v18 + 104);
    PreferredFallbackLanguage = CoInternetCombineUrl(
                                  *(LPCWSTR *)(*((_QWORD *)v14 + 6) + 88LL),
                                  v15,
                                  0x8000000u,
                                  pszResult,
                                  0x824u,
                                  pcchResult,
                                  0);
    if ( PreferredFallbackLanguage < 0
      || (v21 = CAppSpaceXMLParser::_CrackImageSrcAttribute(
                  this,
                  (unsigned __int16 *)pszResult,
                  (enum TILE_IMAGE_BASE_PATH *)&v48,
                  (const unsigned __int16 **)&v41),
          v19 = 0LL,
          PreferredFallbackLanguage = v21,
          v21 < 0) )
    {
      if ( PreferredFallbackLanguage == -2147221503 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000000) == 0 )
        {
LABEL_54:
          if ( ((int (__fastcall *)(struct IXmlReader *, ATTRIBUTEVALUE **, _QWORD))a2->lpVtbl->GetNamespaceUri)(
                 a2,
                 &v41,
                 0LL) < 0
            || ((int (__fastcall *)(struct IXmlReader *, const WCHAR *, ATTRIBUTEVALUE *))a2->lpVtbl->MoveToAttributeByName)(
                 a2,
                 L"src",
                 v41) < 0 )
          {
            ((void (__fastcall *)(struct IXmlReader *))a2->lpVtbl->MoveToElement)(a2);
          }
          goto LABEL_65;
        }
        Template_zq(v20, &Tile_ImageLoad_BadProtocol, *((const wchar_t **)this + 13), *((_DWORD *)this + 56));
      }
LABEL_53:
      if ( PreferredFallbackLanguage < 0 )
        goto LABEL_54;
      v37 = *(unsigned __int16 **)(*((_QWORD *)v14 + 6) + 136LL);
      v42 = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      if ( MRTUtils::IsMRTTextResource((LPCWCH)v37, v19) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        v43 = -1LL;
        v44 = -1LL;
        StringOrNull = CAttributeParserBase::GetStringOrNull(v14, v38);
        if ( (int)CAppSpaceXMLParser::_ProcessMRTResource(this, 2LL, v37, 0LL, StringOrNull, &v42) < 0 )
        {
LABEL_61:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
          PreferredFallbackLanguage = CAppSpace::AddImage(*((CAppSpace **)this + 2), v9);
          v13 = 0LL;
          goto LABEL_62;
        }
        v37 = v42;
      }
      CTileImage::SetAltText(v9, v37);
      goto LABEL_61;
    }
    v22 = v48;
    v23 = 0;
    Str = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    if ( v48 )
    {
      if ( v48 == 1 )
      {
        *((_DWORD *)this + 18) |= 4u;
        v42 = 0LL;
        v43 = 0LL;
        v44 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        v43 = -1LL;
        v44 = -1LL;
        v29 = CAttributeParserBase::GetStringOrNull(v14, v28);
        PreferredFallbackLanguage = CAppSpaceXMLParser::_ProcessMRTResource(this, 1LL, pszResult, v41, v29, &v42);
        if ( PreferredFallbackLanguage < 0 )
        {
          PreferredFallbackLanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                        (__int64)&Str,
                                        (__int64)v41,
                                        0xFFFFFFFFFFFFFFFFuLL);
        }
        else
        {
          v23 = 1;
          Str = v42;
          v47 = -1LL;
          v46 = -1LL;
          v42 = 0LL;
          v44 = 0LL;
          v43 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
LABEL_42:
        if ( PreferredFallbackLanguage >= 0 )
        {
          if ( v23 )
          {
            v36 = 1;
          }
          else
          {
            for ( i = wcschr(Str, 0x2Fu); i; i = wcschr(i, 0x2Fu) )
              *i = 92;
            v36 = 0;
          }
          *((_DWORD *)v9 + 18) = v22;
          *((_DWORD *)v9 + 17) = v36;
          CoTaskMemFree(*((LPVOID *)v9 + 13));
          PreferredFallbackLanguage = SHStrDupW((LPCWSTR)Str, (LPWSTR *)v9 + 13);
        }
        goto LABEL_49;
      }
      if ( v48 == 2 )
      {
        *((_DWORD *)this + 18) |= 8u;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
        v46 = -1LL;
        v47 = -1LL;
        v27 = CAppSpaceXMLParser::_ResolveAppDataImageUri(this, pszResult, (struct IUri *)&Str);
LABEL_40:
        PreferredFallbackLanguage = v27;
        goto LABEL_41;
      }
      if ( v48 != 4 )
      {
        PreferredFallbackLanguage = -2147467259;
LABEL_49:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
        v7 = v50;
        goto LABEL_53;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
      v46 = -1LL;
      v47 = -1LL;
      PreferredFallbackLanguage = TileUtils::ConvertFileUriToFilePath(pszResult, (const unsigned __int16 *)&Str, v24);
      if ( PreferredFallbackLanguage < 0 )
        goto LABEL_41;
      v25 = Str;
      if ( *Str == 92 )
        v25 = Str + 1;
      if ( ExpandEnvironmentStringsW((LPCWSTR)v25, Dst, 0x104u) - 1 > 0x103 )
      {
        PreferredFallbackLanguage = -2147024774;
LABEL_41:
        v23 = 1;
        goto LABEL_42;
      }
      v26 = Dst;
    }
    else
    {
      if ( *(_DWORD *)(*((_QWORD *)v14 + 6) + 152LL) )
      {
        *((_DWORD *)this + 18) |= 2u;
        v30 = *((_DWORD *)this + 11);
        if ( !v30 )
          v30 = *((_DWORD *)this + 9);
        v42 = 0LL;
        v43 = 0LL;
        v44 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        v43 = -1LL;
        v44 = -1LL;
        v32 = (const WCHAR *)CAttributeParserBase::GetStringOrNull(v14, v31);
        PreferredFallbackLanguage = CAppSpaceXMLParser::_GetPreferredFallbackLanguage(this, v32, (LPWSTR *)&v42);
        if ( PreferredFallbackLanguage >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
          v33 = *((unsigned int *)this + 10);
          v46 = -1LL;
          v47 = -1LL;
          PreferredFallbackLanguage = CreateCloudImageUriWithAttributes(pszResult, v30, v34, v33, v42, &Str);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        goto LABEL_41;
      }
      *((_DWORD *)this + 18) |= 1u;
      v26 = pszResult;
    }
    v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&Str,
            (__int64)v26,
            0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_40;
  }
LABEL_65:
  if ( v14 )
    CAppSpaceAttributeParser::`scalar deleting destructor'(v14, 1u);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSpaceImage,Microsoft::WRL::Details::InterfaceList<IAppSpaceImageUpdate,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v9,
      v13);
  return (unsigned int)PreferredFallbackLanguage;
}
