/*
 * XREFs of ?BindNotificationContent@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_TEMPLATE_BIND_CONTEXT@@@Z @ 0x1803607E0
 * Callers:
 *     ?CreateNotificationElement@CNotificationElementFactory@@UEAAJPEAUIAppSpace@@PEBUTILE_TEMPLATE_BIND_CONTEXT@@PEAPEAXPEAPEAG@Z @ 0x18036AA70 (-CreateNotificationElement@CNotificationElementFactory@@UEAAJPEAUIAppSpace@@PEBUTILE_TEMPLATE_BI.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetDynamicFormat@CNotificationElement@@QEAAHXZ @ 0x18034ED6C (-GetDynamicFormat@CNotificationElement@@QEAAHXZ.c)
 *     BindImages @ 0x180360668 (BindImages.c)
 *     BindTextFields @ 0x1803608F0 (BindTextFields.c)
 *     ?GetPeekMargin@CNotificationElement@@QEAAHXZ @ 0x180360F20 (-GetPeekMargin@CNotificationElement@@QEAAHXZ.c)
 */

__int64 __fastcall CNotificationElement::BindNotificationContent(
        CNotificationElement *this,
        struct IAppSpace *a2,
        const struct TILE_TEMPLATE_BIND_CONTEXT *a3)
{
  struct HGADGET__ *DisplayNode; // rax
  unsigned int PeekMargin; // eax
  int v8; // esi
  const WCHAR *Class; // rax
  struct DirectUI::Value *v11; // [rsp+40h] [rbp+8h] BYREF

  *((_DWORD *)this + 51) = DirectUI::Element::GetHeight(this);
  if ( (unsigned int)CNotificationElement::GetDynamicFormat(this) == 2
    && (unsigned int)CNotificationElement::GetPeekMargin(this) )
  {
    *((_BYTE *)this + 200) = 1;
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    SetGadgetStyle(DisplayNode, 128LL, 128LL);
  }
  else
  {
    *((_BYTE *)this + 200) = 0;
  }
  PeekMargin = CNotificationElement::GetPeekMargin(this);
  v8 = BindTextFields(a2, this, a3, PeekMargin);
  if ( v8 >= 0 && (*((_BYTE *)a3 + 8) & 2) == 0 )
    v8 = BindImages((__int64 *)a2, this, (__int64)a3);
  v11 = 0LL;
  Class = (const WCHAR *)DirectUI::Element::GetClass(this, &v11);
  if ( Class && CompareStringOrdinal(Class, -1, L"OpaqueBackground", -1, 0) == 2 )
    DirectUI::Element::SetBackgroundColor(this, *((_DWORD *)a3 + 8));
  CValuePtr::Release(&v11);
  return (unsigned int)v8;
}
