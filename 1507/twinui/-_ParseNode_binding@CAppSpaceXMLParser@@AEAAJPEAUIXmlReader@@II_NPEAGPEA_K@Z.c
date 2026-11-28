/*
 * XREFs of ?_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312244
 * Callers:
 *     ?s_ParseNode_binding@CAppSpaceXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180313E00 (-s_ParseNode_binding@CAppSpaceXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x180310BA4 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 *     ?_GetPreferredFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x180311B60 (-_GetPreferredFallbackLanguage@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIBUTEVALUE@@PEAPEAVCAppSpaceAttributeParser@@@Z @ 0x180311D7C (-_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIB.c)
 *     ?_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180311E88 (-_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z @ 0x180313588 (-_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z.c)
 *     ?SetLanguage@CAppSpace@@QEAAJPEBG@Z @ 0x180315470 (-SetLanguage@CAppSpace@@QEAAJPEBG@Z.c)
 *     ??_GCAppSpaceAttributeParser@@UEAAPEAXI@Z @ 0x1803172D0 (--_GCAppSpaceAttributeParser@@UEAAPEAXI@Z.c)
 *     ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x180325294 (-CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_ParseNode_binding(
        CAppSpaceXMLParser *this,
        struct IXmlReader *a2,
        unsigned int a3,
        unsigned int a4,
        bool a5,
        struct ATTRIBUTEVALUE *a6,
        unsigned __int16 *a7)
{
  struct ATTRIBUTEVALUE **v8; // rcx
  struct CAppSpaceAttributeParser *v11; // r14
  const WCHAR *v12; // r12
  int PreferredFallbackLanguage; // ebx
  ATTRIBUTEVALUE *v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // r8d
  __int64 v18; // rbx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // ecx
  __int64 v23; // rdi
  __int64 v24; // rbx
  const WCHAR *v25; // rdi
  unsigned __int16 *v27; // [rsp+30h] [rbp-20h] BYREF
  __int64 v28; // [rsp+38h] [rbp-18h]
  __int64 v29; // [rsp+40h] [rbp-10h]
  struct CAppSpaceAttributeParser *v30; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v31; // [rsp+A0h] [rbp+50h]

  v31 = a3;
  v30 = 0LL;
  v8 = (struct ATTRIBUTEVALUE **)*((_QWORD *)this + 10);
  a7 = 0LL;
  v11 = 0LL;
  a6 = 0LL;
  v12 = 0LL;
  PreferredFallbackLanguage = CAttributeParserBase::CopyAttributeArray((CAttributeParserBase *)v8, v8[6], &a6);
  if ( PreferredFallbackLanguage >= 0 )
  {
    v14 = a6;
    PreferredFallbackLanguage = CAppSpaceXMLParser::_ParseAttributes(
                                  this,
                                  a2,
                                  (const struct ATTRIBUTEDEFINITION *)&CAppSpaceAttributeParser::bindingAttributes,
                                  *((_BYTE *)this + 64),
                                  a6,
                                  &v30);
    if ( v14 )
      ATTRIBUTEVALUE::`vector deleting destructor'(v14);
    v11 = v30;
    if ( PreferredFallbackLanguage >= 0 )
    {
      if ( !*((_BYTE *)this + 67) )
      {
        v15 = CAppSpaceXMLParser::_ResolveTemplateNameForTypeAndSize(
                this,
                a2,
                *(const unsigned __int16 **)(*((_QWORD *)v30 + 6) + 24LL),
                *(const unsigned __int16 **)(*((_QWORD *)v30 + 6) + 40LL),
                *(_DWORD *)(*((_QWORD *)v30 + 6) + 8LL),
                (const unsigned __int16 **)&a7);
        v12 = (const WCHAR *)a7;
        PreferredFallbackLanguage = v15;
      }
      if ( PreferredFallbackLanguage >= 0 )
      {
        if ( *((_BYTE *)this + 68) )
        {
          v16 = *((_QWORD *)v11 + 6);
          if ( *(_DWORD *)(v16 + 48) )
            PreferredFallbackLanguage = CAppSpace::SetLanguage(
                                          *((CAppSpace **)this + 2),
                                          *(const unsigned __int16 **)(v16 + 56));
        }
        if ( PreferredFallbackLanguage >= 0 )
        {
          if ( !a5 )
          {
            v17 = v31;
            *((_QWORD *)this + 11) = v11;
            PreferredFallbackLanguage = CAppSpaceXMLParser::_ParseNode(this, a2, v17, a4, 0LL, 0LL);
            *((_QWORD *)this + 11) = 0LL;
          }
          if ( PreferredFallbackLanguage >= 0 )
          {
            if ( *((_BYTE *)this + 68) )
            {
              v18 = *((_QWORD *)this + 2);
              CoTaskMemFree(*(LPVOID *)(v18 + 112));
              PreferredFallbackLanguage = SHStrDupW(v12, (LPWSTR *)(v18 + 112));
              if ( PreferredFallbackLanguage >= 0 )
              {
                v19 = *(_DWORD *)(*((_QWORD *)v11 + 6) + 72LL);
                if ( v19 )
                {
                  v20 = v19 - 1;
                  if ( v20 )
                  {
                    v21 = v20 - 1;
                    if ( v21 )
                    {
                      v22 = 2;
                      if ( v21 == 1 && *((_DWORD *)this + 6) == 1 )
                        v22 = 6;
                    }
                    else
                    {
                      v22 = 4;
                    }
                  }
                  else
                  {
                    v22 = 2;
                  }
                }
                else
                {
                  v22 = 1;
                }
                PreferredFallbackLanguage = 0;
                *(_DWORD *)(*((_QWORD *)this + 2) + 160LL) = v22;
                if ( *(_DWORD *)(*((_QWORD *)v11 + 6) + 48LL) )
                  goto LABEL_31;
                v27 = 0LL;
                v28 = 0LL;
                v29 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
                v28 = -1LL;
                v29 = -1LL;
                PreferredFallbackLanguage = CAppSpaceXMLParser::_GetPreferredFallbackLanguage(this, 0LL, (LPWSTR *)&v27);
                if ( PreferredFallbackLanguage >= 0 )
                  PreferredFallbackLanguage = CAppSpace::SetLanguage(*((CAppSpace **)this + 2), v27);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
                if ( PreferredFallbackLanguage >= 0 )
                {
LABEL_31:
                  v23 = *((_QWORD *)v11 + 6);
                  if ( *(_DWORD *)(v23 + 160) )
                  {
                    if ( *(_DWORD *)(v23 + 8) <= 1u )
                    {
                      PreferredFallbackLanguage = -2147221503;
                    }
                    else
                    {
                      v24 = *((_QWORD *)this + 2);
                      v25 = *(const WCHAR **)(v23 + 168);
                      CoTaskMemFree(*(LPVOID *)(v24 + 128));
                      PreferredFallbackLanguage = SHStrDupW(v25, (LPWSTR *)(v24 + 128));
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *((_BYTE *)this + 68) = 0;
  if ( v11 )
    CAppSpaceAttributeParser::`scalar deleting destructor'(v11, 1u);
  return (unsigned int)PreferredFallbackLanguage;
}
