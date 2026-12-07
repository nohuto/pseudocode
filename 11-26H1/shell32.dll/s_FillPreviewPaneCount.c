/*
 * XREFs of ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z
 * Callers:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall s_FillPreviewPaneCount(
        struct DirectUI::Element *a1,
        unsigned int a2,
        unsigned int a3,
        struct DirectUI::DUIXmlParser *a4)
{
  int Element; // ebx
  unsigned int v8; // ebx
  unsigned __int16 v9; // ax
  __int64 v10; // rdx
  __int64 Descendent; // rdi
  __int64 v13; // rdx
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v15; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[126]; // [rsp+42h] [rbp-BEh] BYREF
  _BYTE v17[128]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v18[64]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v19[128]; // [rsp+1C0h] [rbp+C0h] BYREF

  v14 = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement(
              (__int64)a4,
              (__int64)L"PreviewItemCountTitle",
              0LL,
              (__int64)a1,
              0LL,
              (__int64)&v14);
  if ( Element >= 0 )
  {
    if ( a3 )
    {
      v8 = 38195 - (a2 != 1);
    }
    else
    {
      v8 = 38193 - (a2 != 1);
    }
    v9 = StrToID((__int64)L"ItemCountLabel");
    Descendent = DirectUI::Element::FindDescendent(v14, v9);
    if ( !Descendent )
    {
      Element = -2147467259;
LABEL_7:
      LOBYTE(v10) = 1;
      DirectUI::Element::Destroy(v14, v10);
      return (unsigned int)Element;
    }
    Element = HrLoadString((__int64)g_hinst, v8, (__int64)v18, 64LL);
    if ( Element < 0 )
    {
      goto LABEL_7;
    }
    if ( !a3 )
    {
      a3 = a2;
    }
    AddCommas(a3, (__int64)v17, 64LL);
    Element = StringCchPrintfW(v19, 0x80uLL, v18, v17);
    if ( Element < 0 )
    {
      goto LABEL_7;
    }
    Element = DirectUI::Element::SetContentString(Descendent, (__int64)v19);
    if ( Element < 0 )
    {
      goto LABEL_7;
    }
    if ( (int)DirectUI::Element::SetAccValue(Descendent, (__int64)v19) >= 0 )
    {
      v15 = 0;
      memset_0(v16, 0, sizeof(v16));
      if ( (int)HrLoadString((__int64)g_hinst, 38196LL, (__int64)&v15, 64LL) >= 0
        && (int)DirectUI::Element::SetAccName(Descendent, (__int64)&v15) >= 0 )
      {
        DirectUI::Element::SetAccRole(Descendent, 42LL);
        if ( (int)DirectUI::Element::SetAccState(Descendent, 64LL) >= 0 )
        {
          LOBYTE(v13) = 1;
          DirectUI::Element::SetAccessible(Descendent, v13);
        }
      }
    }
    DirectUI::Element::Add((__int64)a1, v14);
  }
  return (unsigned int)Element;
}
