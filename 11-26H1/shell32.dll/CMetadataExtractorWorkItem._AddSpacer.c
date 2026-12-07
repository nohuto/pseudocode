/*
 * XREFs of ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddSpacer(
        CMetadataExtractorWorkItem *this,
        struct DirectUI::DUIXmlParser *a2)
{
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( (int)DirectUI::DUIXmlParser::CreateElement(
              (__int64)a2,
              (__int64)L"PreviewMetadataSpacer",
              0LL,
              *((_QWORD *)this + 18),
              0LL,
              (__int64)&v4) >= 0 )
  {
    DirectUI::Element::Add(*((_QWORD *)this + 18), v4);
  }
  return 0LL;
}
