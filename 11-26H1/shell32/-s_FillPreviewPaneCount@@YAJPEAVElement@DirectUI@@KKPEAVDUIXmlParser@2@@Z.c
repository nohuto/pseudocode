/*
 * XREFs of ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x18039CF54
 * Callers:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x1801DC104 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x18039B590 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x18039D8A0 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x18039E2A0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall s_FillPreviewPaneCount(
        struct DirectUI::Element *a1,
        unsigned int a2,
        unsigned int a3,
        struct DirectUI::DUIXmlParser *a4)
{
  int String; // ebx
  unsigned int v8; // ebx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rdi
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v13; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[126]; // [rsp+42h] [rbp-BEh] BYREF
  _BYTE v15[128]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v16[64]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v17[128]; // [rsp+1C0h] [rbp+C0h] BYREF

  v12 = 0LL;
  String = DirectUI::DUIXmlParser::CreateElement(a4, L"PreviewItemCountTitle", 0LL, a1, 0LL, &v12);
  if ( String >= 0 )
  {
    if ( a3 )
      v8 = 38195 - (a2 != 1);
    else
      v8 = 38193 - (a2 != 1);
    v9 = StrToID(L"ItemCountLabel");
    Descendent = DirectUI::Element::FindDescendent(v12, v9);
    if ( !Descendent )
    {
      String = -2147467259;
LABEL_7:
      DirectUI::Element::Destroy(v12, 1);
      return (unsigned int)String;
    }
    String = HrLoadString(g_hinst, v8, v16, 64);
    if ( String < 0 )
      goto LABEL_7;
    if ( !a3 )
      a3 = a2;
    AddCommas(a3, v15, 64LL);
    String = StringCchPrintfW(v17, 0x80uLL, v16, v15);
    if ( String < 0 )
      goto LABEL_7;
    String = DirectUI::Element::SetContentString(Descendent, v17);
    if ( String < 0 )
      goto LABEL_7;
    if ( (int)DirectUI::Element::SetAccValue(Descendent, v17) >= 0 )
    {
      v13 = 0;
      memset_0(v14, 0, sizeof(v14));
      if ( (int)HrLoadString(g_hinst, 0x9534u, &v13, 64) >= 0
        && (int)DirectUI::Element::SetAccName(Descendent, &v13) >= 0 )
      {
        DirectUI::Element::SetAccRole(Descendent, 42);
        if ( (int)DirectUI::Element::SetAccState(Descendent, 64) >= 0 )
          DirectUI::Element::SetAccessible(Descendent, 1);
      }
    }
    DirectUI::Element::Add(a1, v12);
  }
  return (unsigned int)String;
}
