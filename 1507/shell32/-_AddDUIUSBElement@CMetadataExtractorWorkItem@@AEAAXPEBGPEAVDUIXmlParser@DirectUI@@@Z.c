/*
 * XREFs of ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D7FBC
 * Callers:
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D8E14 (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D84C8 (-_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __fastcall CMetadataExtractorWorkItem::_AddDUIUSBElement(
        DirectUI::Element **this,
        const unsigned __int16 *a2,
        struct DirectUI::DUIXmlParser *a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // [rsp+30h] [rbp-28h] BYREF

  v6 = StrToID(a2, a2);
  if ( !DirectUI::Element::FindDescendent(this[18], v6) )
  {
    v7 = 0LL;
    if ( (int)DirectUI::DUIXmlParser::CreateElement(a3, a2, 0LL, this[18], 0LL, &v7) >= 0 )
    {
      CMetadataExtractorWorkItem::_AddSpacer((CMetadataExtractorWorkItem *)this, a3);
      DirectUI::Element::Add(this[18], v7);
    }
  }
}
