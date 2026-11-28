/*
 * XREFs of ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801436E8
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x180142F60 (-Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 * Callees:
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180143808 (-_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusherPopup::_SetDUIContent(CAppCrusherPopup *this, struct IPopupWindow *a2)
{
  int v4; // ebx
  struct DirectUI::Element *v6; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::DUIXmlParser *v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  v4 = DirectUI::DUIXmlParser::Create(&v7, 0LL, 0LL, 0LL, 0LL);
  if ( v4 >= 0 )
  {
    v4 = DirectUI::DUIXmlParser::SetXMLFromResource(v7, 0x2A31u, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
    if ( v4 >= 0 )
    {
      v6 = 0LL;
      v4 = DirectUI::DUIXmlParser::CreateElement(v7, L"AppCrusherPopup", 0LL, 0LL, 0LL, &v6);
      if ( v4 >= 0 )
      {
        v4 = CAppCrusherPopup::_SetDUIInfoText(this, v6);
        if ( v4 < 0
          || (v4 = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)a2 + 352LL))(
                     a2,
                     v6),
              v4 < 0) )
        {
          DirectUI::Element::Destroy(v6, 0);
        }
      }
    }
    DirectUI::DUIXmlParser::Destroy(v7);
  }
  return (unsigned int)v4;
}
