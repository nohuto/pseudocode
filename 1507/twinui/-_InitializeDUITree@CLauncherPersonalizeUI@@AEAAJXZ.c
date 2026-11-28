/*
 * XREFs of ?_InitializeDUITree@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180457EF4
 * Callers:
 *     ?_Show@CLauncherPersonalizeUI@@AEAAJPEAUIPopupBase@@@Z @ 0x180458B40 (-_Show@CLauncherPersonalizeUI@@AEAAJPEAUIPopupBase@@@Z.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180456E34 (-_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_InitializeDUITree(DirectUI::Element **this)
{
  int inited; // ebx
  DirectUI::Element *Parent; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::Element *v6; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::DUIXmlParser *v7; // [rsp+50h] [rbp+18h] BYREF

  inited = DirectUI::DUIXmlParser::Create(&v7, 0LL, 0LL, 0LL, 0LL);
  if ( inited >= 0 )
  {
    inited = DirectUI::DUIXmlParser::SetXMLFromResource(v7, 0xF3Du, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
    if ( inited >= 0 )
    {
      inited = DirectUI::DUIXmlParser::CreateElement(v7, L"LauncherPersonalizeFlyout", 0LL, 0LL, 0LL, &v6);
      if ( inited >= 0 )
      {
        inited = CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 29), v6);
        if ( inited >= 0 )
        {
          inited = CLauncherPersonalizeUI::_InitElements((CLauncherPersonalizeUI *)this, v7);
          if ( inited >= 0 )
          {
            inited = DirectUI::Element::AddListener(this[30], (struct DirectUI::IElementListener *)this);
            if ( inited >= 0 )
            {
              inited = (*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element *))(*(_QWORD *)this[19]
                                                                                                  + 344LL))(
                         this[19],
                         v6);
              if ( inited >= 0 )
              {
                Parent = DirectUI::Element::GetParent(v6);
                DisplayNode = DirectUI::Element::GetDisplayNode(Parent);
                if ( (unsigned int)SetGadgetFlags(DisplayNode, 1LL, 1LL) )
                {
                  inited = 0;
                  goto LABEL_13;
                }
                inited = -2147467259;
              }
              DirectUI::Element::RemoveListener(this[30], (struct DirectUI::IElementListener *)this);
              if ( inited >= 0 )
                goto LABEL_13;
            }
          }
        }
      }
      DirectUI::Element::Destroy(v6, 0);
    }
LABEL_13:
    DirectUI::DUIXmlParser::Destroy(v7);
  }
  return (unsigned int)inited;
}
