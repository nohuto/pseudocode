/*
 * XREFs of CTileTemplateFactory_CreateInstance @ 0x180363C24
 * Callers:
 *     ?_UpdateTileElementInternal@CTileUIFactory@@AEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@@Z @ 0x18034AF50 (-_UpdateTileElementInternal@CTileUIFactory@@AEAAJPEAUITileRenderingDataBase@@HPEAVElement@Direct.c)
 *     ?_EnsureFactory@CNotificationElementFactory@@AEAAJPEAUITileTemplateFactory@@@Z @ 0x18036ABA4 (-_EnsureFactory@CNotificationElementFactory@@AEAAJPEAUITileTemplateFactory@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CTileTemplateFactory@@UEAAKXZ @ 0x180363B70 (-Release@CTileTemplateFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CTileTemplateFactory_CreateInstance(void **ppv)
{
  struct DirectUI::DUIXmlParser **v2; // rax
  struct DirectUI::DUIXmlParser **v3; // rbx
  HRESULT v4; // edi

  *ppv = 0LL;
  v2 = (struct DirectUI::DUIXmlParser **)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 0LL;
    v2[3] = 0LL;
    *v2 = (struct DirectUI::DUIXmlParser *)&CTileTemplateFactory::`vftable';
    *((_DWORD *)v2 + 2) = 1;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = DirectUI::DUIXmlParser::Create(
           v3 + 3,
           0LL,
           0LL,
           (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CTileTemplateFactory::s_DUIParserError,
           v3 + 2);
    if ( v4 >= 0 )
      v4 = QISearch(v3, &stru_1805FE0E0, &GUID_f0531b9f_509f_4b07_a241_307ee082b0f0, ppv);
    CTileTemplateFactory::Release((CTileTemplateFactory *)v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
