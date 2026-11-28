/*
 * XREFs of ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z @ 0x18039AC10
 * Callers:
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z @ 0x18039B7BC (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x18039B158 (-_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __fastcall CMetadataExtractorWorkItem::_AddDUIUSBElement(
        CMetadataExtractorWorkItem *this,
        const unsigned __int16 *a2,
        struct DirectUI::DUIXmlParser *a3)
{
  DirectUI::Element *v3; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // r9
  struct DirectUI::Element *v9; // [rsp+30h] [rbp-28h] BYREF

  v3 = (DirectUI::Element *)*((_QWORD *)this + 18);
  v7 = StrToID(a2);
  if ( !DirectUI::Element::FindDescendent(v3, v7) )
  {
    v8 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
    v9 = 0LL;
    if ( (int)DirectUI::DUIXmlParser::CreateElement(a3, a2, 0LL, v8, 0LL, &v9) >= 0 )
    {
      CMetadataExtractorWorkItem::_AddSpacer(this, a3);
      DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v9);
    }
  }
}
