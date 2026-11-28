/*
 * XREFs of ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1803DAA04
 * Callers:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D86D0 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x1803D8C30 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803DAF40 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x1803DBAE0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 * Callees:
 *     AddCommas64 @ 0x18001C678 (AddCommas64.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800BE66C (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall s_FillPreviewPaneCount(
        struct DirectUI::Element *a1,
        unsigned int a2,
        unsigned int a3,
        struct DirectUI::DUIXmlParser *a4)
{
  __int64 v7; // rdx
  int String; // ebx
  UINT v9; // ebx
  unsigned __int16 v10; // ax
  HINSTANCE v11; // rcx
  DirectUI::Element *Descendent; // rdi
  HINSTANCE v14; // rcx
  struct DirectUI::Element *v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v16; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[126]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned __int16 v18[64]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v19[64]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v20[128]; // [rsp+1C0h] [rbp+C0h] BYREF

  v15 = 0LL;
  String = DirectUI::DUIXmlParser::CreateElement(a4, L"PreviewItemCountTitle", 0LL, a1, 0LL, &v15);
  if ( String >= 0 )
  {
    if ( a3 )
      v9 = 38195 - (a2 != 1);
    else
      v9 = 38193 - (a2 != 1);
    v10 = StrToID(L"ItemCountLabel", v7);
    Descendent = DirectUI::Element::FindDescendent(v15, v10);
    if ( !Descendent )
    {
      String = -2147467259;
LABEL_7:
      DirectUI::Element::Destroy(v15, 1);
      return (unsigned int)String;
    }
    String = HrLoadString(v11, v9, v19);
    if ( String < 0 )
      goto LABEL_7;
    if ( a3 )
      a2 = a3;
    AddCommas64(a2, v18, 0x40u);
    String = StringCchPrintfW(v20, 128LL, v19, v18);
    if ( String < 0 )
      goto LABEL_7;
    String = DirectUI::Element::SetContentString(Descendent, v20);
    if ( String < 0 )
      goto LABEL_7;
    if ( (int)DirectUI::Element::SetAccValue(Descendent, v20) >= 0 )
    {
      v16 = 0;
      memset_0(v17, 0, sizeof(v17));
      if ( (int)HrLoadString(v14, 0x9534u, &v16) >= 0 && (int)DirectUI::Element::SetAccName(Descendent, &v16) >= 0 )
      {
        DirectUI::Element::SetAccRole(Descendent, 42);
        if ( (int)DirectUI::Element::SetAccState(Descendent, 64) >= 0 )
          DirectUI::Element::SetAccessible(Descendent, 1);
      }
    }
    DirectUI::Element::Add(a1, v15);
  }
  return (unsigned int)String;
}
