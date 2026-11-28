/*
 * XREFs of ?_s_CreateContent@CImmersiveUpdateNotificationDialog@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x180288840
 * Callers:
 *     ?_s_CreateAndShowDialog@CImmersiveUpdateNotificationDialog@@AEAAJPEBG0@Z @ 0x1802885BC (-_s_CreateAndShowDialog@CImmersiveUpdateNotificationDialog@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveUpdateNotificationDialog::_s_CreateContent(
        CImmersiveUpdateNotificationDialog *this,
        const unsigned __int16 *a2,
        struct DirectUI::Element **a3)
{
  int v5; // ebx
  struct DirectUI::Element *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  *a3 = 0LL;
  v5 = DirectUI::RichText::Create(0LL, 0LL, &v7);
  if ( v5 >= 0 )
  {
    DirectUI::Element::SetAccessible(v7, 1);
    DirectUI::Element::SetAccRole(v7, 41);
    DirectUI::Element::SetID(v7, L"ContentElement");
    DirectUI::RichText::SetConstrainLayout(v7, 1);
    DirectUI::Element::SetContentAlign(v7, 12);
    DirectUI::Element::SetContentString(v7, a2);
    *a3 = v7;
  }
  return (unsigned int)v5;
}
