/*
 * XREFs of ?_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180341A74
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x18033C8C0 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetItemImage@@YAJPEAUIShellItem@@PEAPEAUHBITMAP__@@@Z @ 0x18044B45C (-GetItemImage@@YAJPEAUIShellItem@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_SetItemImage(
        ConfirmationInterruptElement *this,
        struct IShellItem *a2)
{
  int ItemImage; // ebx
  __int64 v4; // rdx
  struct DirectUI::Value *Graphic; // rdi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  HGDIOBJ ho; // [rsp+30h] [rbp-18h] BYREF

  ItemImage = GetItemImage(a2, (HBITMAP *)&ho);
  if ( ItemImage >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
    if ( Graphic || (Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 0, 0xFFFFFFFF, 0, 0, 0)) != 0LL )
    {
      v6 = StrToID(L"eltItemIcon", v4);
      Descendent = DirectUI::Element::FindDescendent(this, v6);
      ItemImage = DirectUI::Element::SetValue(
                    Descendent,
                    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                    1,
                    Graphic);
      DirectUI::Value::Release(Graphic);
    }
    else
    {
      ItemImage = -2147024882;
      DeleteObject(ho);
    }
  }
  return (unsigned int)ItemImage;
}
