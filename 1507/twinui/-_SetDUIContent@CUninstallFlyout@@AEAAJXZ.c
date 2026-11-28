/*
 * XREFs of ?_SetDUIContent@CUninstallFlyout@@AEAAJXZ @ 0x1802C695C
 * Callers:
 *     ?_Show@CUninstallFlyout@@AEAAJXZ @ 0x1802C6E7C (-_Show@CUninstallFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802C549C (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_InitCheckbox@CUninstallFlyout@@AEAAJXZ @ 0x1802C6164 (-_InitCheckbox@CUninstallFlyout@@AEAAJXZ.c)
 *     ?_SetDUIInfoText@CUninstallFlyout@@AEAAJXZ @ 0x1802C6B5C (-_SetDUIInfoText@CUninstallFlyout@@AEAAJXZ.c)
 *     ?_SetDUIItemList@CUninstallFlyout@@AEAAJPEAVItemList@DirectUI@@@Z @ 0x1802C6C50 (-_SetDUIItemList@CUninstallFlyout@@AEAAJPEAVItemList@DirectUI@@@Z.c)
 */

__int64 __fastcall CUninstallFlyout::_SetDUIContent(DirectUI::Element **this)
{
  int inited; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::ItemList *v5; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  DirectUI::BaseScrollViewer *v8; // rax
  __int64 v9; // rcx
  DirectUI::Element *v10; // rbx
  int ScaleFactorForPart; // eax
  float v12; // xmm0_4
  struct DirectUI::Element *v14; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::DUIXmlParser *v15; // [rsp+50h] [rbp+18h] BYREF

  inited = DirectUI::DUIXmlParser::Create(&v15, 0LL, 0LL, 0LL, 0LL);
  if ( inited >= 0 )
  {
    inited = DirectUI::DUIXmlParser::SetXMLFromResource(v15, 0xFD2u, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
    if ( inited < 0 )
      goto LABEL_17;
    inited = DirectUI::DUIXmlParser::CreateElement(v15, L"UninstallFlyout", 0LL, 0LL, 0LL, &v14);
    if ( inited < 0 )
      goto LABEL_17;
    inited = CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 19), v14);
    if ( inited < 0 )
      goto LABEL_17;
    inited = CUninstallFlyout::_InitCheckbox((CUninstallFlyout *)this);
    if ( inited < 0 )
      goto LABEL_17;
    inited = CUninstallFlyout::_SetDUIInfoText((CUninstallFlyout *)this);
    if ( inited < 0 )
      goto LABEL_17;
    v3 = StrToID(L"UninstallFlyout.ItemList");
    Descendent = DirectUI::Element::FindDescendent(v14, v3);
    v5 = (struct DirectUI::ItemList *)element_cast<DirectUI::ItemList>((__int64)Descendent);
    if ( v5 )
    {
      inited = CUninstallFlyout::_SetDUIItemList((CUninstallFlyout *)this, v5);
      if ( inited < 0 )
      {
LABEL_17:
        DirectUI::DUIXmlParser::Destroy(v15);
        return (unsigned int)inited;
      }
      v6 = StrToID(L"UninstallFlyout.TSV");
      v7 = DirectUI::Element::FindDescendent(v14, v6);
      v8 = (DirectUI::BaseScrollViewer *)element_cast<DirectUI::TouchScrollViewer>((__int64)v7);
      v10 = v8;
      if ( v8 )
      {
        if ( (unsigned __int64)this[14] > 2 )
        {
          ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v9, 0);
          v12 = floorf_0((float)((float)((float)ScaleFactorForPart / 100.0) * 160.0) + 0.5);
          DirectUI::Element::SetHeight(v10, (int)v12);
        }
        else
        {
          DirectUI::BaseScrollViewer::SetYScrollable(v8, 0);
        }
        inited = DirectUI::Element::AddListener(v14, (struct DirectUI::IElementListener *)this);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element *))(*(_QWORD *)this[7]
                                                                                              + 344LL))(
                     this[7],
                     v14);
          if ( inited < 0 )
          {
            DirectUI::Element::RemoveListener(this[20], (struct DirectUI::IElementListener *)this);
            DirectUI::Element::Destroy(v14, 0);
          }
        }
        goto LABEL_17;
      }
    }
    inited = -2147467259;
    goto LABEL_17;
  }
  return (unsigned int)inited;
}
